#ifndef __GENERALCOMDATA_GENCOMDATA_H__
#define __GENERALCOMDATA_GENCOMDATA_H__

// DECL Header 
#include "dcl_GeneralCom.h"

// C++
#include <memory>
#include <unordered_map>
#include <string>


class GenComDataManager
{
public:

	DECL_GENERALCOMDATA GenComDataManager();

	DECL_GENERALCOMDATA ~GenComDataManager();

private:
	// 存储数据
	std::unordered_map<std::string, std::string> m_Data;

	// 全局唯一数据指针
	static std::shared_ptr<GenComDataManager> m_pDataManager;
};

#endif //__GENERALCOMDATA_GENCOMDATA_H__