#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire { class NapFireVolume; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }

#define NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_PREPARATION__CTOR_OFFSET UNITYSDK_OFFSET(0x20F16CC0)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireQueueRenderer_Preparation_TypeDefinitionIndex = 18603;

	class NapFireQueueRenderer_Preparation : public ::System::Object
	{
	public:
		::NapFire::NapFireVolume* Volume; // 0x10
		::UnityEngine::Camera* Camera; // 0x18
		::UnityEngine::RenderTexture* Color; // 0x20
		::System::Int32 LastFrame; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREQUEUERENDERER_PREPARATION__CTOR_OFFSET))(this);
		}
	};
}
