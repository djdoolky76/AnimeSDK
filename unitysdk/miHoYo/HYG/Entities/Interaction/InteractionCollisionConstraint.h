#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/InteractionCollisionConstraintType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_CREATEBOXCAST_OFFSET UNITYSDK_OFFSET(0xCCD8530)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_CREATECAPSULECAST_OFFSET UNITYSDK_OFFSET(0xCCD8700)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_CREATESPHERECAST_OFFSET UNITYSDK_OFFSET(0xCCD83E0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_BOXSIZE_OFFSET UNITYSDK_OFFSET(0xCCD8690)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_CAPSULEHEIGHT_OFFSET UNITYSDK_OFFSET(0xCCD86B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_CAPSULERADIUS_OFFSET UNITYSDK_OFFSET(0xCCD86C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0xCCD89F0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xCCD86E0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xCCD8870)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCCD86D0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCD8880)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD83A0)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionCollisionConstraint_TypeDefinitionIndex = 15997;

	class InteractionCollisionConstraint : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraintType _type; // 0x10
		::UnityEngine::Vector3 _offset; // 0x14
		::System::Single _radius; // 0x20
		::System::Single _capsuleRadius; // 0x24
		::System::Single _capsuleHeight; // 0x28
		::UnityEngine::Vector3 _boxSize; // 0x2C
		::UnityEngine::LayerMask _layerMask; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint* CreateSphereCast(::UnityEngine::Vector3 A9B543FB0CE9D405, ::System::Single AD4685B9D31C01D3, ::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint*(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_CREATESPHERECAST_OFFSET))(A9B543FB0CE9D405, AD4685B9D31C01D3, A0B637322D792280);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint* CreateBoxCast(::UnityEngine::Vector3 A9B543FB0CE9D405, ::UnityEngine::Vector3 F0C4195D45FF4AC5, ::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_CREATEBOXCAST_OFFSET))(A9B543FB0CE9D405, F0C4195D45FF4AC5, A0B637322D792280);
		}

		::UnityEngine::Vector3 get_BoxSize()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_BOXSIZE_OFFSET))(this);
		}

		::System::Single get_CapsuleHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_CAPSULEHEIGHT_OFFSET))(this);
		}

		::System::Single get_CapsuleRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_CAPSULERADIUS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraintType get_Type()
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraintType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_TYPE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Offset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_OFFSET_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint* CreateCapsuleCast(::UnityEngine::Vector3 A9B543FB0CE9D405, ::System::Single AD4685B9D31C01D3, ::System::Single FD358CE667466C93, ::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::miHoYo::HYG::Entities::Interaction::InteractionCollisionConstraint*(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_CREATECAPSULECAST_OFFSET))(A9B543FB0CE9D405, AD4685B9D31C01D3, FD358CE667466C93, A0B637322D792280);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_RADIUS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::UnityEngine::LayerMask get_LayerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONCOLLISIONCONSTRAINT_GET_LAYERMASK_OFFSET))(this);
		}
	};
}
