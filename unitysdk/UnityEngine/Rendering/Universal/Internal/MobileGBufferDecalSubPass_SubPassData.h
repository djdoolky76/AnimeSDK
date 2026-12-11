#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileSubPassContext; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D295A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA_SETUP_OFFSET UNITYSDK_OFFSET(0x14D29590)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D29BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D294F0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileGBufferDecalSubPass_SubPassData_TypeDefinitionIndex = 47248;

	class MobileGBufferDecalSubPass_SubPassData
	{
	public:
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagDecalGBufferProjector()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferDecalSubPass_SubPassData_TypeDefinitionIndex)->GetStaticField(0xB388, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagDecalGBufferMesh()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferDecalSubPass_SubPassData_TypeDefinitionIndex)->GetStaticField(0xB38C, 1);
		}
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* m_DeferredLights; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E248D74C3D9C7305)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA_SETUP_OFFSET))(this, E248D74C3D9C7305);
		}

		::System::Boolean Execute(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::Universal::Internal::MobileSubPassContext* AF36437A66EE571A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::Internal::MobileSubPassContext*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERDECALSUBPASS_SUBPASSDATA_EXECUTE_OFFSET))(this, B3A520062982CAA4, AF36437A66EE571A, EF964BCCCCCC3214);
		}
	};
}
