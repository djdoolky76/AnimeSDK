#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ZenkovClockPagesRuntimeManager_AIONIDIJJCO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationClipPlayable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole { class ZenkovClockPagesRuntimeManager_ClockPageBinding; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_ZENKOVCLOCKPAGESRUNTIMEMANAGER_LJCKHNCLNJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB722A0)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovClockPagesRuntimeManager_LJCKHNCLNJP_TypeDefinitionIndex = 28155;

	class ZenkovClockPagesRuntimeManager_LJCKHNCLNJP : public ::System::Object
	{
	public:
		::UnityEngine::Animator* OMAKEFHEICM; // 0x10
		::MoleMole::ZenkovClockPagesRuntimeManager_ClockPageBinding* CEGODPEADCB; // 0x18
		::System::Boolean LCGAOMJLLPM; // 0x20
		::System::Boolean FIBIMBNICKG; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single LPAOOCJHMIA; // 0x24
		::MoleMole::ZenkovClockPagesRuntimeManager_AIONIDIJJCO PFAJIJLOCEI; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO; // 0x30
		::UnityEngine::Animations::AnimationClipPlayable MKPBPFKMDNP; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVCLOCKPAGESRUNTIMEMANAGER_LJCKHNCLNJP__CTOR_OFFSET))(this);
		}
	};
}
