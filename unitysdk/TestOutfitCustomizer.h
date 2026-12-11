#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define TESTOUTFITCUSTOMIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xAD63E00)

inline static constexpr unsigned int TestOutfitCustomizer_TypeDefinitionIndex = 5050;

class TestOutfitCustomizer : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TESTOUTFITCUSTOMIZER__CTOR_OFFSET))(this);
	}
};
