#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAP_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xB0F4AB0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAP_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xB0F4A90)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAP_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xB0F4AD0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAP_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0xB0F4AC0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F4AA0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMap_TypeDefinitionIndex = 6310;

	class TextMap : public ::System::Object
	{
	public:
		::System::String* _textid_k__BackingField; // 0x10
		::System::String* _content_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* B3BD9BDAFC3032D4, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAP__CTOR_OFFSET))(this, B3BD9BDAFC3032D4, EE7BAD7D08F5004D);
		}

		::System::String* get_textid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAP_GET_TEXTID_OFFSET))(this);
		}

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAP_GET_CONTENT_OFFSET))(this);
		}

		::System::Void set_textid(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAP_SET_TEXTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAP_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
