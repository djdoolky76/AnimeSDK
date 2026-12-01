#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PACOINAIIGI.h"
#include "unitysdk/EANNBELEHBF.h"

namespace System { class String; }

#define OPNHFBJODKJ_JACPFLBGALP_OFFSET UNITYSDK_OFFSET(0x143FC260)
#define OPNHFBJODKJ_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x143FC2A0)
#define OPNHFBJODKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x143FC420)

inline static constexpr unsigned int OPNHFBJODKJ_TypeDefinitionIndex = 77674;

class OPNHFBJODKJ : public ::PACOINAIIGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNHFBJODKJ__CTOR_OFFSET))(this);
	}

	::System::String* JACPFLBGALP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNHFBJODKJ_JACPFLBGALP_OFFSET))(this);
	}

	::EANNBELEHBF NPKAGNCHGHC(::EANNBELEHBF PLAMFHPMFEN, ::EANNBELEHBF EBMCCACHMGH)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::EANNBELEHBF, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + OPNHFBJODKJ_NPKAGNCHGHC_OFFSET))(this, PLAMFHPMFEN, EBMCCACHMGH);
	}
};
