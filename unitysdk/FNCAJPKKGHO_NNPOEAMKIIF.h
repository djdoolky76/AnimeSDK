#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_NNPOEAMKIIF_LDBPLJFLOOK_OFFSET UNITYSDK_OFFSET(0x1387F6D0)
#define FNCAJPKKGHO_NNPOEAMKIIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1387F6C0)

inline static constexpr unsigned int FNCAJPKKGHO_NNPOEAMKIIF_TypeDefinitionIndex = 58021;

class FNCAJPKKGHO_NNPOEAMKIIF : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NNPOEAMKIIF__CTOR_OFFSET))(this);
	}

	::System::Void LDBPLJFLOOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NNPOEAMKIIF_LDBPLJFLOOK_OFFSET))(this);
	}
};
