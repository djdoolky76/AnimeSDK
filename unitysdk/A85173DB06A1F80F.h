#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define A85173DB06A1F80F_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0x8E2B810)
#define A85173DB06A1F80F__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2B930)

inline static constexpr unsigned int A85173DB06A1F80F_TypeDefinitionIndex = 21466;

class A85173DB06A1F80F : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A85173DB06A1F80F__CTOR_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D(::UnityEngine::Vector3 E6699B35AC9D8FD9, ::UnityEngine::Vector3 F04375B5E7915B04, ::UnityEngine::Vector3 F020EF615A870F1B, ::UnityEngine::Vector3 ECFC4888E3E0A61E)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A85173DB06A1F80F_AAF6F7449369C67D_OFFSET))(this, E6699B35AC9D8FD9, F04375B5E7915B04, F020EF615A870F1B, ECFC4888E3E0A61E);
	}
};
