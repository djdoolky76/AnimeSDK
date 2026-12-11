#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInteractionCallTool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK_PICKUP_OFFSET UNITYSDK_OFFSET(0xACA9690)
#define MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK_REVERT_OFFSET UNITYSDK_OFFSET(0xACA97F0)
#define MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK__CTOR_OFFSET UNITYSDK_OFFSET(0xACA97D0)
#define MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK___IFIXBASEPROXY_PICKUP_OFFSET UNITYSDK_OFFSET(0xACA9900)
#define MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK___IFIXBASEPROXY_REVERT_OFFSET UNITYSDK_OFFSET(0xACA9670)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PickUpShamrock_TypeDefinitionIndex = 4814;

	class PickUpShamrock : public ::miHoYo::HYG::Entities::EntityInteractionCallTool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Revert(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::System::UInt32 E69A57FE9294A46A, ::System::UInt32 F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK___IFIXBASEPROXY_REVERT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void PickUp(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::UnityEngine::Transform* F63C0B3BFE8A836E, ::miHoYo::HYG::Entities::Entity BE5DB489DAB7C31B, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Transform*, ::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK_PICKUP_OFFSET))(this, A650A46A0FDF5836, F63C0B3BFE8A836E, BE5DB489DAB7C31B, AC076349D84DE1D2);
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::System::UInt32 EA96E29BBC7E4C1E, ::System::UInt32 F625632A399B7CAC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK_REVERT_OFFSET))(this, A650A46A0FDF5836, EA96E29BBC7E4C1E, F625632A399B7CAC);
		}

		::System::Void __iFixBaseProxy_PickUp(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A, ::miHoYo::HYG::Entities::Entity F2529F2A3B190D25, ::System::Action* AB3BFA0B2253C364)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Transform*, ::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKUPSHAMROCK___IFIXBASEPROXY_PICKUP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}
	};
}
