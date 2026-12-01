#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BKAHNOPPHPI;
class HJHDHIOGGAI;
class LIBIEFJCEOI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKCPFFBPOHD_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x19735C30)
#define KKCPFFBPOHD_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x19736570)
#define KKCPFFBPOHD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x19734300)
#define KKCPFFBPOHD_DGIKDMAECCA_OFFSET UNITYSDK_OFFSET(0x197355E0)
#define KKCPFFBPOHD_DJMPDOPLKFP_OFFSET UNITYSDK_OFFSET(0x197359F0)
#define KKCPFFBPOHD_EMMMILKLLEG_OFFSET UNITYSDK_OFFSET(0x19736600)
#define KKCPFFBPOHD_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x19734A30)
#define KKCPFFBPOHD_GLIDNNOJAOF_OFFSET UNITYSDK_OFFSET(0x19734C70)
#define KKCPFFBPOHD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x19736240)
#define KKCPFFBPOHD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x197347D0)
#define KKCPFFBPOHD_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x19735ED0)
#define KKCPFFBPOHD_LMEIHDINLON_OFFSET UNITYSDK_OFFSET(0x19736960)
#define KKCPFFBPOHD_MAHLPJCHAAF_OFFSET UNITYSDK_OFFSET(0x19734990)
#define KKCPFFBPOHD_NBKJGPCIIOG_OFFSET UNITYSDK_OFFSET(0x19736120)
#define KKCPFFBPOHD_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x19734F80)
#define KKCPFFBPOHD_NDILHDCDOKA_OFFSET UNITYSDK_OFFSET(0x19736820)
#define KKCPFFBPOHD_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x19735390)
#define KKCPFFBPOHD_OCAGJOCPBIG_OFFSET UNITYSDK_OFFSET(0x197362D0)
#define KKCPFFBPOHD__CTOR_OFFSET UNITYSDK_OFFSET(0x19734940)

inline static constexpr unsigned int KKCPFFBPOHD_TypeDefinitionIndex = 95752;

class KKCPFFBPOHD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCPFFBPOHD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_LATEUPDATE_OFFSET))(this);
	}

	::System::Boolean MAHLPJCHAAF(::BKAHNOPPHPI* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::BKAHNOPPHPI*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_MAHLPJCHAAF_OFFSET))(this, NLIGAOIEMNM);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void GLIDNNOJAOF(::System::Int32 IAMKHIDIDOB, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::BKAHNOPPHPI* ELGFILDBALK)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*, ::BKAHNOPPHPI*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_GLIDNNOJAOF_OFFSET))(IAMKHIDIDOB, GKLLGGAELNG, ELGFILDBALK);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_NCHMFOGDCLG_OFFSET))(this, GKLLGGAELNG);
	}

	::BKAHNOPPHPI* DJMPDOPLKFP(::System::Int32 NCPHJLCEFFG)
	{
		return ((::BKAHNOPPHPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_DJMPDOPLKFP_OFFSET))(this, NCPHJLCEFFG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_OAHHHNILMDJ_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void NBKJGPCIIOG(::LIBIEFJCEOI* FFBPHJELDDF)
	{
		return ((::System::Void(*)(::LIBIEFJCEOI*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_NBKJGPCIIOG_OFFSET))(FFBPHJELDDF);
	}

	::System::Void LDHKJCBNBBE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_LDHKJCBNBBE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Byte>* OCAGJOCPBIG(::LIBIEFJCEOI* FFBPHJELDDF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Byte>*(*)(::LIBIEFJCEOI*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_OCAGJOCPBIG_OFFSET))(FFBPHJELDDF);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void EMMMILKLLEG(::System::Int32 IAMKHIDIDOB)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_EMMMILKLLEG_OFFSET))(IAMKHIDIDOB);
	}

	static ::System::Boolean LMEIHDINLON(::LIBIEFJCEOI* FFBPHJELDDF)
	{
		return ((::System::Boolean(*)(::LIBIEFJCEOI*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_LMEIHDINLON_OFFSET))(FFBPHJELDDF);
	}

	static ::System::Void DGIKDMAECCA(::System::Int32 IAMKHIDIDOB, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_DGIKDMAECCA_OFFSET))(IAMKHIDIDOB, GKLLGGAELNG);
	}

	static ::System::Void NDILHDCDOKA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KKCPFFBPOHD_NDILHDCDOKA_OFFSET))(GKLLGGAELNG);
	}
};
