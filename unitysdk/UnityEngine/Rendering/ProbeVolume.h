#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolume_Mode.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolume_Version.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_PROBEVOLUME_AWAKE_OFFSET UNITYSDK_OFFSET(0x14C79580)
#define UNITYENGINE_RENDERING_PROBEVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14C79540)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolume_TypeDefinitionIndex = 54133;

	class ProbeVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Rendering::ProbeVolume_Mode mode; // 0x20
		::UnityEngine::Vector3 size; // 0x24
		::System::Boolean overrideRendererFilters; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single minRendererVolumeSize; // 0x34
		::UnityEngine::LayerMask objectLayerMask; // 0x38
		::System::Int32 lowestSubdivLevelOverride; // 0x3C
		::System::Int32 highestSubdivLevelOverride; // 0x40
		::System::Boolean overridesSubdivLevels; // 0x44
		::System::Boolean mightNeedRebaking; // 0x45
		::System::Byte _padding1[0x2];
		::UnityEngine::Matrix4x4 cachedTransform; // 0x48
		::System::Int32 cachedHashCode; // 0x88
		::System::Boolean fillEmptySpaces; // 0x8C
		::System::Byte _padding2[0x3];
		::UnityEngine::Rendering::ProbeVolume_Version version; // 0x90
		::System::Boolean globalVolume; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUME__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUME_AWAKE_OFFSET))(this);
		}
	};
}
