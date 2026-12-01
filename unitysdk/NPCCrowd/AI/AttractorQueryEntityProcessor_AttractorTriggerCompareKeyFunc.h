#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Container/NativeHashSet_2.h"
#include "unitysdk/NPCCrowd/Ability/NPCAbilityMoveAvoidanceProcessors_NavigationObstacleCellCompareKeyFunc.h"
#include "unitysdk/NPCCrowd/Ability/NPCEntityNativeData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Container/CellLocation.h"
#include "unitysdk/Foundation/Container/HierarchicalHashGrid2D_2.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItem.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItemEqualsFunc.h"

namespace NPCCrowd::AI { class AttractorRuntime; }

#define NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_COMPARE_OFFSET UNITYSDK_OFFSET(0x5C7EE0)
#define NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_FOUNDATION_CONTAINER_IHIERARCHICALHASHGRIDCOMPAREKEYFUNC_NPCCROWD_ABILITY_NAVIGATIONOBSTACLEITEM__GETKEY_OFFSET UNITYSDK_OFFSET(0x5C7FB0)
#define NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_GETCELLKEY_OFFSET UNITYSDK_OFFSET(0x5C7E30)
#define NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_GETKEY_OFFSET UNITYSDK_OFFSET(0x5C7ED0)
#define NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x5C7C90)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorQueryEntityProcessor_AttractorTriggerCompareKeyFunc_TypeDefinitionIndex = 89063;

	struct alignas(8) AttractorQueryEntityProcessor_AttractorTriggerCompareKeyFunc
	{
		::NPCCrowd::AI::AttractorRuntime* _runtime; // 0x10
		::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> _data; // 0x18
		::System::Byte _padding0[0x18];
		::NPCCrowd::Ability::NPCAbilityMoveAvoidanceProcessors_NavigationObstacleCellCompareKeyFunc _distanceComparer; // 0x38

		::System::Void _ctor(::NPCCrowd::AI::AttractorRuntime* runtime, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc> grid, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> data)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorRuntime*, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc>, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData>))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC__CTOR_OFFSET))(this, runtime, grid, data);
		}

		::System::Double GetCellKey(::Foundation::Container::CellLocation cell)
		{
			return ((::System::Double(*)(::PVOID, ::Foundation::Container::CellLocation))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_GETCELLKEY_OFFSET))(this, cell);
		}

		::System::Double GetKey(::NPCCrowd::Ability::NavigationObstacleItem& item)
		{
			return ((::System::Double(*)(::PVOID, ::NPCCrowd::Ability::NavigationObstacleItem&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_GETKEY_OFFSET))(this, item);
		}

		::System::Int32 Compare(::System::Double x, ::System::Double y)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_COMPARE_OFFSET))(this, x, y);
		}

		::System::Double Foundation_Container_IHierarchicalHashGridCompareKeyFunc_NPCCrowd_Ability_NavigationObstacleItem__GetKey(::NPCCrowd::Ability::NavigationObstacleItem& item)
		{
			return ((::System::Double(*)(::PVOID, ::NPCCrowd::Ability::NavigationObstacleItem&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORQUERYENTITYPROCESSOR_ATTRACTORTRIGGERCOMPAREKEYFUNC_FOUNDATION_CONTAINER_IHIERARCHICALHASHGRIDCOMPAREKEYFUNC_NPCCROWD_ABILITY_NAVIGATIONOBSTACLEITEM__GETKEY_OFFSET))(this, item);
		}
	};
}
