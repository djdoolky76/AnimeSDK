#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FFFHJLDHIPN;
class OFFBGNKNMLL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define JKEFIDCKKPE_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x1C9268A0)
#define JKEFIDCKKPE_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1C926860)
#define JKEFIDCKKPE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1C926390)
#define JKEFIDCKKPE_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x1C9267D0)
#define JKEFIDCKKPE_HOEIOLHAEFC_OFFSET UNITYSDK_OFFSET(0x1C927080)
#define JKEFIDCKKPE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1C926FF0)
#define JKEFIDCKKPE_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1C926930)
#define JKEFIDCKKPE_MFBPJBGIEIA_OFFSET UNITYSDK_OFFSET(0x1C927540)
#define JKEFIDCKKPE_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x1C926790)
#define JKEFIDCKKPE_NNMFPLCGFHC_OFFSET UNITYSDK_OFFSET(0x1C926B40)
#define JKEFIDCKKPE_PEBBDFMKDKA_OFFSET UNITYSDK_OFFSET(0x1C926C50)
#define JKEFIDCKKPE_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1C9265C0)
#define JKEFIDCKKPE_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1C926600)
#define JKEFIDCKKPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C926740)

inline static constexpr unsigned int JKEFIDCKKPE_TypeDefinitionIndex = 77895;

class JKEFIDCKKPE : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEFIDCKKPE__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_POSTLATEUPDATE_OFFSET))(this);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_DBCGEGBBKCF_OFFSET))(this);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_AKAFPOOHCOM_OFFSET))(this);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void NNMFPLCGFHC(::FFFHJLDHIPN* FHECMCEIMEJ, ::OFFBGNKNMLL* LPCIJCCHJLB, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector3 NNHAAHELAIG, ::MoleMole::Battle::Entity* OHLIAOLEKOE, ::MoleMole::Config::ConfigPosRot* DJODHHFPIAE)
	{
		return ((::System::Void(*)(::FFFHJLDHIPN*, ::OFFBGNKNMLL*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigPosRot*))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_NNMFPLCGFHC_OFFSET))(FHECMCEIMEJ, LPCIJCCHJLB, DPMGKOELAAK, NNHAAHELAIG, OHLIAOLEKOE, DJODHHFPIAE);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void HOEIOLHAEFC(::FFFHJLDHIPN* FHECMCEIMEJ, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::FFFHJLDHIPN*, ::System::Single))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_HOEIOLHAEFC_OFFSET))(FHECMCEIMEJ, JIFKLPMPILA);
	}

	static ::System::Void MFBPJBGIEIA(::FFFHJLDHIPN* FHECMCEIMEJ, ::System::Boolean ACGCNMMJFHI)
	{
		return ((::System::Void(*)(::FFFHJLDHIPN*, ::System::Boolean))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_MFBPJBGIEIA_OFFSET))(FHECMCEIMEJ, ACGCNMMJFHI);
	}

	static ::System::Void PEBBDFMKDKA(::FFFHJLDHIPN* FHECMCEIMEJ, ::OFFBGNKNMLL* LPCIJCCHJLB, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector3 NNHAAHELAIG)
	{
		return ((::System::Void(*)(::FFFHJLDHIPN*, ::OFFBGNKNMLL*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JKEFIDCKKPE_PEBBDFMKDKA_OFFSET))(FHECMCEIMEJ, LPCIJCCHJLB, DPMGKOELAAK, NNHAAHELAIG);
	}
};
