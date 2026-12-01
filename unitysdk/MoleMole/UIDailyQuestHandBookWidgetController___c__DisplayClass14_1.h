#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__CTOR_OFFSET UNITYSDK_OFFSET(0x193EB890)
#define MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYPLAYCANTAKEREWARDEFFECT_B__3_OFFSET UNITYSDK_OFFSET(0x193EB8A0)
#define MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYPLAYCANTAKEREWARDEFFECT_B__4_OFFSET UNITYSDK_OFFSET(0x193EB900)
#define MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYPLAYCANTAKEREWARDEFFECT_B__5_OFFSET UNITYSDK_OFFSET(0x193EB990)

namespace MoleMole
{
	inline static constexpr unsigned int UIDailyQuestHandBookWidgetController___c__DisplayClass14_1_TypeDefinitionIndex = 59873;

	template <typename T>
	class UIDailyQuestHandBookWidgetController___c__DisplayClass14_1 : public ::System::Object
	{
	public:
		::System::Action* onFinish; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Action* __9__5; // 0x20
		::System::Int32 fromLevel; // 0x28
		::System::Single duration; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__CTOR_OFFSET))(this);
		}

		::System::Void _TryPlayCanTakeRewardEffect_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYPLAYCANTAKEREWARDEFFECT_B__3_OFFSET))(this);
		}

		::System::Void _TryPlayCanTakeRewardEffect_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYPLAYCANTAKEREWARDEFFECT_B__4_OFFSET))(this);
		}

		::System::Void _TryPlayCanTakeRewardEffect_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS14_1__TRYPLAYCANTAKEREWARDEFFECT_B__5_OFFSET))(this);
		}
	};
}
