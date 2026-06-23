#ifndef _GENERALCOMDATA_DCL_GENERALCOMDATA_H_
#define  _GENERALCOMDATA_DCL_GENERALCOMDATA_H_


#if defined(_WIN64) || defined(_WIN32)
#pragma execution_character_set("utf-8")
#endif

#ifndef DECL_GENERALCOMDATA

#ifdef GENERALCOMDATA_EXPORTS
#define DECL_GENERALCOMDATA __declspec(dllexport) // 输出动态库
#else
#define DECL_GENERALCOMDATA __declspec(dllimport) // 输入动态库

#pragma message("自动链接动态库GeneralComData.dll")
#pragma comment( lib, "GeneralComData.lib")       // 在VC++中强制链接

#endif //GENERALCOMDATA_EXPORTS

#endif //DECL_GENERALCOMDATA

#endif // _GENERALCOMDATA_DCL_GENERALCOMDATA_H_
