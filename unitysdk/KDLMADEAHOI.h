#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMODJLADAJC.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
class MHOMJFPEBDM;
class MHOMJFPEBDM_JLLIDKJGEHJ;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDLMADEAHOI_ANMLOEBPPKP_OFFSET UNITYSDK_OFFSET(0x15844C10)
#define KDLMADEAHOI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15844320)
#define KDLMADEAHOI_EDOCDGACELM_OFFSET UNITYSDK_OFFSET(0x158451E0)
#define KDLMADEAHOI_ELGFPMKPDDK_OFFSET UNITYSDK_OFFSET(0x15844960)
#define KDLMADEAHOI_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x15844E90)
#define KDLMADEAHOI_FOFILKFBENP_OFFSET UNITYSDK_OFFSET(0x15846740)
#define KDLMADEAHOI_GMIANACJEDM_OFFSET UNITYSDK_OFFSET(0x15845080)
#define KDLMADEAHOI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15845400)
#define KDLMADEAHOI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15844FF0)
#define KDLMADEAHOI_NBAHHBCCBOM_OFFSET UNITYSDK_OFFSET(0x15845F80)
#define KDLMADEAHOI_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x15845940)
#define KDLMADEAHOI_NFDEBHGLFDL_OFFSET UNITYSDK_OFFSET(0x15845750)
#define KDLMADEAHOI_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x15845490)
#define KDLMADEAHOI_PCIKAGNBFLG_OFFSET UNITYSDK_OFFSET(0x15846500)
#define KDLMADEAHOI_PHPPMCDMOIF_OFFSET UNITYSDK_OFFSET(0x158455F0)
#define KDLMADEAHOI_UPDATE_OFFSET UNITYSDK_OFFSET(0x158447A0)
#define KDLMADEAHOI__CTOR_OFFSET UNITYSDK_OFFSET(0x15844910)

inline static constexpr unsigned int KDLMADEAHOI_TypeDefinitionIndex = 40528;

class KDLMADEAHOI : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDLMADEAHOI__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDLMADEAHOI_UPDATE_OFFSET))(this);
	}

	static ::System::Void ELGFPMKPDDK(::OOLAMPDHLNC* HJONGEBNAHE, ::IMODJLADAJC FEJGHKDKIIL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::OOLAMPDHLNC*, ::IMODJLADAJC, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_ELGFPMKPDDK_OFFSET))(HJONGEBNAHE, FEJGHKDKIIL, GKLLGGAELNG);
	}

	static ::System::Boolean ANMLOEBPPKP(::System::Single JIFKLPMPILA, ::HJHDHIOGGAI* CKIBKCOOHPF, ::MHOMJFPEBDM_JLLIDKJGEHJ* JNOPDHPEIKC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::System::Single, ::HJHDHIOGGAI*, ::MHOMJFPEBDM_JLLIDKJGEHJ*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_ANMLOEBPPKP_OFFSET))(JIFKLPMPILA, CKIBKCOOHPF, JNOPDHPEIKC, GKLLGGAELNG);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDLMADEAHOI_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void GMIANACJEDM(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_GMIANACJEDM_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Boolean EDOCDGACELM(::MHOMJFPEBDM* LDOKBKPFPFG, ::System::Int32 AKEHONOEBGB, ::OOLAMPDHLNC*& BCGPKNLMBLK, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* BCLCLHBDDLG)
	{
		return ((::System::Boolean(*)(::MHOMJFPEBDM*, ::System::Int32, ::OOLAMPDHLNC*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_EDOCDGACELM_OFFSET))(LDOKBKPFPFG, AKEHONOEBGB, BCGPKNLMBLK, BCLCLHBDDLG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void PHPPMCDMOIF(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_PHPPMCDMOIF_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Boolean NFDEBHGLFDL(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + KDLMADEAHOI_NFDEBHGLFDL_OFFSET))(JDJHONKJOHM);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PCIKAGNBFLG(::OOLAMPDHLNC* HJONGEBNAHE, ::IMODJLADAJC FEJGHKDKIIL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::OOLAMPDHLNC*, ::IMODJLADAJC, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_PCIKAGNBFLG_OFFSET))(HJONGEBNAHE, FEJGHKDKIIL, GKLLGGAELNG);
	}

	static ::System::Void NBAHHBCCBOM(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_NBAHHBCCBOM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean FOFILKFBENP(::System::Int32 AKEHONOEBGB, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KDLMADEAHOI_FOFILKFBENP_OFFSET))(AKEHONOEBGB, GKLLGGAELNG);
	}
};
