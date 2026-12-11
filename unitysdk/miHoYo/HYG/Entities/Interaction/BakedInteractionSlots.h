#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS_ADD_OFFSET UNITYSDK_OFFSET(0xB8F1900)
#define MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB8F1810)
#define MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xB8F18E0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F1A30)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int BakedInteractionSlots_TypeDefinitionIndex = 9387;

	class BakedInteractionSlots : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* _slotConfigs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS__CTOR_OFFSET))(this);
		}

		::System::Object* GetEnumerator()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS_GET_COUNT_OFFSET))(this);
		}

		::System::Void Add(::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* BF758E1DE4626E1C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_BAKEDINTERACTIONSLOTS_ADD_OFFSET))(this, BF758E1DE4626E1C);
		}
	};
}
