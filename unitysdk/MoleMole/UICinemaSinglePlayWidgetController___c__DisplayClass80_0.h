#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CinemaSingleBeatMapConfig_BeatMap_BeatItem.h"
#include "unitysdk/System/Object.h"

class PNGCJBEJHMN_NPNFCLAIIBI;
namespace MoleMole { class UICinemaSingleBadBubbleWidgetController; }
namespace MoleMole { class UICinemaSinglePlayWidgetController; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE3C430)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__1_OFFSET UNITYSDK_OFFSET(0x1BE3C440)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__2_OFFSET UNITYSDK_OFFSET(0x1BE3C650)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__3_OFFSET UNITYSDK_OFFSET(0x1BE3C5E0)
#define MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__4_OFFSET UNITYSDK_OFFSET(0x1BE3C7E0)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaSinglePlayWidgetController___c__DisplayClass80_0_TypeDefinitionIndex = 94269;

	class UICinemaSinglePlayWidgetController___c__DisplayClass80_0 : public ::System::Object
	{
	public:
		::MoleMole::UICinemaSingleBadBubbleWidgetController* bubbleWidget; // 0x10
		::System::Action* __9__3; // 0x18
		::MoleMole::UICinemaSinglePlayWidgetController* __4__this; // 0x20
		::System::Func_1<::System::Int32>* onClick; // 0x28
		::System::Action* __9__4; // 0x30
		::PNGCJBEJHMN_NPNFCLAIIBI* locationView; // 0x38
		::MoleMole::CinemaSingleBeatMapConfig_BeatMap_BeatItem item; // 0x40
		::System::Int32 bubbleLocation; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _ShowBadBubble_b__1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__1_OFFSET))(this);
		}

		::System::Void _ShowBadBubble_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__3_OFFSET))(this);
		}

		::System::Void _ShowBadBubble_b__2(::System::Boolean _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__2_OFFSET))(this, _);
		}

		::System::Void _ShowBadBubble_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLEPLAYWIDGETCONTROLLER___C__DISPLAYCLASS80_0__SHOWBADBUBBLE_B__4_OFFSET))(this);
		}
	};
}
