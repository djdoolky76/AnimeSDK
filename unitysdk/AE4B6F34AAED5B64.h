#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"

namespace System { class String; }

#define AE4B6F34AAED5B64__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17CF0)
#define AE4B6F34AAED5B64__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17CE0)

inline static constexpr unsigned int AE4B6F34AAED5B64_TypeDefinitionIndex = 59977;

class AE4B6F34AAED5B64 : public ::B2179DA9E8EFFF78
{
public:
	::System::String* FB458596E834BFF9; // 0x30
	::System::Boolean EF3AEE8B680C5049; // 0x38
	::System::Boolean E3751265E28524DD; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE4B6F34AAED5B64__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* F702B42BF3078ADF, ::System::Boolean A7BE7BE960316DA0, ::System::Boolean B14738E0F15283F4, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + AE4B6F34AAED5B64__CTOR_1_OFFSET))(this, F702B42BF3078ADF, A7BE7BE960316DA0, B14738E0F15283F4, B19C2ED150CD1A7C);
	}
};
