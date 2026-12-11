#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/RenderDataDirtyTypeClasses.h"
#include "unitysdk/UnityEngine/UIElements/UIR/RenderDataDirtyTypes.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_CLEARDIRTY_OFFSET UNITYSDK_OFFSET(0x151E1EA0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_ENSUREFITS_OFFSET UNITYSDK_OFFSET(0x151E0F90)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_REGISTERDIRTY_OFFSET UNITYSDK_OFFSET(0x151DECD0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_RESET_OFFSET UNITYSDK_OFFSET(0x151E2180)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderChain_DepthOrderedDirtyTracking_TypeDefinitionIndex = 48629;

	struct alignas(8) RenderChain_DepthOrderedDirtyTracking
	{
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* heads; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* tails; // 0x18
		::Il2CppArray<::System::Int32>* minDepths; // 0x20
		::Il2CppArray<::System::Int32>* maxDepths; // 0x28
		::System::UInt32 dirtyID; // 0x30

		::System::Void EnsureFits(::System::Int32 B30C745A59497340)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_ENSUREFITS_OFFSET))(this, B30C745A59497340);
		}

		::System::Void RegisterDirty(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderDataDirtyTypes E5452FB18FC2D3DA, ::UnityEngine::UIElements::UIR::RenderDataDirtyTypeClasses F1CEA3CCDADB6274)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderDataDirtyTypes, ::UnityEngine::UIElements::UIR::RenderDataDirtyTypeClasses))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_REGISTERDIRTY_OFFSET))(this, F0C4ECA279DECEFD, E5452FB18FC2D3DA, F1CEA3CCDADB6274);
		}

		::System::Void ClearDirty(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderDataDirtyTypes EBA5242B152938FF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderDataDirtyTypes))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_CLEARDIRTY_OFFSET))(this, F0C4ECA279DECEFD, EBA5242B152938FF);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DEPTHORDEREDDIRTYTRACKING_RESET_OFFSET))(this);
		}
	};
}
