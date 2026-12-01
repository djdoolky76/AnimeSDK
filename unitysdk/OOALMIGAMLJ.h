#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class FELDDGKOCEM;
class FKGOKCCLNHN;
class PJGMCPGBHDG;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define OOALMIGAMLJ_CBOMLLGFNID_OFFSET UNITYSDK_OFFSET(0x14D55B40)
#define OOALMIGAMLJ_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14D55820)
#define OOALMIGAMLJ_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x14D55B50)
#define OOALMIGAMLJ_GIEPFLFLFAI_OFFSET UNITYSDK_OFFSET(0x14D55C00)
#define OOALMIGAMLJ_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x14D55DB0)
#define OOALMIGAMLJ_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14D55D10)
#define OOALMIGAMLJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14D55980)
#define OOALMIGAMLJ_PGJGNHPNHBA_OFFSET UNITYSDK_OFFSET(0x14D55BF0)
#define OOALMIGAMLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D55AD0)

inline static constexpr unsigned int OOALMIGAMLJ_TypeDefinitionIndex = 51991;

class OOALMIGAMLJ : public ::MKBOBACNCGM
{
public:
	::Nap::NapECS::EcsFilter* _MINFKOLIPCG_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOALMIGAMLJ__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::Nap::NapECS::EcsFilter* CBOMLLGFNID()
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_CBOMLLGFNID_OFFSET))(this);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PGJGNHPNHBA(::Nap::NapECS::EcsFilter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_PGJGNHPNHBA_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void GIEPFLFLFAI(::FKGOKCCLNHN* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_GIEPFLFLFAI_OFFSET))(MDGNKOIMIDJ);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GMKMLILEIFO(::FELDDGKOCEM* MEIBDKMFHGM, ::PJGMCPGBHDG* PJEFMLGAFEI)
	{
		return ((::System::Void(*)(::PVOID, ::FELDDGKOCEM*, ::PJGMCPGBHDG*))((::PBYTE)hIl2Cpp + OOALMIGAMLJ_GMKMLILEIFO_OFFSET))(this, MEIBDKMFHGM, PJEFMLGAFEI);
	}
};
