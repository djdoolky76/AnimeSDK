#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_LINKTEXT_ED00197C2D16E0C3__CTOR_OFFSET UNITYSDK_OFFSET(0xD125C90)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LinkText_ED00197C2D16E0C3_TypeDefinitionIndex = 17360;

	class LinkText_ED00197C2D16E0C3 : public ::System::Object
	{
	public:
		::System::String* E72BDBB74FF9E4A2; // 0x10
		::System::Int32 B20748B771387528; // 0x18
		::System::Int32 F12AB788CF9827D5; // 0x1C
		::System::Int32 EC8DC8E90E42EAA2; // 0x20
		::System::Int32 B767C25FFE5994C1; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LINKTEXT_ED00197C2D16E0C3__CTOR_OFFSET))(this);
		}
	};
}
