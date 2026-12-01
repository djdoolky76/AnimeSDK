#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGBEMJIFODE.h"
#include "unitysdk/KDMMDGDDMON.h"
#include "unitysdk/MoleMole/AttackType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AJEEPOKIJEA;
class FEFBGDKAOMI;
class GGCLBOBKMOB;
class GHABGNEMJHA;
class GINLOLIFIBJ;
class HJHDHIOGGAI;
class KBEIFFIJAFP;
class LAJFDLNCNEH;
class MKPBONFLAJL;
class PMLGOAJFHLN;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Component; }

#define FGAPGCCIIDO_AACIGILEMHG_OFFSET UNITYSDK_OFFSET(0x154FE760)
#define FGAPGCCIIDO_ABDAIMMCJCC_OFFSET UNITYSDK_OFFSET(0x154FC3B0)
#define FGAPGCCIIDO_ACHIBDOHANG_OFFSET UNITYSDK_OFFSET(0x154F4890)
#define FGAPGCCIIDO_AIJJOIJMADO_OFFSET UNITYSDK_OFFSET(0x154F0ED0)
#define FGAPGCCIIDO_AJALBGMFDIF_OFFSET UNITYSDK_OFFSET(0x154EE5D0)
#define FGAPGCCIIDO_AJJLHIDBONL_OFFSET UNITYSDK_OFFSET(0x154FC090)
#define FGAPGCCIIDO_AJNLNDPKIGB_OFFSET UNITYSDK_OFFSET(0x154F15E0)
#define FGAPGCCIIDO_ANNEALEICBK_OFFSET UNITYSDK_OFFSET(0x154F6770)
#define FGAPGCCIIDO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x154F3CD0)
#define FGAPGCCIIDO_APIOFIHPOAJ_OFFSET UNITYSDK_OFFSET(0x154F4E00)
#define FGAPGCCIIDO_BAMGNBEOBNI_OFFSET UNITYSDK_OFFSET(0x154F7AD0)
#define FGAPGCCIIDO_BBHGPHEOAHN_OFFSET UNITYSDK_OFFSET(0x154F2C20)
#define FGAPGCCIIDO_BEKAJFENDHB_OFFSET UNITYSDK_OFFSET(0x154EF140)
#define FGAPGCCIIDO_BEOAAGLBEDE_OFFSET UNITYSDK_OFFSET(0x154F74B0)
#define FGAPGCCIIDO_BGJBEIJIOCA_OFFSET UNITYSDK_OFFSET(0x154EFE50)
#define FGAPGCCIIDO_BNJAMLAJPAO_OFFSET UNITYSDK_OFFSET(0x154F7B30)
#define FGAPGCCIIDO_CBDLLNDABKJ_OFFSET UNITYSDK_OFFSET(0x154FD9B0)
#define FGAPGCCIIDO_CJJHIHBFIGP_OFFSET UNITYSDK_OFFSET(0x154F8C10)
#define FGAPGCCIIDO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x154EE920)
#define FGAPGCCIIDO_DACBAGEHNAF_OFFSET UNITYSDK_OFFSET(0x154FDD00)
#define FGAPGCCIIDO_DGNJEPBKJKH_OFFSET UNITYSDK_OFFSET(0x154F29D0)
#define FGAPGCCIIDO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x154FE520)
#define FGAPGCCIIDO_DIBGCEMFCJA_OFFSET UNITYSDK_OFFSET(0x154F6CA0)
#define FGAPGCCIIDO_DLBAFEOJEDN_OFFSET UNITYSDK_OFFSET(0x154FB610)
#define FGAPGCCIIDO_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x154FDD40)
#define FGAPGCCIIDO_EHCJDAGHGMM_OFFSET UNITYSDK_OFFSET(0x154F7540)
#define FGAPGCCIIDO_EMJCBKCCMKB_OFFSET UNITYSDK_OFFSET(0x154F1DD0)
#define FGAPGCCIIDO_FBDFHKDHBLO_OFFSET UNITYSDK_OFFSET(0x154F23A0)
#define FGAPGCCIIDO_FCGIDJKJJNL_OFFSET UNITYSDK_OFFSET(0x154F1BA0)
#define FGAPGCCIIDO_FCJDFIDDLAB_OFFSET UNITYSDK_OFFSET(0x154FD6B0)
#define FGAPGCCIIDO_FEALIIKBBCO_OFFSET UNITYSDK_OFFSET(0x154F9420)
#define FGAPGCCIIDO_FHBHMEHFIEE_OFFSET UNITYSDK_OFFSET(0x154F8340)
#define FGAPGCCIIDO_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x154EF900)
#define FGAPGCCIIDO_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x154FD710)
#define FGAPGCCIIDO_GAKJEEONOBL_OFFSET UNITYSDK_OFFSET(0x154FC970)
#define FGAPGCCIIDO_GCPFEJDBOON_OFFSET UNITYSDK_OFFSET(0x154FE7A0)
#define FGAPGCCIIDO_GELJCCPDCPJ_OFFSET UNITYSDK_OFFSET(0x154F9640)
#define FGAPGCCIIDO_GHBGCDNJOJK_OFFSET UNITYSDK_OFFSET(0x154FE610)
#define FGAPGCCIIDO_GHEJMLDMAJE_OFFSET UNITYSDK_OFFSET(0x154F4350)
#define FGAPGCCIIDO_GIFALAJOINB_OFFSET UNITYSDK_OFFSET(0x154F47E0)
#define FGAPGCCIIDO_GLJAIJCFPGP_OFFSET UNITYSDK_OFFSET(0x154FE390)
#define FGAPGCCIIDO_HABMIIFHMGF_OFFSET UNITYSDK_OFFSET(0x154F7020)
#define FGAPGCCIIDO_HEKMKMGANBG_OFFSET UNITYSDK_OFFSET(0x154F95E0)
#define FGAPGCCIIDO_HGCFDHCIKLN_OFFSET UNITYSDK_OFFSET(0x154F2230)
#define FGAPGCCIIDO_HGHAFFHNGBP_OFFSET UNITYSDK_OFFSET(0x154F3FD0)
#define FGAPGCCIIDO_HHLCJINIGNP_OFFSET UNITYSDK_OFFSET(0x154F17A0)
#define FGAPGCCIIDO_ICJLGFCGLBG_OFFSET UNITYSDK_OFFSET(0x154F1FE0)
#define FGAPGCCIIDO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x154F3A70)
#define FGAPGCCIIDO_IFAMCPGIJAJ_OFFSET UNITYSDK_OFFSET(0x154FCAA0)
#define FGAPGCCIIDO_IGDPCELEECK_OFFSET UNITYSDK_OFFSET(0x154F7FA0)
#define FGAPGCCIIDO_IHEOFANJGAE_OFFSET UNITYSDK_OFFSET(0x154F70B0)
#define FGAPGCCIIDO_JANDBHNBJBJ_OFFSET UNITYSDK_OFFSET(0x154EFDB0)
#define FGAPGCCIIDO_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x154F04B0)
#define FGAPGCCIIDO_JEEKMBIJLDD_OFFSET UNITYSDK_OFFSET(0x154F3130)
#define FGAPGCCIIDO_JHBGDCGILGB_OFFSET UNITYSDK_OFFSET(0x154F0D00)
#define FGAPGCCIIDO_JIAHKMJMBEF_OFFSET UNITYSDK_OFFSET(0x154F2700)
#define FGAPGCCIIDO_JIEEDEOHEAN_OFFSET UNITYSDK_OFFSET(0x154F75B0)
#define FGAPGCCIIDO_JKCKDDBAKBC_OFFSET UNITYSDK_OFFSET(0x154F74F0)
#define FGAPGCCIIDO_JLJBJPJBAJG_OFFSET UNITYSDK_OFFSET(0x154F4C50)
#define FGAPGCCIIDO_JOAGEEIDGCM_OFFSET UNITYSDK_OFFSET(0x154FD7F0)
#define FGAPGCCIIDO_KAKHLDCONEJ_OFFSET UNITYSDK_OFFSET(0x154F7730)
#define FGAPGCCIIDO_KANBEBJDDPJ_OFFSET UNITYSDK_OFFSET(0x154F8E70)
#define FGAPGCCIIDO_KCNOGFMKELN_OFFSET UNITYSDK_OFFSET(0x154EE8D0)
#define FGAPGCCIIDO_KEJMKCCPPPE_OFFSET UNITYSDK_OFFSET(0x154F0A00)
#define FGAPGCCIIDO_KLPJJNPHEML_OFFSET UNITYSDK_OFFSET(0x154F8EC0)
#define FGAPGCCIIDO_LHNBDFCJMKF_OFFSET UNITYSDK_OFFSET(0x154F7F40)
#define FGAPGCCIIDO_MEACEFIGKGD_OFFSET UNITYSDK_OFFSET(0x154FC8D0)
#define FGAPGCCIIDO_MHIPHOHLLHI_OFFSET UNITYSDK_OFFSET(0x154F1D30)
#define FGAPGCCIIDO_MJPDNBFNNLA_OFFSET UNITYSDK_OFFSET(0x154F45E0)
#define FGAPGCCIIDO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x154F9390)
#define FGAPGCCIIDO_MMACAFLNHEM_OFFSET UNITYSDK_OFFSET(0x154FC570)
#define FGAPGCCIIDO_MMJHFAKBMCM_OFFSET UNITYSDK_OFFSET(0x154F9090)
#define FGAPGCCIIDO_MOAGOGCOPAM_OFFSET UNITYSDK_OFFSET(0x154EF740)
#define FGAPGCCIIDO_NBKJGPCIIOG_OFFSET UNITYSDK_OFFSET(0x154FCD60)
#define FGAPGCCIIDO_NBPMFBMJKOG_OFFSET UNITYSDK_OFFSET(0x154FDAA0)
#define FGAPGCCIIDO_NCKJGGJIIJE_OFFSET UNITYSDK_OFFSET(0x154FDDD0)
#define FGAPGCCIIDO_NGCKBDCKHEH_OFFSET UNITYSDK_OFFSET(0x154F43E0)
#define FGAPGCCIIDO_NGPMNMPGOED_OFFSET UNITYSDK_OFFSET(0x154F3B00)
#define FGAPGCCIIDO_NJDCNJJHCFM_OFFSET UNITYSDK_OFFSET(0x154F9200)
#define FGAPGCCIIDO_NPKBLEHOGBA_OFFSET UNITYSDK_OFFSET(0x154EFD20)
#define FGAPGCCIIDO_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x154F0420)
#define FGAPGCCIIDO_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x154F07A0)
#define FGAPGCCIIDO_OBHDJMJKGPL_OFFSET UNITYSDK_OFFSET(0x154FCED0)
#define FGAPGCCIIDO_OCLIDHFPOCF_OFFSET UNITYSDK_OFFSET(0x154F2CD0)
#define FGAPGCCIIDO_OEALEHKJJGL_OFFSET UNITYSDK_OFFSET(0x154F7280)
#define FGAPGCCIIDO_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x154FC710)
#define FGAPGCCIIDO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x154EE620)
#define FGAPGCCIIDO_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x154F3DD0)
#define FGAPGCCIIDO_PGHDHEIPFIN_OFFSET UNITYSDK_OFFSET(0x154FE5B0)
#define FGAPGCCIIDO_START_OFFSET UNITYSDK_OFFSET(0x154EE360)
#define FGAPGCCIIDO_UPDATE_OFFSET UNITYSDK_OFFSET(0x154EED20)
#define FGAPGCCIIDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x154EFCF0)
#define FGAPGCCIIDO__CTOR_OFFSET UNITYSDK_OFFSET(0x154EFAA0)

