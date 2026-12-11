#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/CreatureType.h"
#include "unitysdk/miHoYo/HYG/InsectPointType.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }
namespace miHoYo::HYG::VertexAnim { class VertexAnimCalculator; }

#define MIHOYO_HYG_INSECTPOINTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xCDD40F0)
#define MIHOYO_HYG_INSECTPOINTDATA_GET_ALLOWTAGS_OFFSET UNITYSDK_OFFSET(0xCDD4440)
#define MIHOYO_HYG_INSECTPOINTDATA_GET_HASVERTEXANIM_OFFSET UNITYSDK_OFFSET(0xCDD4480)
#define MIHOYO_HYG_INSECTPOINTDATA_GET_POINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCDD4070)
#define MIHOYO_HYG_INSECTPOINTDATA_SET_ALLOWTAGS_OFFSET UNITYSDK_OFFSET(0xCDD4470)
#define MIHOYO_HYG_INSECTPOINTDATA_SET_POINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCDD3F30)
#define MIHOYO_HYG_INSECTPOINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD4420)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InsectPointData_TypeDefinitionIndex = 16305;

	class InsectPointData : public ::System::Object
	{
	public:
		::miHoYo::HYG::InsectPointType pointType; // 0x10
		::System::Boolean useUpDir; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 offset; // 0x18
		::miHoYo::HYG::RangeFloat time; // 0x24
		::System::Single radius; // 0x2C
		::System::Single disableRadius; // 0x30
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::HashSet_1<::System::UInt32>* allowType; // 0x38
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::CreatureType>* allowSubType; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag primaryTag; // 0x48
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _allowTags; // 0x50
		::miHoYo::HYG::GameplayTags::TagContainerConfig* allowTagsConfig; // 0x58
		::miHoYo::HYG::VertexAnim::VertexAnimCalculator* vertexAnimCalculator; // 0x60
		::UnityEngine::Transform* _pointTransform; // 0x68
		::System::UInt64 ownerGuid; // 0x70
		::System::Int32 index; // 0x78
		::System::Byte _padding3[0x4];
		::System::UInt64 UserGuid1; // 0x80
		::System::UInt64 UserGuid2; // 0x88
		::System::Single _lastLockTime1; // 0x90
		::System::Single _lastLockTime2; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSECTPOINTDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_PointTransform(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSECTPOINTDATA_SET_POINTTRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Transform* get_PointTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSECTPOINTDATA_GET_POINTTRANSFORM_OFFSET))(this);
		}

		::miHoYo::HYG::InsectPointData* Clone()
		{
			return ((::miHoYo::HYG::InsectPointData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSECTPOINTDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_allowTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSECTPOINTDATA_SET_ALLOWTAGS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* get_allowTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSECTPOINTDATA_GET_ALLOWTAGS_OFFSET))(this);
		}

		::System::Boolean get_HasVertexAnim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSECTPOINTDATA_GET_HASVERTEXANIM_OFFSET))(this);
		}
	};
}
