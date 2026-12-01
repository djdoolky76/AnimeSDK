#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace MoleMole { class UIZenkovMissionRowWidgetController; }
namespace System { class Action; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVMISSIONROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1AA100)
#define MOLEMOLE_UIZENKOVMISSIONROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__SETDATA_B__0_OFFSET UNITYSDK_OFFSET(0x1B1AA110)
#define MOLEMOLE_UIZENKOVMISSIONROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__SETDATA_B__1_OFFSET UNITYSDK_OFFSET(0x1B1AA4C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMissionRowWidgetController___c__DisplayClass5_0_TypeDefinitionIndex = 80644;

	class UIZenkovMissionRowWidgetController___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* root; // 0x10
		::System::Action* __9__1; // 0x18
		::MoleMole::UIZenkovMissionRowWidgetController* __4__this; // 0x20
		::NLIHOEHICEJ* zenkovModel; // 0x28
		::System::Int32 itemId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMISSIONROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetData_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMISSIONROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__SETDATA_B__0_OFFSET))(this);
		}

		::System::Void _SetData_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMISSIONROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__SETDATA_B__1_OFFSET))(this);
		}
	};
}
