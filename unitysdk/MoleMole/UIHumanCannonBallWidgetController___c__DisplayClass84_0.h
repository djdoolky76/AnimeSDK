#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
namespace System { class Action; }

#define MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS84_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B35420)
#define MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS84_0__PLAYACTTIPS_B__0_OFFSET UNITYSDK_OFFSET(0x19B35430)

namespace MoleMole
{
	inline static constexpr unsigned int UIHumanCannonBallWidgetController___c__DisplayClass84_0_TypeDefinitionIndex = 61747;

	class UIHumanCannonBallWidgetController___c__DisplayClass84_0 : public ::System::Object
	{
	public:
		::JCDKDPFBJEG* tips; // 0x10
		::System::Action* onFinished; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS84_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayActTips_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS84_0__PLAYACTTIPS_B__0_OFFSET))(this);
		}
	};
}
