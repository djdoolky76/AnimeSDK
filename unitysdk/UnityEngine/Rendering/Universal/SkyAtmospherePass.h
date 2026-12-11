#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class SkyAtmospherePass_PassData; }
namespace UnityEngine::Rendering::Universal { class SkyAtmospherePass_PassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14E102B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E10290)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E0F610)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E102A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E0F430)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E0F3A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyAtmospherePass_TypeDefinitionIndex = 47833;

	class SkyAtmospherePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet__uvs()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0x29788, 2);
		}
		static ::System::Int32* StaticGet__skyViewSHBufferId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB844, 1);
		}
		static ::System::Int32* StaticGet__distantSkyLightLutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB848, 1);
		}
		static ::System::Int32* StaticGet__multiScatteredLuminanceLutRWId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB84C, 1);
		}
		static ::System::Int32* StaticGet__skyViewLutRWId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB850, 1);
		}
		static ::System::Int32* StaticGet__transmittanceLutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB854, 1);
		}
		static ::System::Int32* StaticGet__distantSkyLightLutRWId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB858, 1);
		}
		static ::System::Int32* StaticGet__transmittanceLutRWId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB85C, 1);
		}
		static ::System::Int32* StaticGet__scatteredLuminanceLutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB860, 1);
		}
		static ::UnityEngine::Vector2Int* StaticGet__skyVieSize()
		{
			return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB864, 1);
		}
		static ::System::Int32* StaticGet__multiScatteredLuminanceLutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB86C, 1);
		}
		static ::System::Int32* StaticGet__frustumCornersId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB870, 1);
		}
		static ::System::Int32* StaticGet__skyViewSHBufferRWId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB874, 1);
		}
		static ::System::Int32* StaticGet__skyViewLutId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyAtmospherePass_TypeDefinitionIndex)->GetStaticField(0xB878, 1);
		}
		::Il2CppArray<::UnityEngine::Vector4>* _frustumCorners; // 0xE0
		::UnityEngine::Rendering::Universal::SkyAtmospherePass_PassSettings* _settings; // 0xE8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS__CCTOR_OFFSET))();
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::SkyAtmospherePass_PassSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SkyAtmospherePass_PassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_SETUP_OFFSET))(this, A2EE92131F221271);
		}

		static ::System::Void Execute_1(::UnityEngine::Rendering::Universal::SkyAtmospherePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::SkyAtmospherePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_EXECUTE_1_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
