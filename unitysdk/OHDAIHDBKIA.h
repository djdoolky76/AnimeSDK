#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PACOINAIIGI.h"
#include "unitysdk/EANNBELEHBF.h"

namespace System { class String; }

#define OHDAIHDBKIA_JACPFLBGALP_OFFSET UNITYSDK_OFFSET(0x15DECA30)
#define OHDAIHDBKIA_NPKAGNCHGHC_OFFSET UNITYSDK_OFFSET(0x15DECA70)
#define OHDAIHDBKIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15DECBF0)

inline static constexpr unsigned int OHDAIHDBKIA_TypeDefinitionIndex = 52906;

class OHDAIHDBKIA : public ::PACOINAIIGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDAIHDBKIA__CTOR_OFFSET))(this);
	}

	::System::String* JACPFLBGALP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHDAIHDBKIA_JACPFLBGALP_OFFSET))(this);
	}

	::EANNBELEHBF NPKAGNCHGHC(::EANNBELEHBF PLAMFHPMFEN, ::EANNBELEHBF EBMCCACHMGH)
	{
		return ((::EANNBELEHBF(*)(::PVOID, ::EANNBELEHBF, ::EANNBELEHBF))((::PBYTE)hIl2Cpp + OHDAIHDBKIA_NPKAGNCHGHC_OFFSET))(this, PLAMFHPMFEN, EBMCCACHMGH);
	}
};
