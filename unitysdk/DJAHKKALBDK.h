#pragma once
#include "unitysdk/unitysdk.h"

class FABNNPHGGEC;
class HHBJGEKJOAM_LMNAIKCKMMA;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DJAHKKALBDK_AMKKBGDOMGJ_OFFSET UNITYSDK_OFFSET(0x14308840)
#define DJAHKKALBDK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14308490)
#define DJAHKKALBDK_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x143085B0)
#define DJAHKKALBDK__CTOR_OFFSET UNITYSDK_OFFSET(0x14308400)

inline static constexpr unsigned int DJAHKKALBDK_TypeDefinitionIndex = 42374;

class DJAHKKALBDK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAHKKALBDK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAHKKALBDK_CREATEOP_OFFSET))(this);
	}

	static ::HHBJGEKJOAM_LMNAIKCKMMA* PNIPACBKADC(::FABNNPHGGEC* IBMOJDAEPOM)
	{
		return ((::HHBJGEKJOAM_LMNAIKCKMMA*(*)(::FABNNPHGGEC*))((::PBYTE)hIl2Cpp + DJAHKKALBDK_PNIPACBKADC_OFFSET))(IBMOJDAEPOM);
	}

	static ::System::Void AMKKBGDOMGJ(::HHBJGEKJOAM_LMNAIKCKMMA* JILFPHGIFJN, ::System::Collections::Generic::List_1<::System::UInt32>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::HHBJGEKJOAM_LMNAIKCKMMA*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DJAHKKALBDK_AMKKBGDOMGJ_OFFSET))(JILFPHGIFJN, PHHDCIKMJBO);
	}
};
