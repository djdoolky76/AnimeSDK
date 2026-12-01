#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class HJHDHIOGGAI;
namespace MoleMole { class MonoEffect; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define BGLMMKEPJKD_AEOMJGKEHBO_OFFSET UNITYSDK_OFFSET(0x1375B340)
#define BGLMMKEPJKD_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1375BBF0)
#define BGLMMKEPJKD_CCAKBBCKDPB_OFFSET UNITYSDK_OFFSET(0x1375B500)
#define BGLMMKEPJKD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1375A0A0)
#define BGLMMKEPJKD_DCKHOGJIDBM_OFFSET UNITYSDK_OFFSET(0x1375AEB0)
#define BGLMMKEPJKD_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1375BF40)
#define BGLMMKEPJKD_GIMOJCBNMHB_OFFSET UNITYSDK_OFFSET(0x1375BE00)
#define BGLMMKEPJKD_IAGJMPDCLPD_OFFSET UNITYSDK_OFFSET(0x1375A3B0)
#define BGLMMKEPJKD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1375BEB0)
#define BGLMMKEPJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1375A360)

inline static constexpr unsigned int BGLMMKEPJKD_TypeDefinitionIndex = 93012;

class BGLMMKEPJKD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGLMMKEPJKD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void IAGJMPDCLPD(::MoleMole::MonoEffect* DBFLIMJCANM, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::MoleMole::MonoEffect*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_IAGJMPDCLPD_OFFSET))(DBFLIMJCANM, OFBIHBJCLGD);
	}

	static ::System::Void DCKHOGJIDBM(::EGPEAIGIHJJ* KFBPOGANABI, ::System::Int32 CJJDIJPKJIF, ::System::Boolean MPNODDNOCBF)
	{
		return ((::System::Void(*)(::EGPEAIGIHJJ*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_DCKHOGJIDBM_OFFSET))(KFBPOGANABI, CJJDIJPKJIF, MPNODDNOCBF);
	}

	::System::Void CCAKBBCKDPB(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_CCAKBBCKDPB_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
	}

	static ::System::Void AEOMJGKEHBO(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
	{
		return ((::System::Void(*)(::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_AEOMJGKEHBO_OFFSET))(OFBIHBJCLGD, KFBPOGANABI);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void GIMOJCBNMHB(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_GIMOJCBNMHB_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* OLMKFIMMCAG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BGLMMKEPJKD_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, OLMKFIMMCAG);
	}
};
