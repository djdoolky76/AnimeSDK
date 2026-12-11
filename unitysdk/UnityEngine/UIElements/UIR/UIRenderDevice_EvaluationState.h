#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/State.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::UIElements::UIR { class Page; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRenderDevice_EvaluationState_TypeDefinitionIndex = 49473;

	struct alignas(8) UIRenderDevice_EvaluationState
	{
		::UnityEngine::MaterialPropertyBlock* stateMatProps; // 0x10
		::UnityEngine::Material* defaultMat; // 0x18
		::UnityEngine::UIElements::UIR::State curState; // 0x20
		::UnityEngine::UIElements::UIR::Page* curPage; // 0x38
		::System::Boolean mustApplyMaterial; // 0x40
		::System::Boolean mustApplyCommonBlock; // 0x41
		::System::Boolean mustApplyStateBlock; // 0x42
		::System::Boolean mustApplyStencil; // 0x43
	};
}
