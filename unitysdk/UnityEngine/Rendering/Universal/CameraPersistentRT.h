#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureDesc.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class BufferedRTHandleSystem; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering { class RTHandleSystem; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14E62870)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14E62830)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_GETCUR_OFFSET UNITYSDK_OFFSET(0x14E62540)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_GETPREVIOUS_OFFSET UNITYSDK_OFFSET(0x14E625B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_GETRT_OFFSET UNITYSDK_OFFSET(0x14E62570)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_ISHISTORYREADY_OFFSET UNITYSDK_OFFSET(0x14E62C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_REALLOCATEIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x14E62690)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_UPDATEHANDLESYSTEM_OFFSET UNITYSDK_OFFSET(0x14E62C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_UPDATERESETHISTORYFRAME_OFFSET UNITYSDK_OFFSET(0x14E62C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT__ALLOCATE_B__16_0_OFFSET UNITYSDK_OFFSET(0x14E62A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E62650)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CameraPersistentRT_TypeDefinitionIndex = 48054;

	class CameraPersistentRT : public ::System::Object
	{
	public:
		::System::String* _textureName; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc desc; // 0x18
		::UnityEngine::Rendering::BufferedRTHandleSystem* _handleSystem; // 0x98
		::System::Boolean _allocated; // 0xA0
		::System::Byte _padding0[0x3];
		::System::Int32 shaderId; // 0xA4
		::System::Int32 _bufferId; // 0xA8
		::System::Int32 count; // 0xAC
		::System::Int32 _resetHistoryFrames; // 0xB0

		::System::Void _ctor(::UnityEngine::Rendering::BufferedRTHandleSystem* A49072CC25F04F4F, ::System::String* EC24606AB1BBCC77, ::System::Int32 F08A62B47FED9748, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::BufferedRTHandleSystem*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT__CTOR_OFFSET))(this, A49072CC25F04F4F, EC24606AB1BBCC77, F08A62B47FED9748, A8641AFB2F850245);
		}

		::UnityEngine::Rendering::RTHandle* GetCur()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_GETCUR_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* GetPrevious()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_GETPREVIOUS_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* GetRT(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_GETRT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean ReallocateIfNecessary(::UnityEngine::RenderTextureDescriptor A2EA97AC4DFBAF69, ::System::Nullable_1<::UnityEngine::Color> B6E694764F7BA34C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_REALLOCATEIFNECESSARY_OFFSET))(this, A2EA97AC4DFBAF69, B6E694764F7BA34C);
		}

		::UnityEngine::Rendering::RTHandle* _Allocate_b__16_0(::UnityEngine::Rendering::RTHandleSystem* B41B263DD5C0F333, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::RTHandleSystem*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT__ALLOCATE_B__16_0_OFFSET))(this, B41B263DD5C0F333, A9C7618D29BF4DC0);
		}

		::System::Void Deallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_DEALLOCATE_OFFSET))(this);
		}

		::System::Void Allocate(::System::Nullable_1<::UnityEngine::Color> B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_ALLOCATE_OFFSET))(this, B6E694764F7BA34C);
		}

		::System::Boolean IsHistoryReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_ISHISTORYREADY_OFFSET))(this);
		}

		::System::Void UpdateHandleSystem(::UnityEngine::Rendering::BufferedRTHandleSystem* A49072CC25F04F4F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::BufferedRTHandleSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_UPDATEHANDLESYSTEM_OFFSET))(this, A49072CC25F04F4F);
		}

		::System::Void UpdateResetHistoryFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAMERAPERSISTENTRT_UPDATERESETHISTORYFRAME_OFFSET))(this);
		}
	};
}
