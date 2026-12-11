#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"

namespace System { class Object; }

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleValueManaged_TypeDefinitionIndex = 48745;

	struct alignas(8) StyleValueManaged
	{
		::UnityEngine::UIElements::StyleSheets::StylePropertyId id; // 0x10
		::UnityEngine::UIElements::StyleKeyword keyword; // 0x14
		::System::Object* value; // 0x18
	};
}
