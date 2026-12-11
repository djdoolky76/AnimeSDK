#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_LAYOUT_OFFSET UNITYSDK_OFFSET(0xBC9B970)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBC9C7A0)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_SETX_OFFSET UNITYSDK_OFFSET(0xBC9BD30)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_STARTMARQUEE_OFFSET UNITYSDK_OFFSET(0xBC9BE40)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_STOPMARQUEE_OFFSET UNITYSDK_OFFSET(0xBC9C6D0)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_TICK_OFFSET UNITYSDK_OFFSET(0xBC9C190)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS_UPDATE_OFFSET UNITYSDK_OFFSET(0xBC9C060)
#define MIHOYO_HYG_UI_LOOPMARQUEETEXTS__CTOR_OFFSET UNITYSDK_OFFSET(0xBC9C770)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LoopMarqueeTexts_TypeDefinitionIndex = 10384;

	class LoopMarqueeTexts : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::RectTransform*>* _items; // 0x20
		::Il2CppArray<::miHoYo::HYG::UI::TextEx*>* _textExs; // 0x28
		::System::Single _interval; // 0x30
		::System::Single _step; // 0x34
		::System::Single _gap; // 0x38
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Int32>* _order; // 0x40
		::Il2CppArray<::System::Single>* _width; // 0x48
		::System::Single _acc; // 0x50
		::System::Boolean _playing; // 0x54
		::System::Byte _padding1[0x3];
		::System::Int32 _requestVersion; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS__CTOR_OFFSET))(this);
		}

		::System::Void Layout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_LAYOUT_OFFSET))(this);
		}

		::System::Void StartMarquee(::Il2CppArray<::System::String*>* F9EADC5FE9DA9237)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_STARTMARQUEE_OFFSET))(this, F9EADC5FE9DA9237);
		}

		static ::System::Void SetX(::UnityEngine::RectTransform* AC56E011A0135032, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_SETX_OFFSET))(AC56E011A0135032, EFF1A49B2A0B062F);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_UPDATE_OFFSET))(this);
		}

		::System::Void StopMarquee()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_STOPMARQUEE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_TICK_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOOPMARQUEETEXTS_ONDISABLE_OFFSET))(this);
		}
	};
}
