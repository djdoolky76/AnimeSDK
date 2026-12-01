#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireVolume; }
namespace NapFire::Diagnostics { class PerformanceTracker; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }

#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_HISTORY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F16E50)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_HISTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x20F16FC0)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireTemporalRenderer_History_TypeDefinitionIndex = 18606;

	class NapFireTemporalRenderer_History : public ::System::Object
	{
	public:
		::NapFire::NapFireVolume* Volume; // 0x10
		::UnityEngine::Camera* Camera; // 0x18
		::Il2CppArray<::UnityEngine::RenderTexture*>* Metadata; // 0x20
		::Il2CppArray<::UnityEngine::RenderTexture*>* Color; // 0x28
		::NapFire::Diagnostics::PerformanceTracker* Resources; // 0x30
		::System::Single RayStep; // 0x38
		::UnityEngine::Quaternion ContainerRotation; // 0x3C
		::UnityEngine::Vector3 CameraPosition; // 0x4C
		::System::Int32 LastFrame; // 0x58
		::System::UInt32 Sequence; // 0x5C
		::UnityEngine::Matrix4x4 PreviousVP; // 0x60
		::System::Int32 TextureId; // 0xA0
		::UnityEngine::Vector3 ContainerScale; // 0xA4
		::UnityEngine::Vector2Int Size; // 0xB0
		::UnityEngine::Matrix4x4 PreviousView; // 0xB8
		::UnityEngine::Color UnlitColor; // 0xF8
		::UnityEngine::Matrix4x4 Projection; // 0x108
		::System::Boolean Valid; // 0x148
		::System::Byte _padding0[0x3];
		::System::Int32 SimulationStep; // 0x14C
		::System::Int32 Features; // 0x150
		::UnityEngine::Vector3 ContainerPosition; // 0x154
		::UnityEngine::Quaternion CameraRotation; // 0x160
		::System::Int32 WriteIndex; // 0x170

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_HISTORY__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_HISTORY_DISPOSE_OFFSET))(this);
		}
	};
}
