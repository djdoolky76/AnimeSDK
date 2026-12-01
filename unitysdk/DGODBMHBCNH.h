#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
class HMPPEPAMDOK;
class IMDPGPJBLPK;
class MNLBKJBBBHL;
namespace MoleMole { class MonoStageCamera; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define DGODBMHBCNH_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x19645020)
#define DGODBMHBCNH_BNPPEIDCKAF_OFFSET UNITYSDK_OFFSET(0x19645150)
#define DGODBMHBCNH_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x196450C0)
#define DGODBMHBCNH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x19642E00)
#define DGODBMHBCNH_DLPBMNOMEEN_OFFSET UNITYSDK_OFFSET(0x19644490)
#define DGODBMHBCNH_FDLCDCBGGGG_OFFSET UNITYSDK_OFFSET(0x19644EA0)
#define DGODBMHBCNH_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x196455A0)
#define DGODBMHBCNH_FONECKEDAFB_OFFSET UNITYSDK_OFFSET(0x19644F30)
#define DGODBMHBCNH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x19644840)
#define DGODBMHBCNH_ILMHIPIJLEH_OFFSET UNITYSDK_OFFSET(0x19643C80)
#define DGODBMHBCNH_KOCEABLEMPG_OFFSET UNITYSDK_OFFSET(0x19644A60)
#define DGODBMHBCNH_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x196439E0)
#define DGODBMHBCNH_LIGIIFOMHKC_OFFSET UNITYSDK_OFFSET(0x19645500)
#define DGODBMHBCNH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x196447B0)
#define DGODBMHBCNH_MPCBHNKEGFM_OFFSET UNITYSDK_OFFSET(0x19644620)
#define DGODBMHBCNH_NGELNPPNCJD_OFFSET UNITYSDK_OFFSET(0x19643E10)
#define DGODBMHBCNH_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x196448D0)
#define DGODBMHBCNH_OGAHLGAJKAN_OFFSET UNITYSDK_OFFSET(0x19644300)
#define DGODBMHBCNH_OGAKGDPCACO_OFFSET UNITYSDK_OFFSET(0x19645550)
#define DGODBMHBCNH_PHPPMCDMOIF_OFFSET UNITYSDK_OFFSET(0x19643BA0)
#define DGODBMHBCNH_UPDATE_OFFSET UNITYSDK_OFFSET(0x19643870)
#define DGODBMHBCNH__CTOR_OFFSET UNITYSDK_OFFSET(0x19643B50)

inline static constexpr unsigned int DGODBMHBCNH_TypeDefinitionIndex = 54116;

class DGODBMHBCNH : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20
	::Nap::NapECS::EcsFilter* JJFBHMBHFLO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGODBMHBCNH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGODBMHBCNH_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGODBMHBCNH_LATEUPDATE_OFFSET))(this);
	}

	::System::Void PHPPMCDMOIF(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_PHPPMCDMOIF_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void ILMHIPIJLEH(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND, ::System::Double NEHCFJOIMHL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Double, ::System::Double, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_ILMHIPIJLEH_OFFSET))(BOFIKMGHDHJ, PCHAJFOIPAG, MBEGGHCLOND, NEHCFJOIMHL, GKLLGGAELNG);
	}

	static ::System::Boolean NGELNPPNCJD(::MNLBKJBBBHL* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MNLBKJBBBHL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_NGELNPPNCJD_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGODBMHBCNH_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void FDLCDCBGGGG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_FDLCDCBGGGG_OFFSET))(GKLLGGAELNG);
	}

	::System::Void KOCEABLEMPG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_KOCEABLEMPG_OFFSET))(this, GKLLGGAELNG);
	}

	static ::MoleMole::MonoStageCamera* FONECKEDAFB(::IMDPGPJBLPK* NLGEBKPFNLB, ::System::String* MFFGHFPFKLN)
	{
		return ((::MoleMole::MonoStageCamera*(*)(::IMDPGPJBLPK*, ::System::String*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_FONECKEDAFB_OFFSET))(NLGEBKPFNLB, MFFGHFPFKLN);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGODBMHBCNH_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void BNPPEIDCKAF(::HMPPEPAMDOK* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HMPPEPAMDOK*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_BNPPEIDCKAF_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void OGAHLGAJKAN(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND, ::System::Double NEHCFJOIMHL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Double, ::System::Double, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_OGAHLGAJKAN_OFFSET))(BOFIKMGHDHJ, PCHAJFOIPAG, MBEGGHCLOND, NEHCFJOIMHL, GKLLGGAELNG);
	}

	::System::Void LIGIIFOMHKC(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_LIGIIFOMHKC_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void DLPBMNOMEEN(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND, ::System::Double NEHCFJOIMHL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Double, ::System::Double, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_DLPBMNOMEEN_OFFSET))(BOFIKMGHDHJ, PCHAJFOIPAG, MBEGGHCLOND, NEHCFJOIMHL, GKLLGGAELNG);
	}

	static ::System::Void MPCBHNKEGFM(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND, ::System::Double NEHCFJOIMHL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Double, ::System::Double, ::System::Double, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_MPCBHNKEGFM_OFFSET))(BOFIKMGHDHJ, PCHAJFOIPAG, MBEGGHCLOND, NEHCFJOIMHL, GKLLGGAELNG);
	}

	::System::Void OGAKGDPCACO(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_OGAKGDPCACO_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGODBMHBCNH_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}
};
