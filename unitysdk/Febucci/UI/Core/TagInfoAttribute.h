#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_TAGINFOATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD991AF0)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TagInfoAttribute_TypeDefinitionIndex = 60108;

	class TagInfoAttribute : public ::System::Attribute
	{
	public:
		::System::String* tagID; // 0x10

		::System::Void _ctor(::System::String* A3F5397BF1DEF908)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TAGINFOATTRIBUTE__CTOR_OFFSET))(this, A3F5397BF1DEF908);
		}
	};
}
