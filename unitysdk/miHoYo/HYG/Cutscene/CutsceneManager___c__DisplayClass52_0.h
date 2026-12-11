#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutscenePreloadOptions.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class CutsceneManager; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENEMANAGER___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA27DB50)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEMANAGER___C__DISPLAYCLASS52_0__PRELOADBYINDEXINTERNAL_B__0_OFFSET UNITYSDK_OFFSET(0xA27DFE0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneManager___c__DisplayClass52_0_TypeDefinitionIndex = 24345;

	class CutsceneManager___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::System::String* timelinePath; // 0x10
		::miHoYo::HYG::Cutscene::CutscenePreloadOptions options; // 0x18
		::miHoYo::HYG::Cutscene::CutsceneManager* __4__this; // 0x40
		::System::Action* loadCallback; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEMANAGER___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Void _PreloadByIndexInternal_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEMANAGER___C__DISPLAYCLASS52_0__PRELOADBYINDEXINTERNAL_B__0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}
	};
}
