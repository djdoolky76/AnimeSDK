#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_IAMOLDEOOEI_LKNIPKKEPFO_OFFSET UNITYSDK_OFFSET(0x14067D70)
#define FNCAJPKKGHO_IAMOLDEOOEI__CTOR_OFFSET UNITYSDK_OFFSET(0x14067D60)

inline static constexpr unsigned int FNCAJPKKGHO_IAMOLDEOOEI_TypeDefinitionIndex = 58022;

class FNCAJPKKGHO_IAMOLDEOOEI : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IAMOLDEOOEI__CTOR_OFFSET))(this);
	}

	::System::Void LKNIPKKEPFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IAMOLDEOOEI_LKNIPKKEPFO_OFFSET))(this);
	}
};
