#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGNDIFKPMLO;

#define LEKANGNBDKE_AOGNHMADFLH_OFFSET UNITYSDK_OFFSET(0x1F9DE0D0)
#define LEKANGNBDKE_KHLMOGPJAOK_OFFSET UNITYSDK_OFFSET(0x1F9DDF30)
#define LEKANGNBDKE_KLHKLBNNCIB_OFFSET UNITYSDK_OFFSET(0x1F9DE120)
#define LEKANGNBDKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DDEB0)

inline static constexpr unsigned int LEKANGNBDKE_TypeDefinitionIndex = 98142;

class LEKANGNBDKE : public ::System::Object
{
public:
	::EGNDIFKPMLO* JBNIBGBPDDK; // 0x10

	::System::Void _ctor(::EGNDIFKPMLO* BOBGJHBGKGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGNDIFKPMLO*))((::PBYTE)hIl2Cpp + LEKANGNBDKE__CTOR_OFFSET))(this, BOBGJHBGKGD);
	}

	::System::Void KHLMOGPJAOK(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKANGNBDKE_KHLMOGPJAOK_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Boolean AOGNHMADFLH(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKANGNBDKE_AOGNHMADFLH_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void KLHKLBNNCIB(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKANGNBDKE_KLHKLBNNCIB_OFFSET))(this, HJCGMCBJIIM);
	}
};
