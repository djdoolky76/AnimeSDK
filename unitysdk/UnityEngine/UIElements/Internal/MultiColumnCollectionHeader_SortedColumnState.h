#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/SortDirection.h"

namespace UnityEngine::UIElements { class SortColumnDescription; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SORTEDCOLUMNSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x152F3AF0)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnCollectionHeader_SortedColumnState_TypeDefinitionIndex = 49370;

	struct alignas(8) MultiColumnCollectionHeader_SortedColumnState
	{
		::UnityEngine::UIElements::SortColumnDescription* columnDesc; // 0x10
		::UnityEngine::UIElements::SortDirection direction; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::SortColumnDescription* A647DED12DEDADCB, ::UnityEngine::UIElements::SortDirection BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescription*, ::UnityEngine::UIElements::SortDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_SORTEDCOLUMNSTATE__CTOR_OFFSET))(this, A647DED12DEDADCB, BCE7ABB9696C7107);
		}
	};
}
