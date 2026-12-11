#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUES__CTOR_OFFSET UNITYSDK_OFFSET(0x15253670)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_Values_TypeDefinitionIndex = 49012;

	class StylePropertyAnimationSystem_Values : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEPROPERTYANIMATIONSYSTEM_VALUES__CTOR_OFFSET))(this);
		}
	};
}
