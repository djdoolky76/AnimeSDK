#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define NHPJANGFJBG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15218DC0)
#define NHPJANGFJBG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15218CE0)
#define NHPJANGFJBG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15218E50)
#define NHPJANGFJBG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15218CA0)
#define NHPJANGFJBG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15218D30)
#define NHPJANGFJBG__CTOR_OFFSET UNITYSDK_OFFSET(0x15218DB0)

inline static constexpr unsigned int NHPJANGFJBG_TypeDefinitionIndex = 62656;

class NHPJANGFJBG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x2B; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHPJANGFJBG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPJANGFJBG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPJANGFJBG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPJANGFJBG_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPJANGFJBG_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::NHPJANGFJBG* GNKOMIEMKDG()
	{
		return ((::NHPJANGFJBG*(*)())((::PBYTE)hIl2Cpp + NHPJANGFJBG_GNKOMIEMKDG_OFFSET))();
	}
};
