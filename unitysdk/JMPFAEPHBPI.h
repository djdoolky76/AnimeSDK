#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PACOINAIIGI.h"
#include "unitysdk/EANNBELEHBF.h"

namespace System { class String; }

#define JMPFAEPHBPI_JACPFLBGALP_OFFSET UNITYSDK_OFFSET(0x1472F240)
#define JMPFAEPHBPI_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x1472F280)
#define JMPFAEPHBPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1472F400)

inline static constexpr unsigned int JMPFAEPHBPI_TypeDefinitionIndex = 75026;

class JMPFAEPHBPI : public ::PACOINAIIGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPFAEPHBPI__CTOR_OFFSET))(this);
	}

	::System::String* JACPFLBGALP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPFAEPHBPI_JACPFLBGALP_OFFSET))(this);
	}

	::EANNBELEHBF NPKAGNCHGHC(::EANNBELEHBF PLAMFHPMFEN, ::EANNBELEHBF EBMCCACHMGH)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::EANNBELEHBF, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + JMPFAEPHBPI_NPKAGNCHGHC_OFFSET))(this, PLAMFHPMFEN, EBMCCACHMGH);
	}
};
