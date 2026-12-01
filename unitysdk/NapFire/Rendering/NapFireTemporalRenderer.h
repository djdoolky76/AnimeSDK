#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/NapFire/Rendering/NapFireCameraFrame.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace NapFire { class NapFireVolume; }
namespace NapFire::Rendering { class NapFireTemporalRenderer_History; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_CREATE_OFFSET UNITYSDK_OFFSET(0x20F17020)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_DESTROY_OFFSET UNITYSDK_OFFSET(0x20F17140)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F10F30)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_PREPARE_OFFSET UNITYSDK_OFFSET(0x20F0C6A0)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_PRUNE_OFFSET UNITYSDK_OFFSET(0x20F0AFD0)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_RESOLVE_OFFSET UNITYSDK_OFFSET(0x20F0DF40)
#define NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x20F113C0)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireTemporalRenderer_TypeDefinitionIndex = 18605;

	class NapFireTemporalRenderer : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int64>* expired; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Object*>* histories; // 0x18
		::UnityEngine::Material* material; // 0x20
		::UnityEngine::MaterialPropertyBlock* properties; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void Prune()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_PRUNE_OFFSET))(this);
		}

		::NapFire::Rendering::NapFireTemporalRenderer_History* Prepare(::NapFire::NapFireVolume* volume, ::UnityEngine::Camera* camera, ::UnityEngine::Vector2Int size)
		{
			return ((::NapFire::Rendering::NapFireTemporalRenderer_History*(*)(::PVOID, ::NapFire::NapFireVolume*, ::UnityEngine::Camera*, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_PREPARE_OFFSET))(this, volume, camera, size);
		}

		::System::Void Resolve(::UnityEngine::Rendering::CommandBuffer* cmd, ::NapFire::Rendering::NapFireTemporalRenderer_History* h, ::NapFire::Rendering::NapFireCameraFrame frame, ::UnityEngine::Rendering::RenderTargetIdentifier raw, ::UnityEngine::Rendering::RenderTargetIdentifier metadata, ::UnityEngine::Rendering::RenderTargetIdentifier depthTarget, ::UnityEngine::Rendering::RenderTargetIdentifier particleTexture, ::System::Boolean hasParticles, ::UnityEngine::Vector2Int sceneSize)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Rendering::NapFireTemporalRenderer_History*, ::NapFire::Rendering::NapFireCameraFrame, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Boolean, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_RESOLVE_OFFSET))(this, cmd, h, frame, raw, metadata, depthTarget, particleTexture, hasParticles, sceneSize);
		}

		static ::UnityEngine::RenderTexture* Create(::UnityEngine::Vector2Int size, ::UnityEngine::RenderTextureFormat format, ::UnityEngine::FilterMode filter, ::System::String* name)
		{
			return ((::UnityEngine::RenderTexture*(*)(::UnityEngine::Vector2Int, ::UnityEngine::RenderTextureFormat, ::UnityEngine::FilterMode, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_CREATE_OFFSET))(size, format, filter, name);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_DISPOSE_OFFSET))(this);
		}

		static ::System::Void Destroy(::UnityEngine::Object* value)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIRETEMPORALRENDERER_DESTROY_OFFSET))(value);
		}
	};
}
