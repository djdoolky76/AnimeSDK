#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class PICHKLKMAOF;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define NPHPANPACAM_BLDJEEELMKN_OFFSET UNITYSDK_OFFSET(0x1412D6D0)
#define NPHPANPACAM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1412CB80)
#define NPHPANPACAM_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1412CDA0)
#define NPHPANPACAM_GEFJHJEJNAC_OFFSET UNITYSDK_OFFSET(0x1412D330)
#define NPHPANPACAM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1412D8A0)
#define NPHPANPACAM_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1412CF50)
#define NPHPANPACAM_JLOGEJJFAJM_OFFSET UNITYSDK_OFFSET(0x1412D290)
#define NPHPANPACAM_NLDBOMNIPOL_OFFSET UNITYSDK_OFFSET(0x1412D930)
#define NPHPANPACAM_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x1412CEC0)
#define NPHPANPACAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1412CE70)

inline static constexpr unsigned int NPHPANPACAM_TypeDefinitionIndex = 69497;

class NPHPANPACAM : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPANPACAM__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPHPANPACAM_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPANPACAM_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPANPACAM_NPNHLCHAOPC_OFFSET))(this);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NPHPANPACAM_JAOHJCHNKDE_OFFSET))(JDJHONKJOHM);
	}

	static ::System::Void JLOGEJJFAJM(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NPHPANPACAM_JLOGEJJFAJM_OFFSET))(GKLLGGAELNG);
	}

	::System::Void GEFJHJEJNAC(::PICHKLKMAOF* OFDENNBLGJG)
	{
		return ((::System::Void(*)(::PVOID, ::PICHKLKMAOF*))((::PBYTE)hIl2Cpp + NPHPANPACAM_GEFJHJEJNAC_OFFSET))(this, OFDENNBLGJG);
	}

	static ::System::Void BLDJEEELMKN(::PICHKLKMAOF* OFDENNBLGJG, ::System::Single DPMAKIHECEC)
	{
		return ((::System::Void(*)(::PICHKLKMAOF*, ::System::Single))((::PBYTE)hIl2Cpp + NPHPANPACAM_BLDJEEELMKN_OFFSET))(OFDENNBLGJG, DPMAKIHECEC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NPHPANPACAM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NLDBOMNIPOL(::PICHKLKMAOF* OFDENNBLGJG)
	{
		return ((::System::Void(*)(::PVOID, ::PICHKLKMAOF*))((::PBYTE)hIl2Cpp + NPHPANPACAM_NLDBOMNIPOL_OFFSET))(this, OFDENNBLGJG);
	}
};
