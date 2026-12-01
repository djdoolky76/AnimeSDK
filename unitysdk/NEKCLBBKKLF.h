#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBGBMJOGMKH.h"
#include "unitysdk/JKLLNBFEPFO.h"

class CBFMMOLAPDJ;
class CBGDDPDBNLD;
class HJHDHIOGGAI;
class JMDCHOJLJBH;
class LAJFDLNCNEH;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define NEKCLBBKKLF_AGKGIJDFKGB_OFFSET UNITYSDK_OFFSET(0x137C8C50)
#define NEKCLBBKKLF_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x137C9060)
#define NEKCLBBKKLF_CFCKCBAIPJO_OFFSET UNITYSDK_OFFSET(0x137C8610)
#define NEKCLBBKKLF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x137C7E30)
#define NEKCLBBKKLF_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x137C88E0)
#define NEKCLBBKKLF_GKCEIGNENGH_OFFSET UNITYSDK_OFFSET(0x137C8070)
#define NEKCLBBKKLF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x137C90A0)
#define NEKCLBBKKLF_ILPLOEGGCPL_OFFSET UNITYSDK_OFFSET(0x137C8A30)
#define NEKCLBBKKLF_IPBACICDELM_OFFSET UNITYSDK_OFFSET(0x137C91B0)
#define NEKCLBBKKLF_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x137C9130)
#define NEKCLBBKKLF_MNCOJJOIPCN_OFFSET UNITYSDK_OFFSET(0x137C9170)
#define NEKCLBBKKLF_OEALPHMIPEI_OFFSET UNITYSDK_OFFSET(0x137C8260)
#define NEKCLBBKKLF__CTOR_OFFSET UNITYSDK_OFFSET(0x137C8020)

inline static constexpr unsigned int NEKCLBBKKLF_TypeDefinitionIndex = 52790;

class NEKCLBBKKLF : public ::JKLLNBFEPFO
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKCLBBKKLF__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void GKCEIGNENGH(::CBGDDPDBNLD* JBLOBMPCIPI, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::CBGDDPDBNLD*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_GKCEIGNENGH_OFFSET))(JBLOBMPCIPI, GKLLGGAELNG);
	}

	static ::System::Void OEALPHMIPEI(::CBFMMOLAPDJ* EOLPANOCNKH)
	{
		return ((::System::Void(*)(::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_OEALPHMIPEI_OFFSET))(EOLPANOCNKH);
	}

	static ::System::Boolean CFCKCBAIPJO(::LAJFDLNCNEH* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::LAJFDLNCNEH*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_CFCKCBAIPJO_OFFSET))(CKIBKCOOHPF);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void AGKGIJDFKGB(::FBGBMJOGMKH JHINGLAOINJ)
	{
		return ((::System::Void(*)(::FBGBMJOGMKH))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_AGKGIJDFKGB_OFFSET))(JHINGLAOINJ);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Boolean ILPLOEGGCPL(::JMDCHOJLJBH* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::JMDCHOJLJBH*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_ILPLOEGGCPL_OFFSET))(CKIBKCOOHPF);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NEKCLBBKKLF_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void MNCOJJOIPCN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEKCLBBKKLF_MNCOJJOIPCN_OFFSET))();
	}

	static ::System::Boolean IPBACICDELM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NEKCLBBKKLF_IPBACICDELM_OFFSET))();
	}
};
