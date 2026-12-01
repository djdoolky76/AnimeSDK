#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLAALPHACFG;
class MPDFKFGLILC;
class MPDFKFGLILC_GFBIHFLPHLK;

#define MPDFKFGLILC_IMHLBOCMHKK_LKBEEDKEKCI_OFFSET UNITYSDK_OFFSET(0x142A04C0)
#define MPDFKFGLILC_IMHLBOCMHKK__CTOR_OFFSET UNITYSDK_OFFSET(0x142A04B0)

inline static constexpr unsigned int MPDFKFGLILC_IMHLBOCMHKK_TypeDefinitionIndex = 59246;

class MPDFKFGLILC_IMHLBOCMHKK : public ::System::Object
{
public:
	::KLAALPHACFG* DELMLNLEEFC; // 0x10
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x18
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_IMHLBOCMHKK__CTOR_OFFSET))(this);
	}

	::System::Void LKBEEDKEKCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_IMHLBOCMHKK_LKBEEDKEKCI_OFFSET))(this);
	}
};
