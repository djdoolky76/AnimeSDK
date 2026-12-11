#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/RenderTargetBufferSystem_SwapBuffer.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x14E338A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E338F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_ENABLEMSAA_OFFSET UNITYSDK_OFFSET(0x14E33BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GETBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14E33800)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GETBUFFERA_OFFSET UNITYSDK_OFFSET(0x14E33770)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GETFRONTBUFFER_OFFSET UNITYSDK_OFFSET(0x14E33330)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GET_BACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14E332E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GET_FRONTBUFFER_OFFSET UNITYSDK_OFFSET(0x14E33430)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_PEEKBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14E33230)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_REALLOCATE_OFFSET UNITYSDK_OFFSET(0x14E33470)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_SETCAMERASETTINGS_OFFSET UNITYSDK_OFFSET(0x14E33B20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_SWAP_OFFSET UNITYSDK_OFFSET(0x14E337D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E33320)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E33790)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int RenderTargetBufferSystem_TypeDefinitionIndex = 47944;

	class RenderTargetBufferSystem : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_m_AisBackBuffer()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RenderTargetBufferSystem_TypeDefinitionIndex)->GetStaticField(0xBAB0, 1);
		}
		static ::UnityEngine::RenderTextureDescriptor* StaticGet_m_Desc()
		{
			return (::UnityEngine::RenderTextureDescriptor*)Il2CppClass::FromTypeDefinitionIndex(RenderTargetBufferSystem_TypeDefinitionIndex)->GetStaticField(0xBAB4, 1);
		}
		::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem_SwapBuffer m_A; // 0x10
		::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem_SwapBuffer m_B; // 0x30
		::UnityEngine::FilterMode m_FilterMode; // 0x50
		::System::Boolean m_AllowMSAA; // 0x54

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::UnityEngine::Rendering::RTHandle* PeekBackBuffer()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_PEEKBACKBUFFER_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* GetFrontBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GETFRONTBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::RTHandle* GetBufferA()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GETBUFFERA_OFFSET))(this);
		}

		::System::Void ReAllocate(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_REALLOCATE_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void Swap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_SWAP_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* GetBackBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GETBACKBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem_SwapBuffer& get_backBuffer()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem_SwapBuffer&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GET_BACKBUFFER_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_CLEAR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_DISPOSE_OFFSET))(this);
		}

		::System::Void SetCameraSettings(::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB, ::UnityEngine::FilterMode A874E8B65468FDA9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::FilterMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_SETCAMERASETTINGS_OFFSET))(this, A647DED12DEDADCB, A874E8B65468FDA9);
		}

		::System::Void EnableMSAA(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_ENABLEMSAA_OFFSET))(this, B2496B24590517C5);
		}

		::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem_SwapBuffer& get_frontBuffer()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::RenderTargetBufferSystem_SwapBuffer&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERTARGETBUFFERSYSTEM_GET_FRONTBUFFER_OFFSET))(this);
		}
	};
}
