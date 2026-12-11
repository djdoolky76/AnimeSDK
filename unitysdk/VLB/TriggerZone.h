#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/VLB/TriggerZone_TriggerZoneUpdateRate.h"

namespace UnityEngine { class PolygonCollider2D; }
namespace VLB { class DynamicOcclusionRaycasting; }
namespace VLB { class VolumetricLightBeamAbstractBase; }

#define VLB_TRIGGERZONE_COMPUTEZONE_OFFSET UNITYSDK_OFFSET(0x1536E890)
#define VLB_TRIGGERZONE_GET_UPDATERATE_OFFSET UNITYSDK_OFFSET(0x1536F090)
#define VLB_TRIGGERZONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1536F100)
#define VLB_TRIGGERZONE_ONOCCLUSIONPROCESSED_OFFSET UNITYSDK_OFFSET(0x1536E880)
#define VLB_TRIGGERZONE__CTOR_OFFSET UNITYSDK_OFFSET(0x1536F330)

namespace VLB
{
	inline static constexpr unsigned int TriggerZone_TypeDefinitionIndex = 59118;

	class TriggerZone : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		// static const ::System::Int32 kMeshColliderNumSides = 0x8; // 0x0
		::System::Boolean setIsTrigger; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single rangeMultiplier; // 0x24
		::VLB::VolumetricLightBeamAbstractBase* m_Beam; // 0x28
		::VLB::DynamicOcclusionRaycasting* m_DynamicOcclusionRaycasting; // 0x30
		::UnityEngine::PolygonCollider2D* m_PolygonCollider2D; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRIGGERZONE__CTOR_OFFSET))(this);
		}

		::System::Void OnOcclusionProcessed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRIGGERZONE_ONOCCLUSIONPROCESSED_OFFSET))(this);
		}

		::System::Void ComputeZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRIGGERZONE_COMPUTEZONE_OFFSET))(this);
		}

		::VLB::TriggerZone_TriggerZoneUpdateRate get_updateRate()
		{
			return ((::VLB::TriggerZone_TriggerZoneUpdateRate(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRIGGERZONE_GET_UPDATERATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRIGGERZONE_ONENABLE_OFFSET))(this);
		}
	};
}
