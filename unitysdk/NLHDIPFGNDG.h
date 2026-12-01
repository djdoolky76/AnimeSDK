#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

#define NLHDIPFGNDG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0xE5465A0)
#define NLHDIPFGNDG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0xE546480)
#define NLHDIPFGNDG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xE546630)
#define NLHDIPFGNDG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0xE546550)
#define NLHDIPFGNDG__CCTOR_OFFSET UNITYSDK_OFFSET(0xE5464D0)
#define NLHDIPFGNDG__CTOR_OFFSET UNITYSDK_OFFSET(0xE546590)

inline static constexpr unsigned int NLHDIPFGNDG_TypeDefinitionIndex = 59838;

class NLHDIPFGNDG : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x233; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLHDIPFGNDG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHDIPFGNDG__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHDIPFGNDG_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHDIPFGNDG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHDIPFGNDG_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::NLHDIPFGNDG* GNKOMIEMKDG()
	{
		return ((::NLHDIPFGNDG*(*)())((::PBYTE)hIl2Cpp + NLHDIPFGNDG_GNKOMIEMKDG_OFFSET))();
	}
};
