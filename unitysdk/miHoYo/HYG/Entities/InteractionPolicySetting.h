#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractableTakeAuthorityPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractableTakeSlotPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractorAlignmentPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractorCollisionPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractorFastRunStatePolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractorMovementPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractorToolAnimationPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractorToolPolicy.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_COLLISIONPOLICY_OFFSET UNITYSDK_OFFSET(0xA8409F0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_FASTRUNSTATEPOLICY_OFFSET UNITYSDK_OFFSET(0xA840C30)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_HIDETOOLANIMATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xA840BC0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_INTERACTORALIGNMENTPOLICY_OFFSET UNITYSDK_OFFSET(0xA840BF0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_MOVEMENTPOLICY_OFFSET UNITYSDK_OFFSET(0xA840C00)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_SHOWTOOLANIMATIONPOLICY_OFFSET UNITYSDK_OFFSET(0xA840990)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_TAKEAUTHORITYPOLICY_OFFSET UNITYSDK_OFFSET(0xA840C20)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_TAKESLOTPOLICY_OFFSET UNITYSDK_OFFSET(0xA840C10)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_TOOLPOLICY_OFFSET UNITYSDK_OFFSET(0xA840980)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA840A00)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING__CCTOR_OFFSET UNITYSDK_OFFSET(0xA840BD0)
#define MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA8409A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionPolicySetting_TypeDefinitionIndex = 3212;

	struct alignas(4) InteractionPolicySetting
	{
		static ::miHoYo::HYG::Entities::InteractionPolicySetting* StaticGet_DefaultSetting()
		{
			return (::miHoYo::HYG::Entities::InteractionPolicySetting*)Il2CppClass::FromTypeDefinitionIndex(InteractionPolicySetting_TypeDefinitionIndex)->GetStaticField(0x54C0, 1);
		}
		::miHoYo::HYG::Entities::InteractorFastRunStatePolicy _fastRunStatePolicy; // 0x10
		::miHoYo::HYG::Entities::InteractorCollisionPolicy _collisionPolicy; // 0x11
		::miHoYo::HYG::Entities::InteractorMovementPolicy _movementPolicy; // 0x12
		::miHoYo::HYG::Entities::InteractorAlignmentPolicy _interactorAlignmentPolicy; // 0x13
		::miHoYo::HYG::Entities::InteractableTakeAuthorityPolicy _takeAuthorityPolicy; // 0x14
		::miHoYo::HYG::Entities::InteractableTakeSlotPolicy _takeSlotPolicy; // 0x15
		::miHoYo::HYG::Entities::InteractorToolPolicy _toolPolicy; // 0x16
		::miHoYo::HYG::Entities::InteractorToolAnimationPolicy _hideToolAnimationPolicy; // 0x17
		::miHoYo::HYG::Entities::InteractorToolAnimationPolicy _showToolAnimationPolicy; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Entities::InteractorFastRunStatePolicy EA98607D67C4E828, ::miHoYo::HYG::Entities::InteractorCollisionPolicy A738DC82883D562B, ::miHoYo::HYG::Entities::InteractorMovementPolicy F8C9343F53554F5D, ::miHoYo::HYG::Entities::InteractorAlignmentPolicy B457D02AB8E78E17, ::miHoYo::HYG::Entities::InteractableTakeAuthorityPolicy FF735C01F46AEC88, ::miHoYo::HYG::Entities::InteractableTakeSlotPolicy F579F747DA8C6663, ::miHoYo::HYG::Entities::InteractorToolPolicy F2E1E5759DCC6D13, ::miHoYo::HYG::Entities::InteractorToolAnimationPolicy E4AE1070F7A649B7, ::miHoYo::HYG::Entities::InteractorToolAnimationPolicy F6FCF7C049CD2B1F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractorFastRunStatePolicy, ::miHoYo::HYG::Entities::InteractorCollisionPolicy, ::miHoYo::HYG::Entities::InteractorMovementPolicy, ::miHoYo::HYG::Entities::InteractorAlignmentPolicy, ::miHoYo::HYG::Entities::InteractableTakeAuthorityPolicy, ::miHoYo::HYG::Entities::InteractableTakeSlotPolicy, ::miHoYo::HYG::Entities::InteractorToolPolicy, ::miHoYo::HYG::Entities::InteractorToolAnimationPolicy, ::miHoYo::HYG::Entities::InteractorToolAnimationPolicy))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING__CTOR_OFFSET))(this, EA98607D67C4E828, A738DC82883D562B, F8C9343F53554F5D, B457D02AB8E78E17, FF735C01F46AEC88, F579F747DA8C6663, F2E1E5759DCC6D13, E4AE1070F7A649B7, F6FCF7C049CD2B1F);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::Entities::InteractorToolPolicy get_ToolPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractorToolPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_TOOLPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractorToolAnimationPolicy get_ShowToolAnimationPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractorToolAnimationPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_SHOWTOOLANIMATIONPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractorCollisionPolicy get_CollisionPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractorCollisionPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_COLLISIONPOLICY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::InteractorToolAnimationPolicy get_HideToolAnimationPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractorToolAnimationPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_HIDETOOLANIMATIONPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractorAlignmentPolicy get_InteractorAlignmentPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractorAlignmentPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_INTERACTORALIGNMENTPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractorMovementPolicy get_MovementPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractorMovementPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_MOVEMENTPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractableTakeSlotPolicy get_TakeSlotPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractableTakeSlotPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_TAKESLOTPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractableTakeAuthorityPolicy get_TakeAuthorityPolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractableTakeAuthorityPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_TAKEAUTHORITYPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::InteractorFastRunStatePolicy get_FastRunStatePolicy()
		{
			return ((::miHoYo::HYG::Entities::InteractorFastRunStatePolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIONPOLICYSETTING_GET_FASTRUNSTATEPOLICY_OFFSET))(this);
		}
	};
}
