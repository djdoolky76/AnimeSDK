#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PACOINAIIGI.h"
#include "unitysdk/EANNBELEHBF.h"

namespace System { class String; }

#define HKCCGMOJPEL_JACPFLBGALP_OFFSET UNITYSDK_OFFSET(0x18C1F5E0)
#define HKCCGMOJPEL_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x18C1F620)
#define HKCCGMOJPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x18C1F7B0)

inline static constexpr unsigned int HKCCGMOJPEL_TypeDefinitionIndex = 91273;

class HKCCGMOJPEL : public ::PACOINAIIGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCCGMOJPEL__CTOR_OFFSET))(this);
	}

	::System::String* JACPFLBGALP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCCGMOJPEL_JACPFLBGALP_OFFSET))(this);
	}

	::EANNBELEHBF NPKAGNCHGHC(::EANNBELEHBF PLAMFHPMFEN, ::EANNBELEHBF EBMCCACHMGH)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::EANNBELEHBF, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + HKCCGMOJPEL_NPKAGNCHGHC_OFFSET))(this, PLAMFHPMFEN, EBMCCACHMGH);
	}
};
