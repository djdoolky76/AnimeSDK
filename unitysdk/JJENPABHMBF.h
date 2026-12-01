#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INAGBDDHHKF.h"
#include "unitysdk/EANNBELEHBF.h"

namespace System { class String; }

#define JJENPABHMBF_JACPFLBGALP_OFFSET UNITYSDK_OFFSET(0x18EFEA50)
#define JJENPABHMBF_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x18EFEA90)
#define JJENPABHMBF__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFEBE0)

inline static constexpr unsigned int JJENPABHMBF_TypeDefinitionIndex = 92959;

class JJENPABHMBF : public ::INAGBDDHHKF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJENPABHMBF__CTOR_OFFSET))(this);
	}

	::System::String* JACPFLBGALP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJENPABHMBF_JACPFLBGALP_OFFSET))(this);
	}

	::EANNBELEHBF NPKAGNCHGHC(::EANNBELEHBF PJDJEOFHLGM)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + JJENPABHMBF_NPKAGNCHGHC_OFFSET))(this, PJDJEOFHLGM);
	}
};
