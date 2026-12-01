#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/GuidePoint_AutoGenStrategy.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NCCPBPMNGKF;
class PDOOLGLMKID;
namespace MoleMole { class UIInLevelGuideChildWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBNDABLJGMP_AJDLKJMCCAL_OFFSET UNITYSDK_OFFSET(0x180027A0)
#define CBNDABLJGMP_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x17FFF230)
#define CBNDABLJGMP_CAAGAINLKPM_1_OFFSET UNITYSDK_OFFSET(0x180003E0)
#define CBNDABLJGMP_CAAGAINLKPM_OFFSET UNITYSDK_OFFSET(0x17FFF940)
#define CBNDABLJGMP_CKAKLGFHIIJ_OFFSET UNITYSDK_OFFSET(0x18000140)
#define CBNDABLJGMP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x17FFEE60)
#define CBNDABLJGMP_DNGOJDAEGOB_OFFSET UNITYSDK_OFFSET(0x18000D00)
#define CBNDABLJGMP_EBABOOBNEJO_OFFSET UNITYSDK_OFFSET(0x17FFF770)
#define CBNDABLJGMP_EFLCPOGEEBC_OFFSET UNITYSDK_OFFSET(0x18000C10)
#define CBNDABLJGMP_EMKFNPIFKDO_OFFSET UNITYSDK_OFFSET(0x18002600)
#define CBNDABLJGMP_FBOHNHHGCEN_OFFSET UNITYSDK_OFFSET(0x18000010)
#define CBNDABLJGMP_FMLECMMPAHE_1_OFFSET UNITYSDK_OFFSET(0x18002700)
#define CBNDABLJGMP_FMLECMMPAHE_OFFSET UNITYSDK_OFFSET(0x180002A0)
#define CBNDABLJGMP_GBACNPOIMIG_1_OFFSET UNITYSDK_OFFSET(0x180014A0)
#define CBNDABLJGMP_GBACNPOIMIG_OFFSET UNITYSDK_OFFSET(0x18000700)
#define CBNDABLJGMP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x180021A0)
#define CBNDABLJGMP_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x18001540)
#define CBNDABLJGMP_JEHDMJFNGKA_OFFSET UNITYSDK_OFFSET(0x18002500)
#define CBNDABLJGMP_JLMKEDMMHHK_OFFSET UNITYSDK_OFFSET(0x18001120)
#define CBNDABLJGMP_LNAGNKABBGN_OFFSET UNITYSDK_OFFSET(0x17FFF5D0)
#define CBNDABLJGMP_LPDJNACEHPI_OFFSET UNITYSDK_OFFSET(0x17FFFEA0)
#define CBNDABLJGMP_MIMLNNPMLAA_OFFSET UNITYSDK_OFFSET(0x17FFF610)
#define CBNDABLJGMP_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x18000450)
#define CBNDABLJGMP_NEJANBMNHHP_OFFSET UNITYSDK_OFFSET(0x18002230)
#define CBNDABLJGMP_OADOIJGCDOI_OFFSET UNITYSDK_OFFSET(0x18001CD0)
#define CBNDABLJGMP_OJJIHANHLPM_OFFSET UNITYSDK_OFFSET(0x18002A30)
#define CBNDABLJGMP_PIGOCECBOMG_OFFSET UNITYSDK_OFFSET(0x18001710)
#define CBNDABLJGMP_PKMIEFFBINM_OFFSET UNITYSDK_OFFSET(0x180004E0)
#define CBNDABLJGMP_PNMFLFIIFBA_OFFSET UNITYSDK_OFFSET(0x17FFF3E0)
#define CBNDABLJGMP_UPDATE_OFFSET UNITYSDK_OFFSET(0x17FFF060)
#define CBNDABLJGMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FFF220)
#define CBNDABLJGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFF1D0)

inline static constexpr unsigned int CBNDABLJGMP_TypeDefinitionIndex = 70097;

class CBNDABLJGMP : public ::NDJOJFEBDBM
{
public:
	static ::MoleMole::UIInLevelGuideChildWindowController** StaticGet_GPOBMJKCJDG()
	{
		return (::MoleMole::UIInLevelGuideChildWindowController**)Il2CppClass::FromTypeDefinitionIndex(CBNDABLJGMP_TypeDefinitionIndex)->GetStaticField(0x43530);
	}
	static ::MoleMole::Config::GuidePoint_AutoGenStrategy* StaticGet_EPKGBAIIJHM()
	{
		return (::MoleMole::Config::GuidePoint_AutoGenStrategy*)Il2CppClass::FromTypeDefinitionIndex(CBNDABLJGMP_TypeDefinitionIndex)->GetStaticField(0x43538);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDABLJGMP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBNDABLJGMP__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDABLJGMP_UPDATE_OFFSET))(this);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void MIMLNNPMLAA(::NCCPBPMNGKF* MPAIDKKKHLP)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_MIMLNNPMLAA_OFFSET))(MPAIDKKKHLP);
	}

	static ::System::Void CAAGAINLKPM(::System::Collections::Generic::List_1<::System::String*>* HIIBADFHNCO, ::System::Int32 NOGLOHKGGDA, ::System::Int32 PLKLDCKINMA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::PDOOLGLMKID*>* EFPKDNDDJEO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::PDOOLGLMKID*>*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_CAAGAINLKPM_OFFSET))(HIIBADFHNCO, NOGLOHKGGDA, PLKLDCKINMA, EFPKDNDDJEO);
	}

	static ::System::Void EBABOOBNEJO(::NCCPBPMNGKF* GMHPPAJEKPK, ::System::String* GJAIDBBKNBF, ::System::Boolean LCOMBNOMMIO, ::System::Boolean DPMKFADCNAJ)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDABLJGMP_EBABOOBNEJO_OFFSET))(GMHPPAJEKPK, GJAIDBBKNBF, LCOMBNOMMIO, DPMKFADCNAJ);
	}

	static ::System::Void PNMFLFIIFBA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_PNMFLFIIFBA_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void LPDJNACEHPI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_LPDJNACEHPI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FBOHNHHGCEN(::NCCPBPMNGKF* MPAIDKKKHLP, ::System::String* GJAIDBBKNBF, ::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDABLJGMP_FBOHNHHGCEN_OFFSET))(MPAIDKKKHLP, GJAIDBBKNBF, BAOFJNDGGCL);
	}

	static ::UnityEngine::Vector3 CKAKLGFHIIJ(::NCCPBPMNGKF* MPAIDKKKHLP, ::System::String* GJAIDBBKNBF)
	{
		return ((::UnityEngine::Vector3(*)(::NCCPBPMNGKF*, ::System::String*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_CKAKLGFHIIJ_OFFSET))(MPAIDKKKHLP, GJAIDBBKNBF);
	}

	static ::System::Void FMLECMMPAHE(::NCCPBPMNGKF* MPAIDKKKHLP, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*, ::System::String*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_FMLECMMPAHE_OFFSET))(MPAIDKKKHLP, GJAIDBBKNBF);
	}

	static ::System::Void LNAGNKABBGN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBNDABLJGMP_LNAGNKABBGN_OFFSET))();
	}

	static ::System::Void CAAGAINLKPM_1(::NCCPBPMNGKF* HGBGAAKHOFO)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_CAAGAINLKPM_1_OFFSET))(HGBGAAKHOFO);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDABLJGMP_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::PDOOLGLMKID* PKMIEFFBINM(::NCCPBPMNGKF* MPAIDKKKHLP, ::System::String* GJAIDBBKNBF, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single NGALALOKGPD, ::System::Boolean BHJEPHDEHNE, ::System::UInt32 PPBFFOGFOEO)
	{
		return ((::PDOOLGLMKID*(*)(::NCCPBPMNGKF*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + CBNDABLJGMP_PKMIEFFBINM_OFFSET))(MPAIDKKKHLP, GJAIDBBKNBF, LHCBBLIBCLL, NGALALOKGPD, BHJEPHDEHNE, PPBFFOGFOEO);
	}

	static ::System::Void GBACNPOIMIG(::UnityEngine::Vector3 PJFJEJHJPIB, ::System::Collections::Generic::List_1<::System::String*>* HIIBADFHNCO, ::System::Int32 NOGLOHKGGDA, ::System::Int32 PLKLDCKINMA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::PDOOLGLMKID*>* EFPKDNDDJEO)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::PDOOLGLMKID*>*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_GBACNPOIMIG_OFFSET))(PJFJEJHJPIB, HIIBADFHNCO, NOGLOHKGGDA, PLKLDCKINMA, EFPKDNDDJEO);
	}

	static ::System::Void EFLCPOGEEBC(::NCCPBPMNGKF* MPAIDKKKHLP, ::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*, ::System::Boolean))((::PBYTE)hIl2Cpp + CBNDABLJGMP_EFLCPOGEEBC_OFFSET))(MPAIDKKKHLP, BAOFJNDGGCL);
	}

	static ::System::Void DNGOJDAEGOB(::NCCPBPMNGKF* DAKFNCLGNIC)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_DNGOJDAEGOB_OFFSET))(DAKFNCLGNIC);
	}

	static ::System::Void JLMKEDMMHHK(::NCCPBPMNGKF* HGBGAAKHOFO, ::System::Collections::Generic::List_1<::System::String*>* MFMEMDMFDJG)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_JLMKEDMMHHK_OFFSET))(HGBGAAKHOFO, MFMEMDMFDJG);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + CBNDABLJGMP_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::UnityEngine::Vector3 PIGOCECBOMG(::NCCPBPMNGKF* MPAIDKKKHLP, ::UnityEngine::Vector3 OFPKANOIGHM)
	{
		return ((::UnityEngine::Vector3(*)(::NCCPBPMNGKF*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CBNDABLJGMP_PIGOCECBOMG_OFFSET))(MPAIDKKKHLP, OFPKANOIGHM);
	}

	static ::System::Void OADOIJGCDOI(::NCCPBPMNGKF* GMHPPAJEKPK)
	{
		return ((::System::Void(*)(::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_OADOIJGCDOI_OFFSET))(GMHPPAJEKPK);
	}

	static ::System::Void GBACNPOIMIG_1(::UnityEngine::Vector3 FKJFDNEMOMG, ::NCCPBPMNGKF* HGBGAAKHOFO)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_GBACNPOIMIG_1_OFFSET))(FKJFDNEMOMG, HGBGAAKHOFO);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Int32 NEJANBMNHHP(::NCCPBPMNGKF* HGBGAAKHOFO, ::System::String* HBNEJNMAJCH, ::System::String* CJFLKJBAPMD)
	{
		return ((::System::Int32(*)(::NCCPBPMNGKF*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_NEJANBMNHHP_OFFSET))(HGBGAAKHOFO, HBNEJNMAJCH, CJFLKJBAPMD);
	}

	static ::System::Boolean JEHDMJFNGKA(::NCCPBPMNGKF* MPAIDKKKHLP)
	{
		return ((::System::Boolean(*)(::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_JEHDMJFNGKA_OFFSET))(MPAIDKKKHLP);
	}

	static ::System::String* EMKFNPIFKDO(::NCCPBPMNGKF* MPAIDKKKHLP)
	{
		return ((::System::String*(*)(::NCCPBPMNGKF*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_EMKFNPIFKDO_OFFSET))(MPAIDKKKHLP);
	}

	static ::System::Void FMLECMMPAHE_1(::System::String* EGFFJOHABIF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_FMLECMMPAHE_1_OFFSET))(EGFFJOHABIF);
	}

	static ::UnityEngine::Vector3 AJDLKJMCCAL(::NCCPBPMNGKF* MPAIDKKKHLP, ::UnityEngine::Vector3 OFPKANOIGHM)
	{
		return ((::UnityEngine::Vector3(*)(::NCCPBPMNGKF*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CBNDABLJGMP_AJDLKJMCCAL_OFFSET))(MPAIDKKKHLP, OFPKANOIGHM);
	}

	static ::System::Int32 OJJIHANHLPM(::NCCPBPMNGKF* HGBGAAKHOFO, ::System::String* HBNEJNMAJCH, ::System::String* CJFLKJBAPMD)
	{
		return ((::System::Int32(*)(::NCCPBPMNGKF*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CBNDABLJGMP_OJJIHANHLPM_OFFSET))(HGBGAAKHOFO, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
