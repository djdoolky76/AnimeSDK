#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define A52B39C148165390_FB0C1C789FEE6FCD_OFFSET UNITYSDK_OFFSET(0x13D205B0)
#define A52B39C148165390__CTOR_OFFSET UNITYSDK_OFFSET(0x13D20540)

inline static constexpr unsigned int A52B39C148165390_TypeDefinitionIndex = 61505;

class A52B39C148165390
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A52B39C148165390__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 FB0C1C789FEE6FCD(::UnityEngine::Vector3 BC9CB38B34A99E2F, ::UnityEngine::Vector3 F17C8F91287D28BA, ::System::Single A96B0837C7D3986F)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + A52B39C148165390_FB0C1C789FEE6FCD_OFFSET))(this, BC9CB38B34A99E2F, F17C8F91287D28BA, A96B0837C7D3986F);
	}
};
