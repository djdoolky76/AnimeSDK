#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRMIRRORVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D088E0)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XRMirrorView_TypeDefinitionIndex = 54551;

	class XRMirrorView : public ::System::Object
	{
	public:
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_s_MirrorViewMaterialProperty()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0x287C0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_k_MirrorViewProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0x287C8, 2);
		}
		static ::System::Int32* StaticGet_k_ColorTransform()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABC0, 1);
		}
		static ::System::Int32* StaticGet_k_ScaleBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABC4, 1);
		}
		static ::System::Int32* StaticGet_k_SourceMaxNits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABC8, 1);
		}
		static ::System::Int32* StaticGet_k_SourceHDREncoding()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABCC, 1);
		}
		static ::System::Int32* StaticGet_k_SourceTexArraySlice()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABD0, 1);
		}
		static ::System::Int32* StaticGet_k_ScaleBiasRt()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABD4, 1);
		}
		static ::System::Int32* StaticGet_k_SourceTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABD8, 1);
		}
		static ::System::Int32* StaticGet_k_MaxNits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABDC, 1);
		}
		static ::System::Int32* StaticGet_k_SRGBRead()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABE0, 1);
		}
		static ::System::Int32* StaticGet_k_SRGBWrite()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XRMirrorView_TypeDefinitionIndex)->GetStaticField(0xABE4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRMIRRORVIEW__CCTOR_OFFSET))();
		}
	};
}
