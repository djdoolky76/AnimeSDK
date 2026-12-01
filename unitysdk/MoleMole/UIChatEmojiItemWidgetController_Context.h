#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHAEIKDMHFI;

#define MOLEMOLE_UICHATEMOJIITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x193D9490)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatEmojiItemWidgetController_Context_TypeDefinitionIndex = 76556;

	class UIChatEmojiItemWidgetController_Context : public ::System::Object
	{
	public:
		::AHAEIKDMHFI* Data; // 0x10
		::System::Boolean ShowAsFav; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 FavListIndex; // 0x1C

		::System::Void _ctor(::AHAEIKDMHFI* data)
		{
			return ((::System::Void(*)(::PVOID, ::AHAEIKDMHFI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATEMOJIITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this, data);
		}
	};
}
