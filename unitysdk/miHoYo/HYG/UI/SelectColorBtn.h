#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_UI_SELECTCOLORBTN_CLEARACTION_OFFSET UNITYSDK_OFFSET(0xA0D54E0)
#define MIHOYO_HYG_UI_SELECTCOLORBTN_ONCLICKBTN_OFFSET UNITYSDK_OFFSET(0xA0D57E0)
#define MIHOYO_HYG_UI_SELECTCOLORBTN_RESET_OFFSET UNITYSDK_OFFSET(0xA0D55A0)
#define MIHOYO_HYG_UI_SELECTCOLORBTN_SELECT_OFFSET UNITYSDK_OFFSET(0xA0D53C0)
#define MIHOYO_HYG_UI_SELECTCOLORBTN__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D5580)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SelectColorBtn_TypeDefinitionIndex = 23791;

	class SelectColorBtn : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UI::Image*>* lightColorPic; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::UI::Image*>* darkColorPic; // 0x28
		::UnityEngine::GameObject* selectRoot; // 0x30
		::UnityEngine::GameObject* unSelectRoot; // 0x38
		::System::UInt32 clickEvent; // 0x40
		::System::Int32 _index; // 0x44
		::System::Action_1<::System::Int32>* _onClick; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SELECTCOLORBTN__CTOR_OFFSET))(this);
		}

		::System::Void Select(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SELECTCOLORBTN_SELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void ClearAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SELECTCOLORBTN_CLEARACTION_OFFSET))(this);
		}

		::System::Void Reset(::UnityEngine::Color A7DD30A675D52E9A, ::UnityEngine::Color EA733BBD8BBC5F71, ::System::Int32 A49D34EC4D431153, ::System::Action_1<::System::Int32>* E45ACF7724ED1310)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SELECTCOLORBTN_RESET_OFFSET))(this, A7DD30A675D52E9A, EA733BBD8BBC5F71, A49D34EC4D431153, E45ACF7724ED1310);
		}

		::System::Void OnClickBtn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SELECTCOLORBTN_ONCLICKBTN_OFFSET))(this);
		}
	};
}
