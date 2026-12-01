#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class FAHEJCMMPML;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class Collider; }

#define MFDPOIMNFFJ_AEPJCDFEOCH_OFFSET UNITYSDK_OFFSET(0x14DD9400)
#define MFDPOIMNFFJ_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x14DDA960)
#define MFDPOIMNFFJ_BLPKCBBKPBJ_OFFSET UNITYSDK_OFFSET(0x14DD7980)
#define MFDPOIMNFFJ_BOAKNICAGJH_OFFSET UNITYSDK_OFFSET(0x14DDA050)
#define MFDPOIMNFFJ_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x14DDAE60)
#define MFDPOIMNFFJ_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14DD6300)
#define MFDPOIMNFFJ_DPPKEOEGDOC_OFFSET UNITYSDK_OFFSET(0x14DDABD0)
#define MFDPOIMNFFJ_FHDMIAGNHMJ_OFFSET UNITYSDK_OFFSET(0x14DD7B70)
#define MFDPOIMNFFJ_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x14DD8060)
#define MFDPOIMNFFJ_GHDILJNLCBN_OFFSET UNITYSDK_OFFSET(0x14DD8570)
#define MFDPOIMNFFJ_GPIENLDFFMD_OFFSET UNITYSDK_OFFSET(0x14DD6B10)
#define MFDPOIMNFFJ_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14DD7AE0)
#define MFDPOIMNFFJ_IPFGFHEFEPO_OFFSET UNITYSDK_OFFSET(0x14DD9A90)
#define MFDPOIMNFFJ_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x14DD9BB0)
#define MFDPOIMNFFJ_KKOJNMFDOJF_OFFSET UNITYSDK_OFFSET(0x14DD7140)
#define MFDPOIMNFFJ_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14DD6790)
#define MFDPOIMNFFJ_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x14DD7B80)
#define MFDPOIMNFFJ_MJDCJPCINLA_OFFSET UNITYSDK_OFFSET(0x14DDA1B0)
#define MFDPOIMNFFJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x14DDAEF0)
#define MFDPOIMNFFJ_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x14DD7CD0)
#define MFDPOIMNFFJ_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x14DD9EA0)
#define MFDPOIMNFFJ_OLFEPGEPLCE_OFFSET UNITYSDK_OFFSET(0x14DD83F0)
#define MFDPOIMNFFJ_ONAGNDDEBIA_OFFSET UNITYSDK_OFFSET(0x14DD79C0)
#define MFDPOIMNFFJ_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x14DD6900)
#define MFDPOIMNFFJ_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x14DD6EB0)
#define MFDPOIMNFFJ_OOINJDFPJGF_OFFSET UNITYSDK_OFFSET(0x14DDAD60)
#define MFDPOIMNFFJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x14DD6620)
#define MFDPOIMNFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD70F0)

inline static constexpr unsigned int MFDPOIMNFFJ_TypeDefinitionIndex = 59218;

class MFDPOIMNFFJ : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_ONTRIGGERENTER_OFFSET))(AKKLNKEOECJ, INNNPNHPBIO);
	}

	static ::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_ONTRIGGEREXIT_OFFSET))(AKKLNKEOECJ, INNNPNHPBIO);
	}

	static ::System::Void KKOJNMFDOJF(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_KKOJNMFDOJF_OFFSET))(CKIBKCOOHPF, INNNPNHPBIO);
	}

	static ::System::Void BLPKCBBKPBJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_BLPKCBBKPBJ_OFFSET))();
	}

	static ::System::Void ONAGNDDEBIA(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_ONAGNDDEBIA_OFFSET))(INNNPNHPBIO);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean FHDMIAGNHMJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_FHDMIAGNHMJ_OFFSET))();
	}

	static ::MoleMole::Battle::Entity* GPIENLDFFMD(::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_GPIENLDFFMD_OFFSET))(AKKLNKEOECJ);
	}

	static ::System::Void LDHKJCBNBBE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_LDHKJCBNBBE_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* MCDPDMKNMDA)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_NCHMFOGDCLG_OFFSET))(MCDPDMKNMDA);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, INNNPNHPBIO);
	}

	static ::System::Void GHDILJNLCBN(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_GHDILJNLCBN_OFFSET))(CKIBKCOOHPF, INNNPNHPBIO);
	}

	static ::System::Void AEPJCDFEOCH(::FAHEJCMMPML* FMIANGJJKOB)
	{
		return ((::System::Void(*)(::FAHEJCMMPML*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_AEPJCDFEOCH_OFFSET))(FMIANGJJKOB);
	}

	static ::System::Void IPFGFHEFEPO(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_IPFGFHEFEPO_OFFSET))(INNNPNHPBIO);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 PCHMAHPOJMJ)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_JAOHJCHNKDE_OFFSET))(PCHMAHPOJMJ);
	}

	static ::System::Void OLFEPGEPLCE(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_OLFEPGEPLCE_OFFSET))(CKIBKCOOHPF, INNNPNHPBIO);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* MCDPDMKNMDA)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_ANNJEGKCDHP_OFFSET))(MCDPDMKNMDA);
	}

	static ::System::Void OOINJDFPJGF(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_OOINJDFPJGF_OFFSET))(INNNPNHPBIO);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void DPPKEOEGDOC(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_DPPKEOEGDOC_OFFSET))(INNNPNHPBIO);
	}

	static ::System::Void BOAKNICAGJH(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_BOAKNICAGJH_OFFSET))(INNNPNHPBIO);
	}

	static ::System::Void MJDCJPCINLA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_MJDCJPCINLA_OFFSET))(CKIBKCOOHPF, INNNPNHPBIO);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_MKGPILMNMEJ_OFFSET))(this);
	}
};
