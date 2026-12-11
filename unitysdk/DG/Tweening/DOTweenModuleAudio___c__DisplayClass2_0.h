#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Audio { class AudioMixer; }

#define DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8379990)
#define DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS2_0__DOSETFLOAT_B__0_OFFSET UNITYSDK_OFFSET(0x8379D20)
#define DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS2_0__DOSETFLOAT_B__1_OFFSET UNITYSDK_OFFSET(0x8379D60)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleAudio___c__DisplayClass2_0_TypeDefinitionIndex = 45829;

	class DOTweenModuleAudio___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::String* floatName; // 0x10
		::UnityEngine::Audio::AudioMixer* target; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOSetFloat_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS2_0__DOSETFLOAT_B__0_OFFSET))(this);
		}

		::System::Void _DOSetFloat_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO___C__DISPLAYCLASS2_0__DOSETFLOAT_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
