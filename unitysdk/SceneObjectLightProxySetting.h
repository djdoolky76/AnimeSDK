#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/ELightTriggerType.h"

#define SCENEOBJECTLIGHTPROXYSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA9DF50)

inline static constexpr unsigned int SceneObjectLightProxySetting_TypeDefinitionIndex = 87472;

class SceneObjectLightProxySetting : public ::System::Object
{
public:
	::UnityEngine::Rendering::Universal::Internal::ELightTriggerType lightType; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEOBJECTLIGHTPROXYSETTING__CTOR_OFFSET))(this);
	}
};