inline static constexpr unsigned int FGAPGCCIIDO_TypeDefinitionIndex = 88864;

class FGAPGCCIIDO : public ::NDJOJFEBDBM
{
public:
	static ::FGAPGCCIIDO** StaticGet_HHFPBLEODDO()
	{
		return (::FGAPGCCIIDO**)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0x39250);
	}
	static ::System::Boolean* StaticGet_CJIGBDHIFCP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD160);
	}
	static ::System::Boolean* StaticGet_GPEMIHFKMIJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD161);
	}
	static ::System::Boolean* StaticGet_LCOJLPMOMEP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD162);
	}
	static ::System::Boolean* StaticGet_NDJNOANLMKJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD163);
	}
	static ::JGBEMJIFODE* StaticGet_BOBPOHKOKNP()
	{
		return (::JGBEMJIFODE*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD164);
	}
	static ::System::Single* StaticGet_DDFFFAHHENK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD168);
	}
	static ::System::Single* StaticGet_BLPIEKIHFPJ()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD16C);
	}
	static ::System::Single* StaticGet_CLPDEKNGLEJ()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD170);
	}
	static ::System::Single* StaticGet_EDDPOBOAFKJ()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD174);
	}
	static ::KDMMDGDDMON* StaticGet_PCPJDMCEBEM()
	{
		return (::KDMMDGDDMON*)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0xD178);
	}
	static ::PMLGOAJFHLN** StaticGet_FPMIACJFFPI()
	{
		return (::PMLGOAJFHLN**)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::GINLOLIFIBJ** StaticGet_EDLMOBHBIKE()
	{
		return (::GINLOLIFIBJ**)Il2CppClass::FromTypeDefinitionIndex(FGAPGCCIIDO_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	// static const ::System::Int32 NJLAKHHBFAB = 0x2; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AGJJAEMDJDK; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FPFAOIPIOOG; // 0x28
	::PMLGOAJFHLN* FMGPJEDFHEE; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* EHAJCCEIFDJ; // 0x38
	::System::Collections::Generic::List_1<::GINLOLIFIBJ*>* GCNALBLLNAN; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* LNEJEKDBJGI; // 0x48
	::System::Collections::Generic::HashSet_1<::System::UInt32>* OFFFNBIANFJ; // 0x50
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x58
	::Unity::Jobs::JobHandle ACHLOJGIFIC; // 0x60
	::System::Boolean BHEBPMJLAGH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO__CCTOR_OFFSET))();
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_ONDESTROY_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_UPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Single NPKBLEHOGBA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NPKBLEHOGBA_OFFSET))();
	}

	::System::Void JANDBHNBJBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JANDBHNBJBJ_OFFSET))(this);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NPNHLCHAOPC_OFFSET))(this);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void AIJJOIJMADO(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Int32 HDGALCKEBLB, ::System::Action* CAALPCPFBOF)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_AIJJOIJMADO_OFFSET))(BKPCDAMPGJF, HDGALCKEBLB, CAALPCPFBOF);
	}

	::System::Void AJALBGMFDIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_AJALBGMFDIF_OFFSET))(this);
	}

	::System::Void MHIPHOHLLHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_MHIPHOHLLHI_OFFSET))(this);
	}

	::System::Void EMJCBKCCMKB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_EMJCBKCCMKB_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void ICJLGFCGLBG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_ICJLGFCGLBG_OFFSET))(GKLLGGAELNG);
	}

	::System::Void FBDFHKDHBLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FBDFHKDHBLO_OFFSET))(this);
	}

	static ::MoleMole::AttackType BBHGPHEOAHN(::GHABGNEMJHA* FDFGJKEHCEN, ::MKPBONFLAJL* BJMINCDPGGB, ::System::Boolean OLJIGLOLOLJ)
	{
		return ((::MoleMole::AttackType(*)(::GHABGNEMJHA*, ::MKPBONFLAJL*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_BBHGPHEOAHN_OFFSET))(FDFGJKEHCEN, BJMINCDPGGB, OLJIGLOLOLJ);
	}

	::System::Void JEEKMBIJLDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JEEKMBIJLDD_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void NGPMNMPGOED(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NGPMNMPGOED_OFFSET))(HJCGMCBJIIM);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::GINLOLIFIBJ* GHEJMLDMAJE()
	{
		return ((::GINLOLIFIBJ*(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_GHEJMLDMAJE_OFFSET))();
	}

	::System::Boolean NGCKBDCKHEH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NGCKBDCKHEH_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Boolean MJPDNBFNNLA(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Action_2<::System::UInt32, ::System::Boolean>* MDGOHFHOOIL)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_MJPDNBFNNLA_OFFSET))(BKPCDAMPGJF, MDGOHFHOOIL);
	}

	static ::System::String* GIFALAJOINB(::System::Int32 PPHOEDDDNPC, ::System::Boolean& GJAJLMAANBG)
	{
		return ((::System::String*(*)(::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_GIFALAJOINB_OFFSET))(PPHOEDDDNPC, GJAJLMAANBG);
	}

	static ::System::Void ACHIBDOHANG(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_ACHIBDOHANG_OFFSET))(FDKHEOJKDHH);
	}

	static ::System::Void JLJBJPJBAJG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JLJBJPJBAJG_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void APIOFIHPOAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_APIOFIHPOAJ_OFFSET))(this);
	}

	::System::Void DIBGCEMFCJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_DIBGCEMFCJA_OFFSET))(this);
	}

	static ::PMLGOAJFHLN* HABMIIFHMGF()
	{
		return ((::PMLGOAJFHLN*(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HABMIIFHMGF_OFFSET))();
	}

	static ::System::Void IHEOFANJGAE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_IHEOFANJGAE_OFFSET))();
	}

	::System::Void OEALEHKJJGL(::System::Boolean OIODGDEEIFG, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_OEALEHKJJGL_OFFSET))(this, OIODGDEEIFG, GKLLGGAELNG);
	}

	static ::System::Void BEOAAGLBEDE(::System::String* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_BEOAAGLBEDE_OFFSET))(FKGELHNAGCC);
	}

	static ::System::Void JKCKDDBAKBC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JKCKDDBAKBC_OFFSET))(GKLLGGAELNG, DNDEDPBHDOD);
	}

	static ::System::Void HHLCJINIGNP(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::String* CPNCKHGIDJB, ::System::Action_2<::System::UInt32, ::System::Boolean>* DHPAMMOKOBG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HHLCJINIGNP_OFFSET))(BKPCDAMPGJF, CPNCKHGIDJB, DHPAMMOKOBG);
	}

	static ::System::Void JIEEDEOHEAN(::LAJFDLNCNEH* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::LAJFDLNCNEH*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JIEEDEOHEAN_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Boolean BAMGNBEOBNI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_BAMGNBEOBNI_OFFSET))();
	}

	static ::System::Void BNJAMLAJPAO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_BNJAMLAJPAO_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean LHNBDFCJMKF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_LHNBDFCJMKF_OFFSET))();
	}

	static ::System::Boolean HGCFDHCIKLN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HGCFDHCIKLN_OFFSET))(GKLLGGAELNG);
	}

	::System::Void IGDPCELEECK(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::PVOID, ::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_IGDPCELEECK_OFFSET))(this, FDKHEOJKDHH);
	}

	::System::Void CJJHIHBFIGP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_CJJHIHBFIGP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void KANBEBJDDPJ(::GHABGNEMJHA* ONHBKIGNGCE, ::System::Boolean HMHGDJJCJCA, ::System::Int32 PHMDHAPANBN)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_KANBEBJDDPJ_OFFSET))(ONHBKIGNGCE, HMHGDJJCJCA, PHMDHAPANBN);
	}

	static ::System::Void KLPJJNPHEML(::KDMMDGDDMON HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::KDMMDGDDMON))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_KLPJJNPHEML_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void MOAGOGCOPAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_MOAGOGCOPAM_OFFSET))(this);
	}

	static ::System::Void ANNEALEICBK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* OBNIEHHJDBI, ::System::Collections::Generic::List_1<::System::Object*>* OCALLEOPBIO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_ANNEALEICBK_OFFSET))(GKLLGGAELNG, OBNIEHHJDBI, OCALLEOPBIO);
	}

	static ::MoleMole::AttackType MMJHFAKBMCM(::System::String* NILELGHLALC, ::MoleMole::AttackType JHBPKAAIJKB)
	{
		return ((::MoleMole::AttackType(*)(::System::String*, ::MoleMole::AttackType))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_MMJHFAKBMCM_OFFSET))(NILELGHLALC, JHBPKAAIJKB);
	}

	static ::System::Void FHBHMEHFIEE(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FHBHMEHFIEE_OFFSET))(FDKHEOJKDHH);
	}

	::System::Void NJDCNJJHCFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NJDCNJJHCFM_OFFSET))(this);
	}

	::System::Void JIAHKMJMBEF(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JIAHKMJMBEF_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void FEALIIKBBCO(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Boolean DBHIDMFKNBI, ::System::Action_2<::System::UInt32, ::System::Boolean>* MICCMOFJBIC)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FEALIIKBBCO_OFFSET))(BKPCDAMPGJF, DBHIDMFKNBI, MICCMOFJBIC);
	}

	static ::KDMMDGDDMON HEKMKMGANBG()
	{
		return ((::KDMMDGDDMON(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HEKMKMGANBG_OFFSET))();
	}

	::System::Void KCNOGFMKELN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_KCNOGFMKELN_OFFSET))(this);
	}

	::System::Void BEKAJFENDHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_BEKAJFENDHB_OFFSET))(this);
	}

	::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_OAHHHNILMDJ_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void EHCJDAGHGMM(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_EHCJDAGHGMM_OFFSET))(FDKHEOJKDHH);
	}

	static ::System::Void DLBAFEOJEDN(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_DLBAFEOJEDN_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Void AJJLHIDBONL(::GHABGNEMJHA* FDKHEOJKDHH, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_AJJLHIDBONL_OFFSET))(FDKHEOJKDHH, HFNJIODCBFM);
	}

	static ::System::Void MMACAFLNHEM(::AJEEPOKIJEA* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::AJEEPOKIJEA*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_MMACAFLNHEM_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void OCLIDHFPOCF(::GHABGNEMJHA* NGEPPFCAKFF, ::MKPBONFLAJL* BJMINCDPGGB)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*, ::MKPBONFLAJL*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_OCLIDHFPOCF_OFFSET))(NGEPPFCAKFF, BJMINCDPGGB);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void DGNJEPBKJKH(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_DGNJEPBKJKH_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void IFAMCPGIJAJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* OBNIEHHJDBI)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_IFAMCPGIJAJ_OFFSET))(GKLLGGAELNG, OBNIEHHJDBI);
	}

	static ::System::Void NBKJGPCIIOG(::KBEIFFIJAFP* CBAJMJIGLIH, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::KBEIFFIJAFP*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NBKJGPCIIOG_OFFSET))(CBAJMJIGLIH, GKLLGGAELNG);
	}

	::System::Void GELJCCPDCPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_GELJCCPDCPJ_OFFSET))(this);
	}

	static ::System::Void FCJDFIDDLAB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FCJDFIDDLAB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void ABDAIMMCJCC(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_ABDAIMMCJCC_OFFSET))(FDKHEOJKDHH);
	}

	::System::Void FCGIDJKJJNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FCGIDJKJJNL_OFFSET))(this);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void JOAGEEIDGCM(::FEFBGDKAOMI*& HHDLKKEKKGO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EBKGGGDEHMD, ::System::Boolean& OBBEPEIDBOK, ::System::Single& KLPJOOFMFCD)
	{
		return ((::System::Void(*)(::FEFBGDKAOMI*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Boolean&, ::System::Single&))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JOAGEEIDGCM_OFFSET))(HHDLKKEKKGO, EBKGGGDEHMD, OBBEPEIDBOK, KLPJOOFMFCD);
	}

	static ::System::Void KAKHLDCONEJ(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_KAKHLDCONEJ_OFFSET))(FDKHEOJKDHH);
	}

	static ::System::Boolean GAKJEEONOBL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_GAKJEEONOBL_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void JHBGDCGILGB(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_JHBGDCGILGB_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Boolean NBPMFBMJKOG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean CGFGACCDNCE)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NBPMFBMJKOG_OFFSET))(GKLLGGAELNG, CGFGACCDNCE);
	}

	static ::System::Single CBDLLNDABKJ(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG)
	{
		return ((::System::Single(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_CBDLLNDABKJ_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::Void DACBAGEHNAF(::UnityEngine::Component* MHDEKHLKLKJ)
	{
		return ((::System::Void(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_DACBAGEHNAF_OFFSET))(MHDEKHLKLKJ);
	}

	static ::System::Void OBHDJMJKGPL(::GINLOLIFIBJ* PBFMCEALOBD, ::PMLGOAJFHLN* GCELKHKKBML)
	{
		return ((::System::Void(*)(::GINLOLIFIBJ*, ::PMLGOAJFHLN*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_OBHDJMJKGPL_OFFSET))(PBFMCEALOBD, GCELKHKKBML);
	}

	::System::Void OPGDJMHKLFJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_OPGDJMHKLFJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void BGJBEIJIOCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_BGJBEIJIOCA_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void HGHAFFHNGBP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_HGHAFFHNGBP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void KEJMKCCPPPE(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Boolean NONMIOGBANI, ::System::Action_2<::System::UInt32, ::System::Boolean>* DNLKMMJKNLJ)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_KEJMKCCPPPE_OFFSET))(BKPCDAMPGJF, NONMIOGBANI, DNLKMMJKNLJ);
	}

	static ::System::Void GLJAIJCFPGP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean GBKFBFNDLCL, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_GLJAIJCFPGP_OFFSET))(GKLLGGAELNG, GBKFBFNDLCL, GDNBCIDDGGF);
	}

	static ::System::Int32 AJNLNDPKIGB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Int32(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_AJNLNDPKIGB_OFFSET))(GKLLGGAELNG);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Boolean PGHDHEIPFIN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FGAPGCCIIDO_PGHDHEIPFIN_OFFSET))();
	}

	static ::System::Void MEACEFIGKGD(::GGCLBOBKMOB* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::GGCLBOBKMOB*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_MEACEFIGKGD_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void NCKJGGJIIJE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_NCKJGGJIIJE_OFFSET))(JDJHONKJOHM);
	}

	static ::System::Void GHBGCDNJOJK(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_GHBGCDNJOJK_OFFSET))(FDKHEOJKDHH);
	}

	static ::System::Void AACIGILEMHG(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_AACIGILEMHG_OFFSET))(FDKHEOJKDHH);
	}

	static ::System::Void GCPFEJDBOON(::MoleMole::EntityHandle HCIPOBMLCPF, ::System::Action_2<::MoleMole::EntityHandle, ::System::Boolean>* CKEFPFNGHFF)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Action_2<::MoleMole::EntityHandle, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_GCPFEJDBOON_OFFSET))(HCIPOBMLCPF, CKEFPFNGHFF);
	}
};
