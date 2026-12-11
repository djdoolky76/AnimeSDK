#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleValue_TypeDefinitionIndex = 49123;

	struct alignas(4) StyleValue
	{
		::UnityEngine::UIElements::StyleSheets::StylePropertyId id; // 0x10
		::UnityEngine::UIElements::StyleKeyword keyword; // 0x14
		::System::Single number; // 0x18
		::UnityEngine::UIElements::Length length; // 0x18
		::UnityEngine::Color color; // 0x18
		::System::Runtime::InteropServices::GCHandle resource; // 0x18
		::UnityEngine::UIElements::BackgroundPosition position; // 0x18
		::UnityEngine::UIElements::BackgroundRepeat repeat; // 0x18
	};
}
