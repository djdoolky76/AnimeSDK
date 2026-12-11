#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInteractionCallTool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_PICKUPBRANCH_PICKUP_OFFSET UNITYSDK_OFFSET(0xD168060)
#define MIHOYO_HYG_ENTITIES_PICKUPBRANCH__CTOR_OFFSET UNITYSDK_OFFSET(0xD1681A0)
#define MIHOYO_HYG_ENTITIES_PICKUPBRANCH___IFIXBASEPROXY_PICKUP_OFFSET UNITYSDK_OFFSET(0xD168020)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PickUpBranch_TypeDefinitionIndex = 17464;

	class PickUpBranch : public ::miHoYo::HYG::Entities::EntityInteractionCallTool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPBRANCH__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_PickUp(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A, ::miHoYo::HYG::Entities::Entity F2529F2A3B190D25, ::System::Action* AB3BFA0B2253C364)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Transform*, ::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPBRANCH___IFIXBASEPROXY_PICKUP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::System::Void PickUp(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::UnityEngine::Transform* F63C0B3BFE8A836E, ::miHoYo::HYG::Entities::Entity BE5DB489DAB7C31B, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Transform*, ::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPBRANCH_PICKUP_OFFSET))(this, A650A46A0FDF5836, F63C0B3BFE8A836E, BE5DB489DAB7C31B, AC076349D84DE1D2);
		}
	};
}
