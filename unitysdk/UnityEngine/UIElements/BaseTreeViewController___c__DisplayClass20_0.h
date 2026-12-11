#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class BaseTreeViewController; }
namespace UnityEngine::UIElements { class ReusableTreeViewItem; }

#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER___C__DISPLAYCLASS20_0__CTOR_OFFSET UNITYSDK_OFFSET(0x152E2FB0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER___C__DISPLAYCLASS20_0__POSTINITREGISTRATION_B__0_OFFSET UNITYSDK_OFFSET(0x152E3E30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseTreeViewController___c__DisplayClass20_0_TypeDefinitionIndex = 49303;

	class BaseTreeViewController___c__DisplayClass20_0 : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::BaseTreeViewController* __4__this; // 0x10
		::UnityEngine::UIElements::ReusableTreeViewItem* treeItem; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER___C__DISPLAYCLASS20_0__CTOR_OFFSET))(this);
		}

		::System::Void _PostInitRegistration_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER___C__DISPLAYCLASS20_0__POSTINITREGISTRATION_B__0_OFFSET))(this);
		}
	};
}
