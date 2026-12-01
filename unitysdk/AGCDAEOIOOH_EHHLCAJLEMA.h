#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEOGKOBJDBD;

#define AGCDAEOIOOH_EHHLCAJLEMA_HABMMKOFJLD_OFFSET UNITYSDK_OFFSET(0x202EB290)
#define AGCDAEOIOOH_EHHLCAJLEMA__CTOR_OFFSET UNITYSDK_OFFSET(0x202EB1A0)

inline static constexpr unsigned int AGCDAEOIOOH_EHHLCAJLEMA_TypeDefinitionIndex = 100431;

class AGCDAEOIOOH_EHHLCAJLEMA : public ::System::Object
{
public:
	::DEOGKOBJDBD* KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDAEOIOOH_EHHLCAJLEMA__CTOR_OFFSET))(this);
	}

	::System::Void HABMMKOFJLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDAEOIOOH_EHHLCAJLEMA_HABMMKOFJLD_OFFSET))(this);
	}
};
