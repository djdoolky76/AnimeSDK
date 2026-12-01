#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class NFHFMMGDEKJ_IBPMHLCEDDE;

#define NFHFMMGDEKJ_KMIGIIKPPGC_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x161A3CB0)
#define NFHFMMGDEKJ_KMIGIIKPPGC__CTOR_OFFSET UNITYSDK_OFFSET(0x161A3CA0)

inline static constexpr unsigned int NFHFMMGDEKJ_KMIGIIKPPGC_TypeDefinitionIndex = 57745;

class NFHFMMGDEKJ_KMIGIIKPPGC : public ::System::Object
{
public:
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x10
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x40
	::NFHFMMGDEKJ_IBPMHLCEDDE* JOKIHLJDNPP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHFMMGDEKJ_KMIGIIKPPGC__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFHFMMGDEKJ_KMIGIIKPPGC_ODLFGIMHFDH_OFFSET))(this, GDNNCNNHOIB);
	}
};
