#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGGOINOLHGP;

#define LGGOINOLHGP_BGFFHFEOAHG_IDGFJFNOCOI_OFFSET UNITYSDK_OFFSET(0x12E3F4D0)
#define LGGOINOLHGP_BGFFHFEOAHG__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3F4C0)

inline static constexpr unsigned int LGGOINOLHGP_BGFFHFEOAHG_TypeDefinitionIndex = 60624;

class LGGOINOLHGP_BGFFHFEOAHG : public ::System::Object
{
public:
	::LGGOINOLHGP* FNBOEMNMCMG; // 0x10
	::System::Int32 JOOKIAHLKMJ; // 0x18
	::System::Int32 FOJIOOKFAGL; // 0x1C
	::System::Int32 BCNOJANGMCD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_BGFFHFEOAHG__CTOR_OFFSET))(this);
	}

	::System::Void IDGFJFNOCOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_BGFFHFEOAHG_IDGFJFNOCOI_OFFSET))(this);
	}
};
