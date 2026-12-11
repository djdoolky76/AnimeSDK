#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BlendMode.h"
#include "unitysdk/UnityEngine/Rendering/BlendOp.h"
#include "unitysdk/UnityEngine/Rendering/ColorWriteMask.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150A4D80)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x150A4C90)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150A4CE0)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x150A4D70)
#define UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x150A4D30)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderTargetBlendState_TypeDefinitionIndex = 52944;

	struct alignas(4) RenderTargetBlendState
	{
		::System::Byte m_WriteMask; // 0x10
		::System::Byte m_SourceColorBlendMode; // 0x11
		::System::Byte m_DestinationColorBlendMode; // 0x12
		::System::Byte m_SourceAlphaBlendMode; // 0x13
		::System::Byte m_DestinationAlphaBlendMode; // 0x14
		::System::Byte m_ColorBlendOperation; // 0x15
		::System::Byte m_AlphaBlendOperation; // 0x16
		::System::Byte m_Padding; // 0x17

		::System::Void _ctor(::UnityEngine::Rendering::ColorWriteMask B80BD0590675340F, ::UnityEngine::Rendering::BlendMode E9A05D7D3D8F5EED, ::UnityEngine::Rendering::BlendMode B3B41752A52E704B, ::UnityEngine::Rendering::BlendMode F79CC4423147172C, ::UnityEngine::Rendering::BlendMode A9B16CE17D233858, ::UnityEngine::Rendering::BlendOp E37E00A233EA82BC, ::UnityEngine::Rendering::BlendOp EE2F287F0FF7C56B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ColorWriteMask, ::UnityEngine::Rendering::BlendMode, ::UnityEngine::Rendering::BlendMode, ::UnityEngine::Rendering::BlendMode, ::UnityEngine::Rendering::BlendMode, ::UnityEngine::Rendering::BlendOp, ::UnityEngine::Rendering::BlendOp))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE__CTOR_OFFSET))(this, B80BD0590675340F, E9A05D7D3D8F5EED, B3B41752A52E704B, F79CC4423147172C, A9B16CE17D233858, E37E00A233EA82BC, EE2F287F0FF7C56B);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::RenderTargetBlendState EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetBlendState))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::RenderTargetBlendState get_defaultValue()
		{
			return ((::UnityEngine::Rendering::RenderTargetBlendState(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_GET_DEFAULTVALUE_OFFSET))();
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETBLENDSTATE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
