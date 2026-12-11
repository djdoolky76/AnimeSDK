#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define IGNOREENTITYCOLLIDERGENERATIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC258CC0)

inline static constexpr unsigned int IgnoreEntityColliderGenerationTool_TypeDefinitionIndex = 12064;

class IgnoreEntityColliderGenerationTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNOREENTITYCOLLIDERGENERATIONTOOL__CTOR_OFFSET))(this);
	}
};
