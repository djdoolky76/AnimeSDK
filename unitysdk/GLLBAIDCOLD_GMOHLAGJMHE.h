#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLLBAIDCOLD_MINFBBCOGIK.h"
#include "unitysdk/System/ValueType.h"

#define GLLBAIDCOLD_GMOHLAGJMHE_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7CDE90)
#define GLLBAIDCOLD_GMOHLAGJMHE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CDE30)
#define GLLBAIDCOLD_GMOHLAGJMHE__CTOR_OFFSET UNITYSDK_OFFSET(0x7CDE00)

inline static constexpr unsigned int GLLBAIDCOLD_GMOHLAGJMHE_TypeDefinitionIndex = 72827;

struct alignas(4) GLLBAIDCOLD_GMOHLAGJMHE
{
	::GLLBAIDCOLD_MINFBBCOGIK DLLINKKMICM; // 0x10
	::System::Single POPLGDIOJLN; // 0x14
	::System::Single EBCGBJJOGMC; // 0x18

	::System::Void _ctor(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_GMOHLAGJMHE__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void _ctor_1(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_GMOHLAGJMHE__CTOR_1_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_GMOHLAGJMHE_JGJAKAFHLCD_OFFSET))(this);
	}
};
