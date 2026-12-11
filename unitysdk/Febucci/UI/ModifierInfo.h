#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FEBUCCI_UI_MODIFIERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xD997970)
#define FEBUCCI_UI_MODIFIERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD9978F0)
#define FEBUCCI_UI_MODIFIERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD9921A0)

namespace Febucci::UI
{
	inline static constexpr unsigned int ModifierInfo_TypeDefinitionIndex = 60145;

	struct alignas(8) ModifierInfo
	{
		::System::String* name; // 0x10
		::System::Single value; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_MODIFIERINFO__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_MODIFIERINFO_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::Febucci::UI::ModifierInfo EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_MODIFIERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
