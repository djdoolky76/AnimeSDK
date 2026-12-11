#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_BREAK_OFFSET UNITYSDK_OFFSET(0xBA952B0)
#define MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_ONHIT_OFFSET UNITYSDK_OFFSET(0xBA951D0)
#define MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_PICKUP_OFFSET UNITYSDK_OFFSET(0xBA95380)
#define MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_REVERT_OFFSET UNITYSDK_OFFSET(0xBA95460)
#define MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xBA95290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityInteractionCallTool_TypeDefinitionIndex = 9766;

	class EntityInteractionCallTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL__CTOR_OFFSET))(this);
		}

		::System::Void OnHit(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 EA96E29BBC7E4C1E, ::System::UInt32 F625632A399B7CAC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_ONHIT_OFFSET))(this, B57A48BA7F25F541, EA96E29BBC7E4C1E, F625632A399B7CAC);
		}

		::System::Void Break(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_BREAK_OFFSET))(this, B57A48BA7F25F541, BCE7ABB9696C7107, AC076349D84DE1D2);
		}

		::System::Void PickUp(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::UnityEngine::Transform* F63C0B3BFE8A836E, ::miHoYo::HYG::Entities::Entity BE5DB489DAB7C31B, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Transform*, ::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_PICKUP_OFFSET))(this, A650A46A0FDF5836, F63C0B3BFE8A836E, BE5DB489DAB7C31B, AC076349D84DE1D2);
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 EA96E29BBC7E4C1E, ::System::UInt32 F625632A399B7CAC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYINTERACTIONCALLTOOL_REVERT_OFFSET))(this, B57A48BA7F25F541, EA96E29BBC7E4C1E, F625632A399B7CAC);
		}
	};
}
