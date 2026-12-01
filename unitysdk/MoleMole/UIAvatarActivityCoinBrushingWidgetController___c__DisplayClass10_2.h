#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GAGIMLEOGPE;

#define MOLEMOLE_UIAVATARACTIVITYCOINBRUSHINGWIDGETCONTROLLER___C__DISPLAYCLASS10_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA56090)
#define MOLEMOLE_UIAVATARACTIVITYCOINBRUSHINGWIDGETCONTROLLER___C__DISPLAYCLASS10_2__REFRESHVIEW_B__2_OFFSET UNITYSDK_OFFSET(0x1CA560A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarActivityCoinBrushingWidgetController___c__DisplayClass10_2_TypeDefinitionIndex = 50330;

	template <typename T1, typename T2>
	class UIAvatarActivityCoinBrushingWidgetController___c__DisplayClass10_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int32 i; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARACTIVITYCOINBRUSHINGWIDGETCONTROLLER___C__DISPLAYCLASS10_2__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshView_b__2(::GAGIMLEOGPE* match)
		{
			return ((::System::Boolean(*)(::PVOID, ::GAGIMLEOGPE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARACTIVITYCOINBRUSHINGWIDGETCONTROLLER___C__DISPLAYCLASS10_2__REFRESHVIEW_B__2_OFFSET))(this, match);
		}
	};
}
