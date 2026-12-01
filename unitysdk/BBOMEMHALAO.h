#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBKEIGGNIKA.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
#include "unitysdk/System/Nullable_1.h"

class HJHDHIOGGAI;
class KKMPEHCGCON;
class LPMBKBFABBL;
class OEIBMDFCGNG;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBOMEMHALAO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x18DC1CB0)
#define BBOMEMHALAO_CAHJBNJKMGA_OFFSET UNITYSDK_OFFSET(0x18DBFE40)
#define BBOMEMHALAO_CJLBFADIHID_OFFSET UNITYSDK_OFFSET(0x18D97D60)
#define BBOMEMHALAO_CNCOBANIAKN_OFFSET UNITYSDK_OFFSET(0x18DBF090)
#define BBOMEMHALAO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18DBE720)
#define BBOMEMHALAO_DFDIBDKBNCO_OFFSET UNITYSDK_OFFSET(0x18DC17B0)
#define BBOMEMHALAO_DGLHKLHMPDE_OFFSET UNITYSDK_OFFSET(0x18DC1750)
#define BBOMEMHALAO_EIOJCAKNEMP_OFFSET UNITYSDK_OFFSET(0x18DC0580)
#define BBOMEMHALAO_ENAAFJGMIPA_OFFSET UNITYSDK_OFFSET(0x18DBF140)
#define BBOMEMHALAO_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x18DC0E00)
#define BBOMEMHALAO_FLLANAMEDCP_OFFSET UNITYSDK_OFFSET(0x18DC1DE0)
#define BBOMEMHALAO_GJBPNMHJFBG_OFFSET UNITYSDK_OFFSET(0x18DBECB0)
#define BBOMEMHALAO_HGEGGEPDPOA_OFFSET UNITYSDK_OFFSET(0x18DC1330)
#define BBOMEMHALAO_HGFLMHKJKCC_OFFSET UNITYSDK_OFFSET(0x18DBFAF0)
#define BBOMEMHALAO_HILFLJJNDPA_OFFSET UNITYSDK_OFFSET(0x18DC1990)
#define BBOMEMHALAO_HOAJHKKCLEF_OFFSET UNITYSDK_OFFSET(0x18DC1F00)
#define BBOMEMHALAO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18DC1D50)
#define BBOMEMHALAO_JHGANEHBGLE_OFFSET UNITYSDK_OFFSET(0x18DBFDD0)
#define BBOMEMHALAO_LLPIFKAEJME_OFFSET UNITYSDK_OFFSET(0x18DC20F0)
#define BBOMEMHALAO_MDDBIDLOFDA_OFFSET UNITYSDK_OFFSET(0x18DBED30)
#define BBOMEMHALAO_MDNIFLBAFJG_OFFSET UNITYSDK_OFFSET(0x18DC0040)
#define BBOMEMHALAO_MKFPFHNIFIJ_OFFSET UNITYSDK_OFFSET(0x18DC0720)
#define BBOMEMHALAO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x18DC0D70)
#define BBOMEMHALAO_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x18DC09D0)
#define BBOMEMHALAO_NOMFJPJOPAN_OFFSET UNITYSDK_OFFSET(0x18DC0240)
#define BBOMEMHALAO_OADKIOLJAFA_OFFSET UNITYSDK_OFFSET(0x18DC1810)
#define BBOMEMHALAO_OAFDKOJGOGG_OFFSET UNITYSDK_OFFSET(0x18DBF2C0)
#define BBOMEMHALAO_PCGEPEMAIIK_OFFSET UNITYSDK_OFFSET(0x18DBFD60)
#define BBOMEMHALAO_PFOFNKCFPII_OFFSET UNITYSDK_OFFSET(0x18DC1480)
#define BBOMEMHALAO_PLNIINGEGPA_OFFSET UNITYSDK_OFFSET(0x18DC04D0)
#define BBOMEMHALAO_POHCPIMHNGJ_OFFSET UNITYSDK_OFFSET(0x18DBEE50)
#define BBOMEMHALAO_UPDATE_OFFSET UNITYSDK_OFFSET(0x18DBEAF0)
#define BBOMEMHALAO__CTOR_OFFSET UNITYSDK_OFFSET(0x18DBEC60)

inline static constexpr unsigned int BBOMEMHALAO_TypeDefinitionIndex = 87341;

