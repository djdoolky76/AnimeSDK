#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

#define JIBDOJDEMCG_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x8791D0)
#define JIBDOJDEMCG__CTOR_OFFSET UNITYSDK_OFFSET(0x879140)

inline static constexpr unsigned int JIBDOJDEMCG_TypeDefinitionIndex = 91199;

struct alignas(4) JIBDOJDEMCG
{
	::System::Boolean BHHPKKPEJGP; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Color PPBCEIKFMKL; // 0x14
	::UnityEngine::Color KCOCDHEFLJI; // 0x24

	::System::Void _ctor(::System::Boolean FKMIPHAIOLO, ::UnityEngine::Color JBHCKCFGGDD, ::UnityEngine::Color EAFCPBPPBAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + JIBDOJDEMCG__CTOR_OFFSET))(this, FKMIPHAIOLO, JBHCKCFGGDD, EAFCPBPPBAF);
	}

	::System::Void LGOECBNLPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBDOJDEMCG_LGOECBNLPOP_OFFSET))(this);
	}
};
