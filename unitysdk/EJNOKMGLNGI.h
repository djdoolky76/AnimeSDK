#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFMIAKHKIOM.h"
#include "unitysdk/System/Object.h"

class NEKFOIHINDP;

#define EJNOKMGLNGI_CGDLHBLAMEC_OFFSET UNITYSDK_OFFSET(0x16124790)
#define EJNOKMGLNGI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x161246F0)
#define EJNOKMGLNGI_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16124690)
#define EJNOKMGLNGI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16124740)
#define EJNOKMGLNGI__CTOR_OFFSET UNITYSDK_OFFSET(0x16124780)

inline static constexpr unsigned int EJNOKMGLNGI_TypeDefinitionIndex = 85011;

class EJNOKMGLNGI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNOKMGLNGI__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EJNOKMGLNGI_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void KBMCCJFGBFI(::NEKFOIHINDP* ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + EJNOKMGLNGI_KBMCCJFGBFI_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJNOKMGLNGI_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::EJNOKMGLNGI* CGDLHBLAMEC(::LFMIAKHKIOM FMPOIEBNLFK)
	{
		return ((::EJNOKMGLNGI*(*)(::LFMIAKHKIOM))((::PBYTE)hIl2Cpp + EJNOKMGLNGI_CGDLHBLAMEC_OFFSET))(FMPOIEBNLFK);
	}
};
