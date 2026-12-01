#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FELDDGKOCEM;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define GEGAPPIBEKL_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1C629AB0)
#define GEGAPPIBEKL_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x1C62A2E0)
#define GEGAPPIBEKL_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x1C62A040)
#define GEGAPPIBEKL_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1C62A390)
#define GEGAPPIBEKL_GDHOAPHLNJN_OFFSET UNITYSDK_OFFSET(0x1C629EF0)
#define GEGAPPIBEKL_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x1C629FC0)
#define GEGAPPIBEKL_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1C62A4E0)
#define GEGAPPIBEKL_KKCFLBEODBP_OFFSET UNITYSDK_OFFSET(0x1C62A380)
#define GEGAPPIBEKL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1C629D30)
#define GEGAPPIBEKL_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x1C62A420)
#define GEGAPPIBEKL_PCFNMKFFHID_OFFSET UNITYSDK_OFFSET(0x1C629FB0)
#define GEGAPPIBEKL_START_OFFSET UNITYSDK_OFFSET(0x1C629A50)
#define GEGAPPIBEKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C629E80)

inline static constexpr unsigned int GEGAPPIBEKL_TypeDefinitionIndex = 45680;

class GEGAPPIBEKL : public ::MKBOBACNCGM
{
public:
	::Nap::NapECS::EcsFilter* _NCPEDFJCGLK_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGAPPIBEKL__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_START_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GDHOAPHLNJN(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_GDHOAPHLNJN_OFFSET))(this, CCPFNEJPEPE);
	}

	::Nap::NapECS::EcsFilter* PCFNMKFFHID()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_PCFNMKFFHID_OFFSET))(this);
	}

	static ::System::Void GMKMLILEIFO(::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_GMKMLILEIFO_OFFSET))(CDCMDBGNLLH);
	}

	static ::System::Void DPAAKEIEDBH(::FELDDGKOCEM* MDGNKOIMIDJ, ::MoleMole::HollowChessboard::HollowCell GKLGGEBEDOB)
	{
		return ((::System::Void(*)(::FELDDGKOCEM*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_DPAAKEIEDBH_OFFSET))(MDGNKOIMIDJ, GKLGGEBEDOB);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KKCFLBEODBP(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_KKCFLBEODBP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void NNFBOLCMNPI(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_NNFBOLCMNPI_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GEGAPPIBEKL_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
