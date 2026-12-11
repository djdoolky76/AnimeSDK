#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotAuthoring; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_BAKEANDDESTROYSELF_OFFSET UNITYSDK_OFFSET(0x9C59430)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_BAKE_OFFSET UNITYSDK_OFFSET(0x9C59540)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x9C59A90)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_ONEDITORCOPY_OFFSET UNITYSDK_OFFSET(0x9C599F0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER__CTOR_OFFSET UNITYSDK_OFFSET(0x9C599B0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionSlotBaker_TypeDefinitionIndex = 22632;

	class InteractionSlotBaker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Entities::Interaction::InteractionSlotAuthoring*>* _authorings; // 0x20
		::UnityEngine::Color _locationConstraintColor; // 0x28
		::UnityEngine::Color _directionConstraintColor; // 0x38
		::UnityEngine::Color _collisionConstraintColor; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER__CTOR_OFFSET))(this);
		}

		::System::Void BakeAndDestroySelf()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_BAKEANDDESTROYSELF_OFFSET))(this);
		}

		::System::Void Bake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_BAKE_OFFSET))(this);
		}

		::System::Void OnEditorCopy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_ONEDITORCOPY_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSLOTBAKER_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
