#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECDJHIPNNJ.h"

#define HPLADPJPOHD__CTOR_OFFSET UNITYSDK_OFFSET(0x178E6B30)

inline static constexpr unsigned int HPLADPJPOHD_TypeDefinitionIndex = 42248;

class HPLADPJPOHD : public ::HECDJHIPNNJ
{
public:
	::System::Int32 AKFKIICHCBP; // 0x38
	::System::Boolean HMHGDJJCJCA; // 0x3C

	::System::Void _ctor(::System::Double HPILIAKKAAI, ::System::Double PBHIBPLEDBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + HPLADPJPOHD__CTOR_OFFSET))(this, HPILIAKKAAI, PBHIBPLEDBO);
	}
};
