#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PACOINAIIGI.h"
#include "unitysdk/EANNBELEHBF.h"

namespace System { class String; }

#define ACJGHNJMGIB_JACPFLBGALP_OFFSET UNITYSDK_OFFSET(0x136D6AC0)
#define ACJGHNJMGIB_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x136D6B00)
#define ACJGHNJMGIB__CTOR_OFFSET UNITYSDK_OFFSET(0x136D6D30)

inline static constexpr unsigned int ACJGHNJMGIB_TypeDefinitionIndex = 59548;

class ACJGHNJMGIB : public ::PACOINAIIGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJGHNJMGIB__CTOR_OFFSET))(this);
	}

	::System::String* JACPFLBGALP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJGHNJMGIB_JACPFLBGALP_OFFSET))(this);
	}

	::EANNBELEHBF NPKAGNCHGHC(::EANNBELEHBF PLAMFHPMFEN, ::EANNBELEHBF EBMCCACHMGH)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::EANNBELEHBF, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + ACJGHNJMGIB_NPKAGNCHGHC_OFFSET))(this, PLAMFHPMFEN, EBMCCACHMGH);
	}
};
