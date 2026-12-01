#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
class JCDKDPFBJEG;
namespace UnityEngine { class RectTransform; }
namespace miHoYoEmotion { class EmoSync; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6DF5D0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__PLAYNPCFADEACTIONS_B__1_OFFSET UNITYSDK_OFFSET(0x1C6DF5E0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__PLAYNPCFADEACTIONS_B__2_OFFSET UNITYSDK_OFFSET(0x1C6DF650)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__PLAYNPCFADEACTIONS_B__3_OFFSET UNITYSDK_OFFSET(0x1C6DF7D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass552_2_TypeDefinitionIndex = 88736;

	template <typename T1, typename T2>
	class UIGalgamePageController___c__DisplayClass552_2 : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* stageNodeRoot; // 0x10
		::UnityEngine::RectTransform* whiteBGRoot; // 0x18
		::JCDKDPFBJEG* moveOutStageAnim; // 0x20
		::System::Object* CS___8__locals2; // 0x28
		::IHKDCKGJBDF* avatarSetting; // 0x30
		::miHoYoEmotion::EmoSync* emoSync; // 0x38
		::System::Int32 location; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeActions_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__PLAYNPCFADEACTIONS_B__1_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeActions_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__PLAYNPCFADEACTIONS_B__2_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeActions_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_2__PLAYNPCFADEACTIONS_B__3_OFFSET))(this);
		}
	};
}
