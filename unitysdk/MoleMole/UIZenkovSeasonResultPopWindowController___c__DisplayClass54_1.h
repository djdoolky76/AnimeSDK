#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class UIZenkovResultNumWidgetController; }

#define MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS54_1__CTOR_OFFSET UNITYSDK_OFFSET(0x140A4190)
#define MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS54_1__PLAYRESULTANIMATION_B__3_OFFSET UNITYSDK_OFFSET(0x140A41A0)
#define MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS54_1__PLAYRESULTANIMATION_B__4_OFFSET UNITYSDK_OFFSET(0x140A4280)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovSeasonResultPopWindowController___c__DisplayClass54_1_TypeDefinitionIndex = 75740;

	template <typename T>
	class UIZenkovSeasonResultPopWindowController___c__DisplayClass54_1 : public ::System::Object
	{
	public:
		::System::ValueTuple_2<::MoleMole::UIZenkovResultNumWidgetController*, ::System::Int32> pair; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* CS___8__locals1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS54_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayResultAnimation_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS54_1__PLAYRESULTANIMATION_B__3_OFFSET))(this);
		}

		::System::Void _PlayResultAnimation_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONRESULTPOPWINDOWCONTROLLER___C__DISPLAYCLASS54_1__PLAYRESULTANIMATION_B__4_OFFSET))(this);
		}
	};
}
