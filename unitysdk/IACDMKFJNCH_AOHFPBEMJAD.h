#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_AOHFPBEMJAD_KCFONLMOOHL_OFFSET UNITYSDK_OFFSET(0x116640D0)
#define IACDMKFJNCH_AOHFPBEMJAD__CTOR_OFFSET UNITYSDK_OFFSET(0x116640C0)

inline static constexpr unsigned int IACDMKFJNCH_AOHFPBEMJAD_TypeDefinitionIndex = 53018;

class IACDMKFJNCH_AOHFPBEMJAD : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AOHFPBEMJAD__CTOR_OFFSET))(this);
	}

	::System::Void KCFONLMOOHL(::System::Boolean NEEDJDDNAEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AOHFPBEMJAD_KCFONLMOOHL_OFFSET))(this, NEEDJDDNAEL);
	}
};
