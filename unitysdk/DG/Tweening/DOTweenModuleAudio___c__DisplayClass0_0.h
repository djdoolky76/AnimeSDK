#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AudioSource; }

#define DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8379B10)
#define DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS0_0__DOFADE_B__0_OFFSET UNITYSDK_OFFSET(0x8379C80)
#define DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS0_0__DOFADE_B__1_OFFSET UNITYSDK_OFFSET(0x8379CA0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleAudio___c__DisplayClass0_0_TypeDefinitionIndex = 45827;

	class DOTweenModuleAudio___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::UnityEngine::AudioSource* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOFade_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS0_0__DOFADE_B__0_OFFSET))(this);
		}

		::System::Void _DOFade_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS0_0__DOFADE_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
