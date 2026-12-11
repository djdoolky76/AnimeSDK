#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_HEIGHTINGRIDCOORD_OFFSET UNITYSDK_OFFSET(0x88E1790)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x88E1690)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x88E1750)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x88E1860)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_TAG_OFFSET UNITYSDK_OFFSET(0x88E16B0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x88E1710)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x88E17B0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_HEIGHTINGRIDCOORD_OFFSET UNITYSDK_OFFSET(0x88E1770)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x88E1780)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x88E1700)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x88E16A0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_TAG_OFFSET UNITYSDK_OFFSET(0x88E1740)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x88E17A0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x88E17C0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x88E1870)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x88E16C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreaturePoint_TypeDefinitionIndex = 19640;

	struct alignas(4) CreaturePoint
	{
		::miHoYo::HYG::Entities::CreaturePointIndex _Index_k__BackingField; // 0x10
		::miHoYo::HYG::Entities::CreaturePointType _Type_k__BackingField; // 0x20
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x24
		::UnityEngine::Quaternion _Rotation_k__BackingField; // 0x30
		::System::Byte _HeightInGridCoord_k__BackingField; // 0x40
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag _Tag_k__BackingField; // 0x44

		::System::Void _ctor(::miHoYo::HYG::Entities::CreaturePointIndex A49D34EC4D431153, ::miHoYo::HYG::Entities::CreaturePointType F001312809ED3B48, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::System::Byte B07B4C34797E1309, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::Entities::CreaturePointType, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Byte, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT__CTOR_OFFSET))(this, A49D34EC4D431153, F001312809ED3B48, E9B0D312D0999C8E, B2FCE2F5AE4B192B, B07B4C34797E1309, AF861BD530DB4C30);
		}

		::System::Void _ctor_1(::miHoYo::HYG::Entities::CreaturePointIndex A49D34EC4D431153, ::miHoYo::HYG::Entities::CreaturePointType F001312809ED3B48, ::UnityEngine::Transform* AE2B207AD812237B, ::System::Byte B07B4C34797E1309, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::Entities::CreaturePointType, ::UnityEngine::Transform*, ::System::Byte, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT__CTOR_1_OFFSET))(this, A49D34EC4D431153, F001312809ED3B48, AE2B207AD812237B, B07B4C34797E1309, AF861BD530DB4C30);
		}

		::System::Void _ctor_2(::miHoYo::HYG::Entities::CreaturePointIndex A49D34EC4D431153, ::miHoYo::HYG::Entities::CreaturePointType F001312809ED3B48, ::miHoYo::HYG::HTransform FC109E6EB61D841E, ::System::Byte B07B4C34797E1309, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::Entities::CreaturePointType, ::miHoYo::HYG::HTransform, ::System::Byte, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT__CTOR_2_OFFSET))(this, A49D34EC4D431153, F001312809ED3B48, FC109E6EB61D841E, B07B4C34797E1309, AF861BD530DB4C30);
		}

		::miHoYo::HYG::Entities::CreaturePointIndex get_Index()
		{
			return ((::miHoYo::HYG::Entities::CreaturePointIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Rotation(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_Tag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_TAG_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HTransform get_Transform()
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Void set_Tag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_HeightInGridCoord(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_HEIGHTINGRIDCOORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Index(::miHoYo::HYG::Entities::CreaturePointIndex E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Byte get_HeightInGridCoord()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_HEIGHTINGRIDCOORD_OFFSET))(this);
		}

		::System::Void set_Type(::miHoYo::HYG::Entities::CreaturePointType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::CreaturePointType get_Type()
		{
			return ((::miHoYo::HYG::Entities::CreaturePointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_TYPE_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINT_GET_ROTATION_OFFSET))(this);
		}
	};
}
