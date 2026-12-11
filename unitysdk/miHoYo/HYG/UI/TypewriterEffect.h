#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_CALCULATENEXTINTERVAL_OFFSET UNITYSDK_OFFSET(0xCF2A610)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_GETPAUSETIME_OFFSET UNITYSDK_OFFSET(0xCF2A4E0)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_INITIALIZEEFFECT_OFFSET UNITYSDK_OFFSET(0xCF2A870)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCF2AAA0)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_ONFINISH_OFFSET UNITYSDK_OFFSET(0xCF2A410)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_ONSTARTWRITER_OFFSET UNITYSDK_OFFSET(0xCF2A0D0)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_STARTEFFECT_OFFSET UNITYSDK_OFFSET(0xCF2AB50)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_START_OFFSET UNITYSDK_OFFSET(0xCF2A7D0)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xCF2A730)
#define MIHOYO_HYG_UI_TYPEWRITEREFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCF2A700)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TypewriterEffect_TypeDefinitionIndex = 16826;

	class TypewriterEffect : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single charsPerSecond; // 0x20
		::System::Single randomFactor; // 0x24
		::System::Single pauseAtComma; // 0x28
		::System::Single pauseAtPeriod; // 0x2C
		::System::Single pauseAtExclamation; // 0x30
		::System::Single pauseAtQuestion; // 0x34
		::System::String* words; // 0x38
		::System::Boolean isActive; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single timer; // 0x44
		::System::Single currentInterval; // 0x48
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::UI::TextEx* myText; // 0x50
		::System::Int32 currentPos; // 0x58
		::System::Boolean hasInitialized; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnStartWriter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_ONSTARTWRITER_OFFSET))(this);
		}

		::System::Void OnFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_ONFINISH_OFFSET))(this);
		}

		::System::Void CalculateNextInterval()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_CALCULATENEXTINTERVAL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_ONENABLE_OFFSET))(this);
		}

		::System::Void InitializeEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_INITIALIZEEFFECT_OFFSET))(this);
		}

		::System::Void StartEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_STARTEFFECT_OFFSET))(this);
		}

		::System::Single GetPauseTime(::System::Char E145F5940744E463)
		{
			return ((::System::Single(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TYPEWRITEREFFECT_GETPAUSETIME_OFFSET))(this, E145F5940744E463);
		}
	};
}
