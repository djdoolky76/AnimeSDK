#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
namespace MoleMole::Battle { class AnimatorParamControl; }

#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS87_1__CTOR_OFFSET UNITYSDK_OFFSET(0x19DFD9A0)
#define MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS87_1__INLEVELPLAYSTORYNODE_B__1_OFFSET UNITYSDK_OFFSET(0x19DFD9B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityChatPlayWidgetController___c__DisplayClass87_1_TypeDefinitionIndex = 68683;

	template <typename T>
	class UIMainCityChatPlayWidgetController___c__DisplayClass87_1 : public ::System::Object
	{
	public:
		::MoleMole::Battle::AnimatorParamControl* animatorParamControl; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::DKDEPLEBEDP* animatorComponent; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS87_1__CTOR_OFFSET))(this);
		}

		::System::Void _InLevelPlayStoryNode_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCHATPLAYWIDGETCONTROLLER___C__DISPLAYCLASS87_1__INLEVELPLAYSTORYNODE_B__1_OFFSET))(this);
		}
	};
}
