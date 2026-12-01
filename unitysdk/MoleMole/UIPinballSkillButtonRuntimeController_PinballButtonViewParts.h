#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
namespace UnityEngine { class RectTransform; }

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballSkillButtonRuntimeController_PinballButtonViewParts_TypeDefinitionIndex = 82333;

	struct alignas(8) UIPinballSkillButtonRuntimeController_PinballButtonViewParts
	{
		::EBCLJGKEICM* Button; // 0x10
		::UnityEngine::RectTransform* KeyPanel; // 0x18
		::FBHGBBPGIDE* RecoveryMask; // 0x20
		::FBHGBBPGIDE* CountMask; // 0x28
	};
}
