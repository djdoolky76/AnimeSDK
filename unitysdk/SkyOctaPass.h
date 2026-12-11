#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SkyOctaPass_B2FB7BB36D73C06B.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

class SkyOctaPass_A1D2A3C527740FA9;
class SkyRenderer;
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define SKYOCTAPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E349F0)
#define SKYOCTAPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E6D120)
#define SKYOCTAPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E6D3C0)
#define SKYOCTAPASS_GETSKYOCTAFORMAT_OFFSET UNITYSDK_OFFSET(0x14E6D030)
#define SKYOCTAPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E6D4A0)
#define SKYOCTAPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E39CB0)
#define SKYOCTAPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E6D3D0)
#define SKYOCTAPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E39C30)

inline static constexpr unsigned int SkyOctaPass_TypeDefinitionIndex = 48093;

class SkyOctaPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
{
public:
	static ::SkyOctaPass_B2FB7BB36D73C06B* StaticGet_lastBake()
	{
		return (::SkyOctaPass_B2FB7BB36D73C06B*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0x29878, 2);
	}
	static ::System::Boolean* StaticGet_rpPalette()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9D8, 1);
	}
	static ::System::Boolean* StaticGet_s_skyOctaFormatCached()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9D9, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRT_RP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9DC, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9E0, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRPPalette()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9E4, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaWriteRP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9E8, 1);
	}
	static ::UnityEngine::Experimental::Rendering::GraphicsFormat* StaticGet_s_skyOctaFormat()
	{
		return (::UnityEngine::Experimental::Rendering::GraphicsFormat*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9EC, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9F0, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaMainLightDir()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyOctaPass_TypeDefinitionIndex)->GetStaticField(0xB9F4, 1);
	}
	::UnityEngine::ComputeShader* _compute; // 0xE0
	::UnityEngine::Rendering::RTHandle* _skyOctaRT; // 0xE8
	::SkyRenderer* _skyRenderer; // 0xF0
	::UnityEngine::Rendering::RTHandle* _skyOctaRT_RP; // 0xF8
	::System::Int32 _kernel; // 0x100

	::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + SKYOCTAPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SKYOCTAPASS__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetSkyOctaFormat()
	{
		return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)())((::PBYTE)hIl2Cpp + SKYOCTAPASS_GETSKYOCTAFORMAT_OFFSET))();
	}

	static ::System::Void ExecutePass(::SkyOctaPass_A1D2A3C527740FA9* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::SkyOctaPass_A1D2A3C527740FA9*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + SKYOCTAPASS_EXECUTEPASS_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYOCTAPASS_DISPOSE_OFFSET))(this);
	}

	::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + SKYOCTAPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
	}

	::System::Void Setup(::SkyRenderer* F345D8DC6C3975CB, ::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::PVOID, ::SkyRenderer*, ::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + SKYOCTAPASS_SETUP_OFFSET))(this, F345D8DC6C3975CB, B139C40FA156547E);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + SKYOCTAPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
