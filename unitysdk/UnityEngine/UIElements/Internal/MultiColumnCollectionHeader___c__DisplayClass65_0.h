#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DropdownMenuAction_Status.h"

namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class DropdownMenuAction; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS65_0__CTOR_OFFSET UNITYSDK_OFFSET(0x152F6570)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS65_0__ONCONTEXTUALMENUMANIPULATOR_B__1_OFFSET UNITYSDK_OFFSET(0x152F7260)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS65_0__ONCONTEXTUALMENUMANIPULATOR_B__2_OFFSET UNITYSDK_OFFSET(0x152F72B0)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnCollectionHeader___c__DisplayClass65_0_TypeDefinitionIndex = 49371;

	class MultiColumnCollectionHeader___c__DisplayClass65_0 : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::Column* column; // 0x10
		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS65_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnContextualMenuManipulator_b__1(::UnityEngine::UIElements::DropdownMenuAction* BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenuAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS65_0__ONCONTEXTUALMENUMANIPULATOR_B__1_OFFSET))(this, BF834F5665C88EA2);
		}

		::UnityEngine::UIElements::DropdownMenuAction_Status _OnContextualMenuManipulator_b__2(::UnityEngine::UIElements::DropdownMenuAction* BF834F5665C88EA2)
		{
			return ((::UnityEngine::UIElements::DropdownMenuAction_Status(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenuAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER___C__DISPLAYCLASS65_0__ONCONTEXTUALMENUMANIPULATOR_B__2_OFFSET))(this, BF834F5665C88EA2);
		}
	};
}
