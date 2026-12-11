#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E418C60C857A0248_EA2DAADC5B9E74B2_OFFSET UNITYSDK_OFFSET(0xAEF8DA0)
#define E418C60C857A0248_F789B21B816026D1_OFFSET UNITYSDK_OFFSET(0xAEF8F00)

inline static constexpr unsigned int E418C60C857A0248_TypeDefinitionIndex = 663;

class E418C60C857A0248 : public ::System::Object
{
public:
	static ::System::String* EA2DAADC5B9E74B2(::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + E418C60C857A0248_EA2DAADC5B9E74B2_OFFSET))(E51124EF3BBC92A7);
	}

	static ::System::String* F789B21B816026D1(::System::String* F5FFB00EC0642563, ::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::String*(*)(::System::String*, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + E418C60C857A0248_F789B21B816026D1_OFFSET))(F5FFB00EC0642563, E51124EF3BBC92A7);
	}
};
