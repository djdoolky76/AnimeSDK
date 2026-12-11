#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class SortColumnDescription; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS71_0__CTOR_OFFSET UNITYSDK_OFFSET(0x152F6830)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS71_0__UPDATESORTCOLUMNDESCRIPTIONSONCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x152F7390)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnCollectionHeader___c__DisplayClass71_0_TypeDefinitionIndex = 49372;

	class MultiColumnCollectionHeader___c__DisplayClass71_0 : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::Column* column; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS71_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _UpdateSortColumnDescriptionsOnClick_b__0(::UnityEngine::UIElements::SortColumnDescription* AA42009FA25CF70C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::SortColumnDescription*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS71_0__UPDATESORTCOLUMNDESCRIPTIONSONCLICK_B__0_OFFSET))(this, AA42009FA25CF70C);
		}
	};
}
