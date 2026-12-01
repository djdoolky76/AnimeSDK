#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define NEJHBFEMGIG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0xF076150)
#define NEJHBFEMGIG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0xF076070)
#define NEJHBFEMGIG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xF0761E0)
#define NEJHBFEMGIG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0xF076030)
#define NEJHBFEMGIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xF0760C0)
#define NEJHBFEMGIG__CTOR_OFFSET UNITYSDK_OFFSET(0xF076140)

inline static constexpr unsigned int NEJHBFEMGIG_TypeDefinitionIndex = 66436;

class NEJHBFEMGIG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x92; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEJHBFEMGIG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJHBFEMGIG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJHBFEMGIG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJHBFEMGIG_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJHBFEMGIG_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::NEJHBFEMGIG* GNKOMIEMKDG()
	{
		return ((::NEJHBFEMGIG*(*)())((::PBYTE)hIl2Cpp + NEJHBFEMGIG_GNKOMIEMKDG_OFFSET))();
	}
};
