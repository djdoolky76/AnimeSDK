#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF7C490)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_1__PLAYNPCFADEOUT_B__1_OFFSET UNITYSDK_OFFSET(0x1BF7C4A0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_1__PLAYNPCFADEOUT_B__2_OFFSET UNITYSDK_OFFSET(0x1BF7C4E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass549_1_TypeDefinitionIndex = 88739;

	template <typename T>
	class UIGalgamePageController___c__DisplayClass549_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::UnityEngine::RectTransform* stageNodeRoot; // 0x18
		::IHKDCKGJBDF* avatarSetting; // 0x20
		::UnityEngine::RectTransform* whiteBGRoot; // 0x28
		::System::Int32 location; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeOut_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_1__PLAYNPCFADEOUT_B__1_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeOut_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_1__PLAYNPCFADEOUT_B__2_OFFSET))(this);
		}
	};
}
