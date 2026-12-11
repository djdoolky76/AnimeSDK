#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace VLB { class VolumetricLightBeamHD; }

#define VLB_TRACKREALTIMECHANGESONLIGHTHD_AWAKE_OFFSET UNITYSDK_OFFSET(0x15359840)
#define VLB_TRACKREALTIMECHANGESONLIGHTHD_UPDATE_OFFSET UNITYSDK_OFFSET(0x153598B0)
#define VLB_TRACKREALTIMECHANGESONLIGHTHD__CTOR_OFFSET UNITYSDK_OFFSET(0x15359820)

namespace VLB
{
	inline static constexpr unsigned int TrackRealtimeChangesOnLightHD_TypeDefinitionIndex = 59026;

	class TrackRealtimeChangesOnLightHD : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::VLB::VolumetricLightBeamHD* m_Master; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRACKREALTIMECHANGESONLIGHTHD__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRACKREALTIMECHANGESONLIGHTHD_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_TRACKREALTIMECHANGESONLIGHTHD_UPDATE_OFFSET))(this);
		}
	};
}
