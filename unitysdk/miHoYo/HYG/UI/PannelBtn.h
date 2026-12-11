#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_UI_PANNELBTN_CLEARSELECTACTION_OFFSET UNITYSDK_OFFSET(0xC259C90)
#define MIHOYO_HYG_UI_PANNELBTN_ONCLICKITEM_OFFSET UNITYSDK_OFFSET(0xC25A380)
#define MIHOYO_HYG_UI_PANNELBTN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC25A250)
#define MIHOYO_HYG_UI_PANNELBTN_RESET_OFFSET UNITYSDK_OFFSET(0xC259E50)
#define MIHOYO_HYG_UI_PANNELBTN_SELECTICON_OFFSET UNITYSDK_OFFSET(0xC259D30)
#define MIHOYO_HYG_UI_PANNELBTN__CTOR_OFFSET UNITYSDK_OFFSET(0xC259C20)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int PannelBtn_TypeDefinitionIndex = 12067;

	class PannelBtn : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Image* unchoosedIcon; // 0x20
		::UnityEngine::UI::Image* choosedIcon; // 0x28
		::UnityEngine::GameObject* unchoosedObj; // 0x30
		::UnityEngine::GameObject* choosedObj; // 0x38
		::System::UInt32 clickEvent; // 0x40
		::System::Int32 _index; // 0x44
		::System::Action_1<::System::Int32>* _onSelect; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* _handles; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PANNELBTN__CTOR_OFFSET))(this);
		}

		::System::Void ClearSelectAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PANNELBTN_CLEARSELECTACTION_OFFSET))(this);
		}

		::System::Void SelectIcon(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PANNELBTN_SELECTICON_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void Reset(::System::Int32 A49D34EC4D431153, ::System::String* EA311512C4774163, ::System::String* B275B4552C87C4D8, ::System::Boolean E7AA0186840D805A, ::System::Action_1<::System::Int32>* AD8E104B64C59A1C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PANNELBTN_RESET_OFFSET))(this, A49D34EC4D431153, EA311512C4774163, B275B4552C87C4D8, E7AA0186840D805A, AD8E104B64C59A1C);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PANNELBTN_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnClickItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PANNELBTN_ONCLICKITEM_OFFSET))(this);
		}
	};
}
