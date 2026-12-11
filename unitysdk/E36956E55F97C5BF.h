#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/TextMapRow.h"

namespace System { class String; }

#define E36956E55F97C5BF_E2FAC2054F449A27_OFFSET UNITYSDK_OFFSET(0x6CED1A0)

inline static constexpr unsigned int E36956E55F97C5BF_TypeDefinitionIndex = 34277;

class E36956E55F97C5BF : public ::System::Object
{
public:
	static ::System::String* E2FAC2054F449A27(::miHoYo::HYG::ExcelData::TextMapRow AE9AFA4C0B73C141, ::Proto::LanguageType F4D425C4C953716C)
	{
		return ((::System::String*(*)(::miHoYo::HYG::ExcelData::TextMapRow, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + E36956E55F97C5BF_E2FAC2054F449A27_OFFSET))(AE9AFA4C0B73C141, F4D425C4C953716C);
	}
};
