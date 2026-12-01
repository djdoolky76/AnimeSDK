#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMissionTipsRowWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS156_1__CTOR_OFFSET UNITYSDK_OFFSET(0x18667930)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS156_1__PLAYINTERKNOTTIP_B__2_OFFSET UNITYSDK_OFFSET(0x18667940)
#define MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS156_1__PLAYINTERKNOTTIP_B__3_OFFSET UNITYSDK_OFFSET(0x18667A50)

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsContainerWidgetController___c__DisplayClass156_1_TypeDefinitionIndex = 58880;

	template <typename T>
	class UIMissionTipsContainerWidgetController___c__DisplayClass156_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::MoleMole::UIMissionTipsRowWidgetController* oldTips; // 0x18
		::System::Action* __9__3; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS156_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayInterKnotTip_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS156_1__PLAYINTERKNOTTIP_B__2_OFFSET))(this);
		}

		::System::Void _PlayInterKnotTip_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSCONTAINERWIDGETCONTROLLER___C__DISPLAYCLASS156_1__PLAYINTERKNOTTIP_B__3_OFFSET))(this);
		}
	};
}
