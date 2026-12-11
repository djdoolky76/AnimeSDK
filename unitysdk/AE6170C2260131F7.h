#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A85173DB06A1F80F.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AE6170C2260131F7_A4468E85FABE2E55_OFFSET UNITYSDK_OFFSET(0x86B9250)
#define AE6170C2260131F7_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0x86B92D0)
#define AE6170C2260131F7__CTOR_OFFSET UNITYSDK_OFFSET(0x86B9240)

inline static constexpr unsigned int AE6170C2260131F7_TypeDefinitionIndex = 1924;

class AE6170C2260131F7 : public ::A85173DB06A1F80F
{
public:
	::System::Single A6192ED9E9F362A3; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE6170C2260131F7__CTOR_OFFSET))(this);
	}

	::System::Boolean A4468E85FABE2E55(::UnityEngine::Vector3 BB578268137759BE, ::UnityEngine::Vector3 E69A57FE9294A46A, ::UnityEngine::Vector3 F2529F2A3B190D25, ::UnityEngine::Vector3 AB3BFA0B2253C364)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AE6170C2260131F7_A4468E85FABE2E55_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
	}

	::System::Boolean AAF6F7449369C67D(::UnityEngine::Vector3 E6699B35AC9D8FD9, ::UnityEngine::Vector3 F04375B5E7915B04, ::UnityEngine::Vector3 F020EF615A870F1B, ::UnityEngine::Vector3 ECFC4888E3E0A61E)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AE6170C2260131F7_AAF6F7449369C67D_OFFSET))(this, E6699B35AC9D8FD9, F04375B5E7915B04, F020EF615A870F1B, ECFC4888E3E0A61E);
	}
};
