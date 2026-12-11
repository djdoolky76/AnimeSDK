#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"

namespace System { class String; }

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnCollectionHeader_ViewState_ColumnState_TypeDefinitionIndex = 49367;

	struct alignas(8) MultiColumnCollectionHeader_ViewState_ColumnState
	{
		::System::Int32 index; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::System::Single actualWidth; // 0x20
		::UnityEngine::UIElements::Length width; // 0x24
		::System::Boolean visible; // 0x2C
	};
}
