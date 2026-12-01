#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNECMMCEDH;

#define GNKJDABAGHC_HOJKOPBABAH_HPJEECICPDI_OFFSET UNITYSDK_OFFSET(0x216E4500)
#define GNKJDABAGHC_HOJKOPBABAH__CTOR_OFFSET UNITYSDK_OFFSET(0x216E44F0)

inline static constexpr unsigned int GNKJDABAGHC_HOJKOPBABAH_TypeDefinitionIndex = 100437;

class GNKJDABAGHC_HOJKOPBABAH : public ::System::Object
{
public:
	::PPNECMMCEDH* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKJDABAGHC_HOJKOPBABAH__CTOR_OFFSET))(this);
	}

	::System::Void HPJEECICPDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKJDABAGHC_HOJKOPBABAH_HPJEECICPDI_OFFSET))(this);
	}
};
