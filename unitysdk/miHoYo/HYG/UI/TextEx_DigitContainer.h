#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace DG::Tweening { class Tween; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_DESTROY_OFFSET UNITYSDK_OFFSET(0xC661810)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_HIDE_OFFSET UNITYSDK_OFFSET(0xC660B50)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_RESET_OFFSET UNITYSDK_OFFSET(0xC6603D0)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_ROLLDIGIT_OFFSET UNITYSDK_OFFSET(0xC6605E0)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_SETDIGIT_OFFSET UNITYSDK_OFFSET(0xC660C20)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_SYNCCOLOR_OFFSET UNITYSDK_OFFSET(0xC65F7E0)
#define MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xC663570)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx_DigitContainer_TypeDefinitionIndex = 13650;

	class TextEx_DigitContainer : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::TextEx* _nextText; // 0x10
		::UnityEngine::RectTransform* _container; // 0x18
		::miHoYo::HYG::UI::TextEx* _currentText; // 0x20
		::System::Single _height; // 0x28

		::System::Void _ctor(::UnityEngine::RectTransform* B870C43B1E295F4F, ::miHoYo::HYG::UI::TextEx* E15BC15B2992CC86, ::miHoYo::HYG::UI::TextEx* A73EB134D8D84A4D, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::miHoYo::HYG::UI::TextEx*, ::miHoYo::HYG::UI::TextEx*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER__CTOR_OFFSET))(this, B870C43B1E295F4F, E15BC15B2992CC86, A73EB134D8D84A4D, FD358CE667466C93);
		}

		::System::Void SetDigit(::System::Int32 E49DAE4177E7AD59)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_SETDIGIT_OFFSET))(this, E49DAE4177E7AD59);
		}

		::System::Void SyncColor(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_SYNCCOLOR_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_HIDE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_RESET_OFFSET))(this);
		}

		::DG::Tweening::Tween* RollDigit(::System::Int32 B96A49B3B534C76C, ::System::Int32 A135D2DEF75B2705, ::System::Int32 F59855CCB64FDC35, ::System::Single AFD5C6E23FE127FA, ::System::Boolean FB575A55354B49B9, ::System::Boolean F3BFB04EC9007124, ::DG::Tweening::Ease F70215200B51D233)
		{
			return ((::DG::Tweening::Tween*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_ROLLDIGIT_OFFSET))(this, B96A49B3B534C76C, A135D2DEF75B2705, F59855CCB64FDC35, AFD5C6E23FE127FA, FB575A55354B49B9, F3BFB04EC9007124, F70215200B51D233);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_DIGITCONTAINER_DESTROY_OFFSET))(this);
		}
	};
}