class BBOMEMHALAO : public ::HBKEIGGNIKA
{
public:
	::Nap::NapECS::EcsFilter* LEFCOOLLIDF; // 0x20
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO_UPDATE_OFFSET))(this);
	}

	static ::System::Void GJBPNMHJFBG(::OEIBMDFCGNG* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_GJBPNMHJFBG_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Boolean MDDBIDLOFDA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBOMEMHALAO_MDDBIDLOFDA_OFFSET))();
	}

	static ::System::Void POHCPIMHNGJ(::OEIBMDFCGNG* MIJKLCGHLCG, ::System::String* GDNBCIDDGGF, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + BBOMEMHALAO_POHCPIMHNGJ_OFFSET))(MIJKLCGHLCG, GDNBCIDDGGF, HNKPIJBBEMN);
	}

	static ::System::Void CNCOBANIAKN(::OEIBMDFCGNG* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_CNCOBANIAKN_OFFSET))(MIJKLCGHLCG);
	}

	::System::Void ENAAFJGMIPA(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BBOMEMHALAO_ENAAFJGMIPA_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void OAFDKOJGOGG(::OEIBMDFCGNG* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_OAFDKOJGOGG_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Void JHGANEHBGLE(::OEIBMDFCGNG* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_JHGANEHBGLE_OFFSET))(GPMEFOFJJHH);
	}

	static ::System::Void CAHJBNJKMGA(::OEIBMDFCGNG* GPMEFOFJJHH, ::MoleMole::Config::InlevelCameraState KOBJPNJNKAA)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*, ::MoleMole::Config::InlevelCameraState))((::PBYTE)hIl2Cpp + BBOMEMHALAO_CAHJBNJKMGA_OFFSET))(GPMEFOFJJHH, KOBJPNJNKAA);
	}

	static ::System::Void PCGEPEMAIIK(::OEIBMDFCGNG* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_PCGEPEMAIIK_OFFSET))(GPMEFOFJJHH);
	}

	::System::Void MDNIFLBAFJG(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* EIHKMJKDAOF, ::System::Boolean MHPCJMEKJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBOMEMHALAO_MDNIFLBAFJG_OFFSET))(this, EIHKMJKDAOF, MHPCJMEKJNH);
	}

	static ::System::Boolean NOMFJPJOPAN(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& AMOAOKBCNFG, ::OEIBMDFCGNG* MIJKLCGHLCG, ::System::Single AAEMDGCKCLO)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&, ::OEIBMDFCGNG*, ::System::Single))((::PBYTE)hIl2Cpp + BBOMEMHALAO_NOMFJPJOPAN_OFFSET))(AMOAOKBCNFG, MIJKLCGHLCG, AAEMDGCKCLO);
	}

	static ::System::Void PLNIINGEGPA(::LPMBKBFABBL* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::LPMBKBFABBL*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_PLNIINGEGPA_OFFSET))(MIJKLCGHLCG);
	}

	static ::System::Void EIOJCAKNEMP(::OEIBMDFCGNG* MIJKLCGHLCG, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*, ::System::String*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_EIOJCAKNEMP_OFFSET))(MIJKLCGHLCG, GDNBCIDDGGF);
	}

	static ::System::Void MKFPFHNIFIJ(::KKMPEHCGCON* CKIBKCOOHPF, ::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::KKMPEHCGCON*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_MKFPFHNIFIJ_OFFSET))(CKIBKCOOHPF, INNNPNHPBIO);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void HGEGGEPDPOA(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_HGEGGEPDPOA_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void PFOFNKCFPII(::OEIBMDFCGNG* GPMEFOFJJHH, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*, ::System::Single))((::PBYTE)hIl2Cpp + BBOMEMHALAO_PFOFNKCFPII_OFFSET))(GPMEFOFJJHH, JIFKLPMPILA);
	}

	static ::System::Void OADKIOLJAFA(::OEIBMDFCGNG* MDGNKOIMIDJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*, ::System::String*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_OADKIOLJAFA_OFFSET))(MDGNKOIMIDJ, GDNBCIDDGGF);
	}

	static ::System::Boolean HGFLMHKJKCC(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* GJNDNFCIADP, ::System::Single AAEMDGCKCLO, ::System::Nullable_1<::System::Single> BDKCOJAGPHD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + BBOMEMHALAO_HGFLMHKJKCC_OFFSET))(FMCGPINOEPE, GJNDNFCIADP, AAEMDGCKCLO, BDKCOJAGPHD);
	}

	static ::System::Void CJLBFADIHID(::OEIBMDFCGNG* MDGNKOIMIDJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*, ::System::String*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_CJLBFADIHID_OFFSET))(MDGNKOIMIDJ, GDNBCIDDGGF);
	}

	static ::System::Boolean HILFLJJNDPA(::OEIBMDFCGNG* MIJKLCGHLCG, ::System::Single AAEMDGCKCLO, ::System::Nullable_1<::System::Single> BDKCOJAGPHD)
	{
		return ((::System::Boolean(*)(::OEIBMDFCGNG*, ::System::Single, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + BBOMEMHALAO_HILFLJJNDPA_OFFSET))(MIJKLCGHLCG, AAEMDGCKCLO, BDKCOJAGPHD);
	}

	static ::System::Void DGLHKLHMPDE(::OEIBMDFCGNG* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_DGLHKLHMPDE_OFFSET))(GPMEFOFJJHH);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void DFDIBDKBNCO(::OEIBMDFCGNG* GPMEFOFJJHH)
	{
		return ((::System::Void(*)(::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_DFDIBDKBNCO_OFFSET))(GPMEFOFJJHH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FLLANAMEDCP(::System::Single JIFKLPMPILA, ::OEIBMDFCGNG* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::Single, ::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_FLLANAMEDCP_OFFSET))(JIFKLPMPILA, MIJKLCGHLCG);
	}

	static ::System::Void HOAJHKKCLEF(::System::Single JIFKLPMPILA, ::OEIBMDFCGNG* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::System::Single, ::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO_HOAJHKKCLEF_OFFSET))(JIFKLPMPILA, MIJKLCGHLCG);
	}

	::System::Void LLPIFKAEJME(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* EIHKMJKDAOF, ::MoleMole::Config::EnterBattleState KNIJMGMHKNA, ::MoleMole::Config::EnterBattleState GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::MoleMole::Config::EnterBattleState, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + BBOMEMHALAO_LLPIFKAEJME_OFFSET))(this, EIHKMJKDAOF, KNIJMGMHKNA, GPMPDIGCOMM);
	}
};
