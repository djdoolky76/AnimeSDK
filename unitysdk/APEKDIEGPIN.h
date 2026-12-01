#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class String; }

#define APEKDIEGPIN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16527280)
#define APEKDIEGPIN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16527120)
#define APEKDIEGPIN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16527200)
#define APEKDIEGPIN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x165270D0)
#define APEKDIEGPIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16527170)
#define APEKDIEGPIN__CTOR_OFFSET UNITYSDK_OFFSET(0x165271F0)

inline static constexpr unsigned int APEKDIEGPIN_TypeDefinitionIndex = 92086;

class APEKDIEGPIN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC4; // 0x0
	::System::String* FEJGHKDKIIL; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APEKDIEGPIN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEKDIEGPIN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APEKDIEGPIN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APEKDIEGPIN_GETCLASSID_OFFSET))(this);
	}

	static ::APEKDIEGPIN* GNKOMIEMKDG()
	{
		return ((::APEKDIEGPIN*(*)())((::PBYTE)hIl2Cpp + APEKDIEGPIN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APEKDIEGPIN_DIOHMLKHOHL_OFFSET))(this);
	}
};
