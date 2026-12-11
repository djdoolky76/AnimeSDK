#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/EffectCategory.h"
#include "unitysdk/Febucci/UI/Core/TagInfoAttribute.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_EFFECTINFOATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD998F70)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int EffectInfoAttribute_TypeDefinitionIndex = 60159;

	class EffectInfoAttribute : public ::Febucci::UI::Core::TagInfoAttribute
	{
	public:
		::Febucci::UI::Core::EffectCategory category; // 0x18

		::System::Void _ctor(::System::String* A3F5397BF1DEF908, ::Febucci::UI::Core::EffectCategory AF949F9195C8A1B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Febucci::UI::Core::EffectCategory))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_EFFECTINFOATTRIBUTE__CTOR_OFFSET))(this, A3F5397BF1DEF908, AF949F9195C8A1B0);
		}
	};
}
