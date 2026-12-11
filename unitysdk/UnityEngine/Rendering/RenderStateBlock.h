#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BlendState.h"
#include "unitysdk/UnityEngine/Rendering/DepthState.h"
#include "unitysdk/UnityEngine/Rendering/RasterState.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateMask.h"
#include "unitysdk/UnityEngine/Rendering/StencilState.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15037A30)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0x15037380)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15036EC0)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GET_DEPTHSTATE_OFFSET UNITYSDK_OFFSET(0x15037AA0)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GET_MASK_OFFSET UNITYSDK_OFFSET(0x15037930)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_BLENDSTATE_OFFSET UNITYSDK_OFFSET(0x15037940)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_DEPTHSTATE_OFFSET UNITYSDK_OFFSET(0x15037920)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_MASK_OFFSET UNITYSDK_OFFSET(0x15036EA0)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_RASTERSTATE_OFFSET UNITYSDK_OFFSET(0x15037910)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_STENCILREFERENCE_OFFSET UNITYSDK_OFFSET(0x15036EB0)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_STENCILSTATE_OFFSET UNITYSDK_OFFSET(0x15037A20)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15037950)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderStateBlock_TypeDefinitionIndex = 52036;

	struct alignas(4) RenderStateBlock
	{
		::UnityEngine::Rendering::BlendState m_BlendState; // 0x10
		::UnityEngine::Rendering::RasterState m_RasterState; // 0x54
		::UnityEngine::Rendering::DepthState m_DepthState; // 0x64
		::UnityEngine::Rendering::StencilState m_StencilState; // 0x66
		::System::Byte _padding0[0x2];
		::System::Int32 m_StencilReference; // 0x74
		::UnityEngine::Rendering::RenderStateMask m_Mask; // 0x78

		::System::Void _ctor(::UnityEngine::Rendering::RenderStateMask FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderStateMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK__CTOR_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Void set_mask(::UnityEngine::Rendering::RenderStateMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderStateMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_MASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_stencilReference(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_STENCILREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::RenderStateBlock EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::RenderStateBlock))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_rasterState(::UnityEngine::Rendering::RasterState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RasterState))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_RASTERSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_depthState(::UnityEngine::Rendering::DepthState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DepthState))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_DEPTHSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::RenderStateMask get_mask()
		{
			return ((::UnityEngine::Rendering::RenderStateMask(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GET_MASK_OFFSET))(this);
		}

		::System::Void set_blendState(::UnityEngine::Rendering::BlendState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::BlendState))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_BLENDSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_stencilState(::UnityEngine::Rendering::StencilState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::StencilState))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_SET_STENCILSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::UnityEngine::Rendering::DepthState get_depthState()
		{
			return ((::UnityEngine::Rendering::DepthState(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GET_DEPTHSTATE_OFFSET))(this);
		}
	};
}
