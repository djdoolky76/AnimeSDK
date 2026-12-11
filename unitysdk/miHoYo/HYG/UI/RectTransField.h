#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UI/FieldVariant.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int RectTransField_TypeDefinitionIndex = 6876;

	struct alignas(8) RectTransField
	{
		::UnityEngine::RectTransform* target; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::FieldVariant>* variants; // 0x18
	};
}
