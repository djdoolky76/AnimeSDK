#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define SKYBOXRENDERER_COMPUTEMIE_OFFSET UNITYSDK_OFFSET(0x14DD17A0)
#define SKYBOXRENDERER_COMPUTERAYLEIGH_OFFSET UNITYSDK_OFFSET(0x14DD19D0)
#define SKYBOXRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DD1730)
#define SKYBOXRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14DD16D0)
#define SKYBOXRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14DD15A0)
#define SKYBOXRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DD30A0)
#define SKYBOXRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14DD2220)
#define SKYBOXRENDERER_UPDATESKYCOLORRAMP_OFFSET UNITYSDK_OFFSET(0x14DD1BB0)
#define SKYBOXRENDERER_UPDATESTARCOLORRAMP_OFFSET UNITYSDK_OFFSET(0x14DD1F30)
#define SKYBOXRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD1920)
#define SKYBOXRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD1E40)

inline static constexpr unsigned int SkyboxRenderer_TypeDefinitionIndex = 47738;

class SkyboxRenderer
{
public:
	static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet__uvs()
	{
		return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(SkyboxRenderer_TypeDefinitionIndex)->GetStaticField(0x292D0, 2);
	}
	// static const ::System::Int32 k_starLayers = 0x4; // 0x0
	::Il2CppArray<::UnityEngine::Vector4>* _frustumCorners; // 0x30
	::Il2CppArray<::UnityEngine::Quaternion>* _starRotations; // 0x38
	::UnityEngine::Texture2D* _skyColorRamp; // 0x40
	::UnityEngine::Texture2D* _starColorRamp; // 0x48
	::Il2CppArray<::UnityEngine::Matrix4x4>* _starMatrices; // 0x50
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _cameraDepth; // 0x58
	::UnityEngine::Vector3 _prevLightDir; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SKYBOXRENDERER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYBOXRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::UnityEngine::Vector3 ComputeMie()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_COMPUTEMIE_OFFSET))(this);
	}

	::UnityEngine::Vector3 ComputeRayleigh()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_COMPUTERAYLEIGH_OFFSET))(this);
	}

	::System::Void UpdateSkyColorRamp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_UPDATESKYCOLORRAMP_OFFSET))(this);
	}

	::System::Void UpdateStarColorRamp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_UPDATESTARCOLORRAMP_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + SKYBOXRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
