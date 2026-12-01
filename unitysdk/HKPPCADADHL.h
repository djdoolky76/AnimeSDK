#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define HKPPCADADHL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1305D660)
#define HKPPCADADHL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1305D500)
#define HKPPCADADHL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1305D5E0)
#define HKPPCADADHL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1305D4C0)
#define HKPPCADADHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1305D550)
#define HKPPCADADHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1305D5D0)

inline static constexpr unsigned int HKPPCADADHL_TypeDefinitionIndex = 74614;

class HKPPCADADHL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x8F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKPPCADADHL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPPCADADHL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPPCADADHL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPPCADADHL_GETCLASSID_OFFSET))(this);
	}

	static ::HKPPCADADHL* GNKOMIEMKDG()
	{
		return ((::HKPPCADADHL*(*)())((::PBYTE)hIl2Cpp + HKPPCADADHL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPPCADADHL_DIOHMLKHOHL_OFFSET))(this);
	}
};
