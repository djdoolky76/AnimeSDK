#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Transform; }

#define CHARACTERCUSTOMIZERSCENESIMPLEROTATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xCC797A0)
#define CHARACTERCUSTOMIZERSCENESIMPLEROTATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCC79790)

inline static constexpr unsigned int CharacterCustomizerSceneSimpleRotator_TypeDefinitionIndex = 15833;

class CharacterCustomizerSceneSimpleRotator : public ::System::Object
{
public:
	// static const ::System::Single CursorToAngularDisplacement; // 0x0
	::UnityEngine::Transform* toRotate; // 0x10
	::System::Single sensitivity; // 0x18
	::System::Single damping; // 0x1C
	::UnityEngine::Vector2 _prevMousePosition; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENESIMPLEROTATOR__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENESIMPLEROTATOR_UPDATE_OFFSET))(this);
	}
};
