#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FELDDGKOCEM;
class NPLBFKPJJIO;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class EventArgs; }

#define MHCDCIILEHP_CNFONKIENIC_OFFSET UNITYSDK_OFFSET(0x15D5EE20)
#define MHCDCIILEHP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15D5E360)
#define MHCDCIILEHP_DFGAGGKFKJK_OFFSET UNITYSDK_OFFSET(0x15D5ECF0)
#define MHCDCIILEHP_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x15D5F0A0)
#define MHCDCIILEHP_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x15D5ED90)
#define MHCDCIILEHP_GDHOAPHLNJN_OFFSET UNITYSDK_OFFSET(0x15D5F4B0)
#define MHCDCIILEHP_HFLLLIDGKDA_OFFSET UNITYSDK_OFFSET(0x15D5EB70)
#define MHCDCIILEHP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15D5EAD0)
#define MHCDCIILEHP_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15D5E540)
#define MHCDCIILEHP_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x15D5EE30)
#define MHCDCIILEHP_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x15D5F140)
#define MHCDCIILEHP_START_OFFSET UNITYSDK_OFFSET(0x15D5E2B0)
#define MHCDCIILEHP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D5EA00)

inline static constexpr unsigned int MHCDCIILEHP_TypeDefinitionIndex = 86956;

class MHCDCIILEHP : public ::MKBOBACNCGM
{
public:
	::MoleMole::HollowChessboard::HollowCell OEMDIHLDJNI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCDCIILEHP__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCDCIILEHP_START_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MHCDCIILEHP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHCDCIILEHP_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MHCDCIILEHP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HFLLLIDGKDA(::NPLBFKPJJIO* GOGHOEMGPLM, ::MoleMole::HollowChessboard::HollowCell CMOHHFBCPGC)
	{
		return ((::System::Void(*)(::PVOID, ::NPLBFKPJJIO*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MHCDCIILEHP_HFLLLIDGKDA_OFFSET))(this, GOGHOEMGPLM, CMOHHFBCPGC);
	}

	::System::Void DFGAGGKFKJK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MHCDCIILEHP_DFGAGGKFKJK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCDCIILEHP_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void CNFONKIENIC(::NPLBFKPJJIO* MLACGIIPABG, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PVOID, ::NPLBFKPJJIO*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + MHCDCIILEHP_CNFONKIENIC_OFFSET))(this, MLACGIIPABG, CDCMDBGNLLH);
	}

	::System::Void MIGGKCKPLPP(::NPLBFKPJJIO* GBMKKPGBNBK, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PVOID, ::NPLBFKPJJIO*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + MHCDCIILEHP_MIGGKCKPLPP_OFFSET))(this, GBMKKPGBNBK, CDCMDBGNLLH);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHCDCIILEHP_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NNFBOLCMNPI(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MHCDCIILEHP_NNFBOLCMNPI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void GDHOAPHLNJN(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MHCDCIILEHP_GDHOAPHLNJN_OFFSET))(this, GKLLGGAELNG);
	}
};
