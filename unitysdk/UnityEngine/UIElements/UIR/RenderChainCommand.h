#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/UIR/CommandType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/State.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Action; }
namespace System { class Exception; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class DrawParams; }
namespace UnityEngine::UIElements::UIR { class MeshHandle; }

#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_BLIT_OFFSET UNITYSDK_OFFSET(0x15229500)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_COMBINESCISSORRECTS_OFFSET UNITYSDK_OFFSET(0x1522B540)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_EXECUTENONDRAWMESH_OFFSET UNITYSDK_OFFSET(0x15229660)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_RECTPOINTSTOPIXELSANDFLIPYAXIS_OFFSET UNITYSDK_OFFSET(0x1522AFE0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_RESET_OFFSET UNITYSDK_OFFSET(0x1522B640)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND__CCTOR_OFFSET UNITYSDK_OFFSET(0x1522B670)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0x1522B660)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderChainCommand_TypeDefinitionIndex = 48876;

	class RenderChainCommand
	{
	public:
		static ::System::Int32* StaticGet_k_ID_MainTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RenderChainCommand_TypeDefinitionIndex)->GetStaticField(0xCD78, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_ImmediateOverheadMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChainCommand_TypeDefinitionIndex)->GetStaticField(0xCD80, 1);
		}
		::UnityEngine::UIElements::VisualElement* owner; // 0x18
		::UnityEngine::UIElements::UIR::RenderChainCommand* prev; // 0x20
		::UnityEngine::UIElements::UIR::RenderChainCommand* next; // 0x28
		::System::Boolean closing; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::UIR::CommandType type; // 0x34
		::UnityEngine::UIElements::UIR::State state; // 0x38
		::UnityEngine::UIElements::UIR::MeshHandle* mesh; // 0x50
		::System::Int32 indexOffset; // 0x58
		::System::Int32 indexCount; // 0x5C
		::System::Action* callback; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND__CCTOR_OFFSET))();
		}

		::System::Void Blit(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* A5EC181AC2EC5E6E, ::System::Single E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_BLIT_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E, E3BFEC822C6B4AC6);
		}

		::System::Void ExecuteNonDrawMesh(::UnityEngine::UIElements::UIR::DrawParams* B023A06E50B7BCF4, ::System::Single EFD0E832488DD6FB, ::System::Exception*& AC811D76EB3CA5FF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::DrawParams*, ::System::Single, ::System::Exception*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_EXECUTENONDRAWMESH_OFFSET))(this, B023A06E50B7BCF4, EFD0E832488DD6FB, AC811D76EB3CA5FF);
		}

		static ::UnityEngine::Rect CombineScissorRects(::UnityEngine::Rect BCBD863BF384DDFF, ::UnityEngine::Rect B1C058D5FF8D4FD9)
		{
			return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_COMBINESCISSORRECTS_OFFSET))(BCBD863BF384DDFF, B1C058D5FF8D4FD9);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_RESET_OFFSET))(this);
		}

		static ::UnityEngine::RectInt RectPointsToPixelsAndFlipYAxis(::UnityEngine::Rect E06BE1C1951878ED, ::System::Single EFD0E832488DD6FB)
		{
			return ((::UnityEngine::RectInt(*)(::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINCOMMAND_RECTPOINTSTOPIXELSANDFLIPYAXIS_OFFSET))(E06BE1C1951878ED, EFD0E832488DD6FB);
		}
	};
}
