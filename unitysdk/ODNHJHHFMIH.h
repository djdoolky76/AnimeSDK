#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAFKPDIAJCI_ONBCBIBDKHL.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BLLIFBLLKEG;
class FAFKPDIAJCI;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace UnityEngine { class Collider; }

#define ODNHJHHFMIH_AAGCCEACGKO_OFFSET UNITYSDK_OFFSET(0x15DDFD50)
#define ODNHJHHFMIH_ABCCNAKDBOG_OFFSET UNITYSDK_OFFSET(0x15DDDB40)
#define ODNHJHHFMIH_AHIOCJILECP_OFFSET UNITYSDK_OFFSET(0x15DDC2B0)
#define ODNHJHHFMIH_ANMKLINKDKC_OFFSET UNITYSDK_OFFSET(0x15DD97F0)
#define ODNHJHHFMIH_BFDDJHIMAEJ_OFFSET UNITYSDK_OFFSET(0x15DE0F40)
#define ODNHJHHFMIH_BPPJFDIICHE_OFFSET UNITYSDK_OFFSET(0x15DDB920)
#define ODNHJHHFMIH_CBLFJNGOGMK_OFFSET UNITYSDK_OFFSET(0x15DDF020)
#define ODNHJHHFMIH_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x15DDA240)
#define ODNHJHHFMIH_CIDFGAKKLMB_OFFSET UNITYSDK_OFFSET(0x15DDD050)
#define ODNHJHHFMIH_CMJFFEBJABG_OFFSET UNITYSDK_OFFSET(0x15DDFB90)
#define ODNHJHHFMIH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15DD8670)
#define ODNHJHHFMIH_DBGNCBNNJGK_OFFSET UNITYSDK_OFFSET(0x15DDC650)
#define ODNHJHHFMIH_DBILLMEPCKF_OFFSET UNITYSDK_OFFSET(0x15DDB0F0)
#define ODNHJHHFMIH_DFJFIHDFBFL_OFFSET UNITYSDK_OFFSET(0x15DD99B0)
#define ODNHJHHFMIH_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x15DE1F50)
#define ODNHJHHFMIH_DIMNPOLKJCF_OFFSET UNITYSDK_OFFSET(0x15DDAC30)
#define ODNHJHHFMIH_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x15DDE110)
#define ODNHJHHFMIH_EILGHBAJJEE_OFFSET UNITYSDK_OFFSET(0x15DDC460)
#define ODNHJHHFMIH_EKFKBHNAENC_OFFSET UNITYSDK_OFFSET(0x15DDE4B0)
#define ODNHJHHFMIH_FFJCKGFHKDM_OFFSET UNITYSDK_OFFSET(0x15DDA8C0)
#define ODNHJHHFMIH_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x15DD8850)
#define ODNHJHHFMIH_GAOAGBCOCKC_OFFSET UNITYSDK_OFFSET(0x15DDA2D0)
#define ODNHJHHFMIH_GEFJHJEJNAC_OFFSET UNITYSDK_OFFSET(0x15DD88F0)
#define ODNHJHHFMIH_GFEPLMOKEEM_OFFSET UNITYSDK_OFFSET(0x15DE21A0)
#define ODNHJHHFMIH_GOFANJEAMOM_OFFSET UNITYSDK_OFFSET(0x15DE2230)
#define ODNHJHHFMIH_HDBGBJOMNKN_OFFSET UNITYSDK_OFFSET(0x15DDBB00)
#define ODNHJHHFMIH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15DE0EB0)
#define ODNHJHHFMIH_IFMCCGCKAKI_OFFSET UNITYSDK_OFFSET(0x15DDEC20)
#define ODNHJHHFMIH_IGOFPACAJHD_OFFSET UNITYSDK_OFFSET(0x15DDF3C0)
#define ODNHJHHFMIH_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x15DDE1A0)
#define ODNHJHHFMIH_JMGNNOKHIJL_OFFSET UNITYSDK_OFFSET(0x15DD92F0)
#define ODNHJHHFMIH_JONOGEMECOD_OFFSET UNITYSDK_OFFSET(0x15DDC8A0)
#define ODNHJHHFMIH_KBCPEPACPEK_OFFSET UNITYSDK_OFFSET(0x15DD9B70)
#define ODNHJHHFMIH_KKFODLPDFMN_OFFSET UNITYSDK_OFFSET(0x15DDB060)
#define ODNHJHHFMIH_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15DD8C00)
#define ODNHJHHFMIH_LCHFNEFEMJL_OFFSET UNITYSDK_OFFSET(0x15DDBCC0)
#define ODNHJHHFMIH_LEIBLMKFNNJ_OFFSET UNITYSDK_OFFSET(0x15DDAFB0)
#define ODNHJHHFMIH_LIKLBJBHMCP_OFFSET UNITYSDK_OFFSET(0x15DDADF0)
#define ODNHJHHFMIH_MHFHEOHIPEI_OFFSET UNITYSDK_OFFSET(0x15DDCC20)
#define ODNHJHHFMIH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15DDCFC0)
#define ODNHJHHFMIH_NCIADACFFJO_OFFSET UNITYSDK_OFFSET(0x15DD8DF0)
#define ODNHJHHFMIH_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x15DE1F00)
#define ODNHJHHFMIH_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x15DDC810)
#define ODNHJHHFMIH_OFPOBOANBCD_OFFSET UNITYSDK_OFFSET(0x15DDB480)
#define ODNHJHHFMIH_OKPKDINEMDH_OFFSET UNITYSDK_OFFSET(0x15DE0FB0)
#define ODNHJHHFMIH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15DD8620)
#define ODNHJHHFMIH_PCCGFAKDIME_OFFSET UNITYSDK_OFFSET(0x15DE1FE0)
#define ODNHJHHFMIH_START_OFFSET UNITYSDK_OFFSET(0x15DD85D0)
#define ODNHJHHFMIH_UPDATE_OFFSET UNITYSDK_OFFSET(0x15DD8A60)
#define ODNHJHHFMIH__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD8DA0)

