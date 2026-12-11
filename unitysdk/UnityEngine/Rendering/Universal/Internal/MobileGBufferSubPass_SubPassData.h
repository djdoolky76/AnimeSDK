#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileSubPassContext; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DBCA30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA_SETUP_OFFSET UNITYSDK_OFFSET(0x14DBCA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBD250)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBC850)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileGBufferSubPass_SubPassData_TypeDefinitionIndex = 47681;

	class MobileGBufferSubPass_SubPassData
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>** StaticGet_s_ShaderTags()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferSubPass_SubPassData_TypeDefinitionIndex)->GetStaticField(0x29388, 2);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagUniversalMaterialType()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferSubPass_SubPassData_TypeDefinitionIndex)->GetStaticField(0xB560, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagPreZGBuffer()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferSubPass_SubPassData_TypeDefinitionIndex)->GetStaticField(0xB564, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagUniversalGBuffer()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferSubPass_SubPassData_TypeDefinitionIndex)->GetStaticField(0xB568, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_ShaderTagOutlineGBuffer()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferSubPass_SubPassData_TypeDefinitionIndex)->GetStaticField(0xB56C, 1);
		}
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* m_DeferredLights; // 0x20
		::UnityEngine::Rendering::RenderStateBlock m_PreZRenderState; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E248D74C3D9C7305)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA_SETUP_OFFSET))(this, E248D74C3D9C7305);
		}

		::System::Boolean Execute(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::Universal::Internal::MobileSubPassContext* AF36437A66EE571A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::Internal::MobileSubPassContext*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERSUBPASS_SUBPASSDATA_EXECUTE_OFFSET))(this, B3A520062982CAA4, AF36437A66EE571A, EF964BCCCCCC3214);
		}
	};
}
