#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/TextEx.h"

namespace MiHoYo::SDK { class HrefClickEvent; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_UI_LINKTEXT_GETOUTPUTTEXT_OFFSET UNITYSDK_OFFSET(0xD125410)
#define MIHOYO_HYG_UI_LINKTEXT_GET_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0xD125CA0)
#define MIHOYO_HYG_UI_LINKTEXT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xD125C70)
#define MIHOYO_HYG_UI_LINKTEXT_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xD124E80)
#define MIHOYO_HYG_UI_LINKTEXT_REPLACERICHTEXT_OFFSET UNITYSDK_OFFSET(0xD125130)
#define MIHOYO_HYG_UI_LINKTEXT_SET_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0xD1253D0)
#define MIHOYO_HYG_UI_LINKTEXT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xD1253E0)
#define MIHOYO_HYG_UI_LINKTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD125330)
#define MIHOYO_HYG_UI_LINKTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD124CF0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LinkText_TypeDefinitionIndex = 17361;

	class LinkText : public ::miHoYo::HYG::UI::TextEx
	{
	public:
		static ::System::Text::StringBuilder** StaticGet_s_TextBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(LinkText_TypeDefinitionIndex)->GetStaticField(0x10750, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet_s_HrefRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(LinkText_TypeDefinitionIndex)->GetStaticField(0x10758, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* m_HrefInfos; // 0x860
		::MiHoYo::SDK::HrefClickEvent* m_OnHrefClick; // 0x868

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT__CCTOR_OFFSET))();
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::String* ReplaceRichText(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_REPLACERICHTEXT_OFFSET))(this, B672955B96487E21);
		}

		::System::Void set_onHrefClick(::MiHoYo::SDK::HrefClickEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::HrefClickEvent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_SET_ONHREFCLICK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_GET_TEXT_OFFSET))(this);
		}

		::System::String* GetOutputText(::System::String* FFCB19EF6D258C1F)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_GETOUTPUTTEXT_OFFSET))(this, FFCB19EF6D258C1F);
		}

		::MiHoYo::SDK::HrefClickEvent* get_onHrefClick()
		{
			return ((::MiHoYo::SDK::HrefClickEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_GET_ONHREFCLICK_OFFSET))(this);
		}
	};
}