inline static constexpr unsigned int ODNHJHHFMIH_TypeDefinitionIndex = 63978;

class ODNHJHHFMIH : public ::NDJOJFEBDBM
{
public:
	static ::ODNHJHHFMIH** StaticGet_GBHEDDHNJJA()
	{
		return (::ODNHJHHFMIH**)Il2CppClass::FromTypeDefinitionIndex(ODNHJHHFMIH_TypeDefinitionIndex)->GetStaticField(0x3A3A0);
	}
	static ::System::Boolean* StaticGet_LPAGNGDJPJN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ODNHJHHFMIH_TypeDefinitionIndex)->GetStaticField(0xD720);
	}
	static ::System::Int32* StaticGet_POBCIIENMOJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ODNHJHHFMIH_TypeDefinitionIndex)->GetStaticField(0xD724);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_ONDESTROY_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void NCIADACFFJO(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_NCIADACFFJO_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	static ::System::Void ANMKLINKDKC(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_ANMKLINKDKC_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void JMGNNOKHIJL(::MoleMole::EntityHandle GKLLGGAELNG, ::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_JMGNNOKHIJL_OFFSET))(GKLLGGAELNG, CEDDIIEOFMB);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void GEFJHJEJNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_GEFJHJEJNAC_OFFSET))(this);
	}

	static ::System::Void GAOAGBCOCKC(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_GAOAGBCOCKC_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	static ::System::Void DIMNPOLKJCF(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_DIMNPOLKJCF_OFFSET))(GKLLGGAELNG, AJFEGCIIIFK);
	}

	static ::System::Void LIKLBJBHMCP(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_LIKLBJBHMCP_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	static ::System::Void KKFODLPDFMN(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_KKFODLPDFMN_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void DBILLMEPCKF(::NPMDJLIFFLE* OFBIHBJCLGD, ::UnityEngine::Vector3 DGNJKLDEKFJ, ::System::Boolean NBOCKHMADAL)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_DBILLMEPCKF_OFFSET))(OFBIHBJCLGD, DGNJKLDEKFJ, NBOCKHMADAL);
	}

	static ::System::Void OFPOBOANBCD(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_OFPOBOANBCD_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void BPPJFDIICHE(::MoleMole::EntityHandle GKLLGGAELNG, ::FAFKPDIAJCI* FJPKKNPLODG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_BPPJFDIICHE_OFFSET))(GKLLGGAELNG, FJPKKNPLODG);
	}

	static ::System::Void HDBGBJOMNKN(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_HDBGBJOMNKN_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	static ::System::Void FFJCKGFHKDM(::MoleMole::EntityHandle GKLLGGAELNG, ::FAFKPDIAJCI* FJPKKNPLODG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_FFJCKGFHKDM_OFFSET))(GKLLGGAELNG, FJPKKNPLODG);
	}

	static ::System::Void AHIOCJILECP(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_AHIOCJILECP_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void DFJFIHDFBFL(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Int32 OPJFDBPEEJJ)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_DFJFIHDFBFL_OFFSET))(GKLLGGAELNG, OPJFDBPEEJJ);
	}

	static ::System::Void EILGHBAJJEE(::MoleMole::EntityHandle GKLLGGAELNG, ::FAFKPDIAJCI* FJPKKNPLODG, ::System::Boolean GIOGPDDNFMO)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_EILGHBAJJEE_OFFSET))(GKLLGGAELNG, FJPKKNPLODG, GIOGPDDNFMO);
	}

	static ::System::Void KBCPEPACPEK(::MoleMole::EntityHandle GKLLGGAELNG, ::FAFKPDIAJCI* CEDDIIEOFMB, ::FAFKPDIAJCI_ONBCBIBDKHL CJPCJMPEKDI)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::FAFKPDIAJCI*, ::FAFKPDIAJCI_ONBCBIBDKHL))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_KBCPEPACPEK_OFFSET))(GKLLGGAELNG, CEDDIIEOFMB, CJPCJMPEKDI);
	}

	static ::System::Void DBGNCBNNJGK(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_DBGNCBNNJGK_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_NPNHLCHAOPC_OFFSET))(this);
	}

	static ::MoleMole::Battle::ColliderEventDispatcher* JONOGEMECOD(::MoleMole::EntityHandle GKLLGGAELNG, ::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::Battle::ColliderEventDispatcher*(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_JONOGEMECOD_OFFSET))(GKLLGGAELNG, NEMKIJAJPDC);
	}

	static ::System::Void MHFHEOHIPEI(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_MHFHEOHIPEI_OFFSET))(CEDDIIEOFMB);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void CIDFGAKKLMB(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_CIDFGAKKLMB_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Boolean LEIBLMKFNNJ(::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_LEIBLMKFNNJ_OFFSET))(AKKLNKEOECJ);
	}

	static ::UnityEngine::Vector3 ABCCNAKDBOG(::FAFKPDIAJCI* CEDDIIEOFMB, ::MoleMole::Battle::Entity* KMJAJHILGLA)
	{
		return ((::UnityEngine::Vector3(*)(::FAFKPDIAJCI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_ABCCNAKDBOG_OFFSET))(CEDDIIEOFMB, KMJAJHILGLA);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void CBLFJNGOGMK(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_CBLFJNGOGMK_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void IGOFPACAJHD(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_IGOFPACAJHD_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void LCHFNEFEMJL(::MoleMole::EntityHandle GKLLGGAELNG, ::FAFKPDIAJCI* CEDDIIEOFMB, ::FAFKPDIAJCI_ONBCBIBDKHL CJPCJMPEKDI)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::FAFKPDIAJCI*, ::FAFKPDIAJCI_ONBCBIBDKHL))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_LCHFNEFEMJL_OFFSET))(GKLLGGAELNG, CEDDIIEOFMB, CJPCJMPEKDI);
	}

	static ::System::Void CMJFFEBJABG(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_CMJFFEBJABG_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	static ::System::Void IFMCCGCKAKI(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_IFMCCGCKAKI_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void AAGCCEACGKO(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean AAHCGMLOIJK)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_AAGCCEACGKO_OFFSET))(CEDDIIEOFMB, AAHCGMLOIJK);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void BFDDJHIMAEJ(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean AAHCGMLOIJK)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_BFDDJHIMAEJ_OFFSET))(CEDDIIEOFMB, AAHCGMLOIJK);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODNHJHHFMIH_NKIBCEOBBIC_OFFSET))();
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Void PCCGFAKDIME(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_PCCGFAKDIME_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	static ::System::Void EKFKBHNAENC(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_EKFKBHNAENC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean GFEPLMOKEEM(::BLLIFBLLKEG* LBNBGHBDENM, ::UnityEngine::Vector3& COGGBLDAGGE, ::UnityEngine::Quaternion& GHIMOFIGMEJ, ::UnityEngine::Vector3& BLFMEPLAANP, ::UnityEngine::Quaternion& DKMJDKPDMCH)
	{
		return ((::System::Boolean(*)(::BLLIFBLLKEG*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_GFEPLMOKEEM_OFFSET))(LBNBGHBDENM, COGGBLDAGGE, GHIMOFIGMEJ, BLFMEPLAANP, DKMJDKPDMCH);
	}

	static ::System::Void GOFANJEAMOM(::UnityEngine::Collider* AKKLNKEOECJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_GOFANJEAMOM_OFFSET))(AKKLNKEOECJ, GKLLGGAELNG);
	}

	static ::System::Void OKPKDINEMDH(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean AAHCGMLOIJK)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + ODNHJHHFMIH_OKPKDINEMDH_OFFSET))(CEDDIIEOFMB, AAHCGMLOIJK);
	}
};
