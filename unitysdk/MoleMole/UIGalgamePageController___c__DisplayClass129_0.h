#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CPGPADFLJEC;
namespace MoleMole { class UIGalgamePageController; }
namespace System { class String; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS129_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19414330)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS129_0__PLAYVOICEANDEMOSYNC_B__0_OFFSET UNITYSDK_OFFSET(0x19414340)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass129_0_TypeDefinitionIndex = 88757;

	class UIGalgamePageController___c__DisplayClass129_0 : public ::System::Object
	{
	public:
		::CPGPADFLJEC* playable; // 0x10
		::MoleMole::UIGalgamePageController* __4__this; // 0x18
		::System::String* voiceKey; // 0x20
		::System::String* facialKey; // 0x28
		::System::String* poseKey; // 0x30
		::System::Int32 location; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS129_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayVoiceAndEmoSync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS129_0__PLAYVOICEANDEMOSYNC_B__0_OFFSET))(this);
		}
	};
}
