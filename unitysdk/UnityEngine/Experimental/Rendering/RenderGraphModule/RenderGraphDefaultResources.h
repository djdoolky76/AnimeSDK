#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14D07090)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTURE3DXR_OFFSET UNITYSDK_OFFSET(0x14D075C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTUREARRAYXR_OFFSET UNITYSDK_OFFSET(0x14D07540)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D07A20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D07570)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKUINTTEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D075B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_CLEARTEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D07A30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_DEFAULTSHADOWTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D07530)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_MAGENTATEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D075D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_WHITETEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D075F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_WHITETEXTURE_OFFSET UNITYSDK_OFFSET(0x14D07510)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_INITIALIZEFORRENDERING_OFFSET UNITYSDK_OFFSET(0x14D07600)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTURE3DXR_OFFSET UNITYSDK_OFFSET(0x14D07520)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTUREARRAYXR_OFFSET UNITYSDK_OFFSET(0x14D07590)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D07560)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D07A40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKUINTTEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D07080)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_CLEARTEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D07250)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_DEFAULTSHADOWTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D075E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_MAGENTATEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D075A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_WHITETEXTUREXR_OFFSET UNITYSDK_OFFSET(0x14D07550)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_WHITETEXTURE_OFFSET UNITYSDK_OFFSET(0x14D07580)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D07260)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphDefaultResources_TypeDefinitionIndex = 54548;

	class RenderGraphDefaultResources : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::RTHandle* m_ShadowTexture2D; // 0x10
		::UnityEngine::Rendering::RTHandle* m_WhiteTexture2D; // 0x18
		::UnityEngine::Rendering::RTHandle* m_BlackTexture2D; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _blackTextureXR_k__BackingField; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _blackTexture3DXR_k__BackingField; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _clearTextureXR_k__BackingField; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _defaultShadowTexture_k__BackingField; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _blackTextureArrayXR_k__BackingField; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _magentaTextureXR_k__BackingField; // 0x50
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _whiteTexture_k__BackingField; // 0x58
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _blackUIntTextureXR_k__BackingField; // 0x60
		::System::Boolean m_IsValid; // 0x68
		::System::Byte _padding0[0x3];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _blackTexture_k__BackingField; // 0x6C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _whiteTextureXR_k__BackingField; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES__CTOR_OFFSET))(this);
		}

		::System::Void set_blackUIntTextureXR(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKUINTTEXTUREXR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_CLEANUP_OFFSET))(this);
		}

		::System::Void set_clearTextureXR(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_CLEARTEXTUREXR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_whiteTexture()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_WHITETEXTURE_OFFSET))(this);
		}

		::System::Void set_blackTexture3DXR(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTURE3DXR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_defaultShadowTexture()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_DEFAULTSHADOWTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_blackTextureArrayXR()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTUREARRAYXR_OFFSET))(this);
		}

		::System::Void set_whiteTextureXR(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_WHITETEXTUREXR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_blackTextureXR(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTUREXR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_blackTexture()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTURE_OFFSET))(this);
		}

		::System::Void set_whiteTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_WHITETEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_blackTextureArrayXR(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTUREARRAYXR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_magentaTextureXR(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_MAGENTATEXTUREXR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_blackUIntTextureXR()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKUINTTEXTUREXR_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_blackTexture3DXR()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTURE3DXR_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_magentaTextureXR()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_MAGENTATEXTUREXR_OFFSET))(this);
		}

		::System::Void set_defaultShadowTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_DEFAULTSHADOWTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_whiteTextureXR()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_WHITETEXTUREXR_OFFSET))(this);
		}

		::System::Void InitializeForRendering(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_INITIALIZEFORRENDERING_OFFSET))(this, BBB5C00340068E9A);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_blackTextureXR()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_BLACKTEXTUREXR_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle get_clearTextureXR()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_GET_CLEARTEXTUREXR_OFFSET))(this);
		}

		::System::Void set_blackTexture(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEFAULTRESOURCES_SET_BLACKTEXTURE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
