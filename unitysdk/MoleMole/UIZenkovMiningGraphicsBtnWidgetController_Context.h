#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KGAEGGJLLHK;
class PPOCBGAFHJM;

#define MOLEMOLE_UIZENKOVMININGGRAPHICSBTNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x16AA43B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningGraphicsBtnWidgetController_Context_TypeDefinitionIndex = 76347;

	class UIZenkovMiningGraphicsBtnWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PPOCBGAFHJM* CardPos; // 0x28
		::KGAEGGJLLHK* Item; // 0x30
		::System::Boolean ShowDurabilityRedMask; // 0x38
		::System::Boolean SpecialMaskActive; // 0x39
		::System::Boolean NormalActive; // 0x3A
		::System::Boolean EmptyActive; // 0x3B
		::System::Boolean ShowMachineNumber; // 0x3C
		::System::Boolean IconLightActive; // 0x3D
		::System::Boolean Interactable; // 0x3E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGGRAPHICSBTNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
