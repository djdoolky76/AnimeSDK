#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FFHKHMBFHMH.h"

class EGIODMNGNDJ;

#define NIFGIBBEBEA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x12017DB0)
#define NIFGIBBEBEA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x12017CD0)
#define NIFGIBBEBEA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x12017E40)
#define NIFGIBBEBEA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x12017C80)
#define NIFGIBBEBEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x12017D20)
#define NIFGIBBEBEA__CTOR_OFFSET UNITYSDK_OFFSET(0x12017DA0)

inline static constexpr unsigned int NIFGIBBEBEA_TypeDefinitionIndex = 40879;

class NIFGIBBEBEA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA3; // 0x0
	::EGIODMNGNDJ* NIJDNJLFNCI; // 0x48
	::FFHKHMBFHMH BJOGBOGEDAA; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIFGIBBEBEA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFGIBBEBEA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFGIBBEBEA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFGIBBEBEA_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIFGIBBEBEA_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::NIFGIBBEBEA* GNKOMIEMKDG()
	{
		return ((::NIFGIBBEBEA*(*)())((::PBYTE)hIl2Cpp + NIFGIBBEBEA_GNKOMIEMKDG_OFFSET))();
	}
};
