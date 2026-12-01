#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/FanCollisionWithHeightDetect_FanFollowAtkDirType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/NDPNOOICEJI.h"
#include "unitysdk/NJBDEBPINDF.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KLNKCOHCDCA;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace MoleMole::Config { class TextureDetect; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define MDBMLGCICJB_ABGMOPKGOEJ_OFFSET UNITYSDK_OFFSET(0x1AFF3040)
#define MDBMLGCICJB_BCAKEOBAIJC_OFFSET UNITYSDK_OFFSET(0x1AFFEAD0)
#define MDBMLGCICJB_BFEMGBJMFCD_OFFSET UNITYSDK_OFFSET(0x1AFFC740)
#define MDBMLGCICJB_BFKKNIGAHDA_OFFSET UNITYSDK_OFFSET(0x1B002F00)
#define MDBMLGCICJB_BGENPPODPCJ_OFFSET UNITYSDK_OFFSET(0x1AFF32F0)
#define MDBMLGCICJB_BKHFOCBFBEC_OFFSET UNITYSDK_OFFSET(0x1AFFA290)
#define MDBMLGCICJB_BMGCIHCNBFN_OFFSET UNITYSDK_OFFSET(0x1B005E90)
#define MDBMLGCICJB_CIOHJJNPMAG_OFFSET UNITYSDK_OFFSET(0x1AFFA4A0)
#define MDBMLGCICJB_CNFICAGMMFN_OFFSET UNITYSDK_OFFSET(0x1AFF2200)
#define MDBMLGCICJB_CPHHPPNOOPH_OFFSET UNITYSDK_OFFSET(0x1AFF2750)
#define MDBMLGCICJB_DEGGPCNLAGL_OFFSET UNITYSDK_OFFSET(0x1AFF2D10)
#define MDBMLGCICJB_DGPNIFDKIGL_OFFSET UNITYSDK_OFFSET(0x1AFFD0F0)
#define MDBMLGCICJB_DLCHIBGMMAP_OFFSET UNITYSDK_OFFSET(0x1AFF39B0)
#define MDBMLGCICJB_DOJMFCCGPFO_OFFSET UNITYSDK_OFFSET(0x1B002AA0)
#define MDBMLGCICJB_DOOLODHCOLJ_OFFSET UNITYSDK_OFFSET(0x1AFFB880)
#define MDBMLGCICJB_DPNNIGJDHMM_OFFSET UNITYSDK_OFFSET(0x1AFFA880)
#define MDBMLGCICJB_FBDIGBBGCJP_OFFSET UNITYSDK_OFFSET(0x1AFF6830)
#define MDBMLGCICJB_FEGOJHPIJMN_OFFSET UNITYSDK_OFFSET(0x1AFFC290)
#define MDBMLGCICJB_FLDNDMNPLJJ_1_OFFSET UNITYSDK_OFFSET(0x1AFF7D80)
#define MDBMLGCICJB_FLDNDMNPLJJ_OFFSET UNITYSDK_OFFSET(0x1AFEC490)
#define MDBMLGCICJB_FLIOEIBHCGD_OFFSET UNITYSDK_OFFSET(0x1AFFD650)
#define MDBMLGCICJB_FNMECGFDDGC_OFFSET UNITYSDK_OFFSET(0x1B000CD0)
#define MDBMLGCICJB_GANAGOPKLBB_OFFSET UNITYSDK_OFFSET(0x1AFFEE30)
#define MDBMLGCICJB_GCALEEMAAFB_OFFSET UNITYSDK_OFFSET(0x1B0051E0)
#define MDBMLGCICJB_GNPAGGCGKMD_OFFSET UNITYSDK_OFFSET(0x1AFF4D20)
#define MDBMLGCICJB_IAOLEKEEGIB_OFFSET UNITYSDK_OFFSET(0x1AFFF960)
#define MDBMLGCICJB_IFAFNJGICAL_OFFSET UNITYSDK_OFFSET(0x1AFFD440)
#define MDBMLGCICJB_JEFIEGGNJCK_OFFSET UNITYSDK_OFFSET(0x1B007AA0)
#define MDBMLGCICJB_JNBFPBEABBI_OFFSET UNITYSDK_OFFSET(0x1AFF2180)
#define MDBMLGCICJB_JNKFDGKBIKA_OFFSET UNITYSDK_OFFSET(0x1AFFD900)
#define MDBMLGCICJB_JPBGPOEIONN_OFFSET UNITYSDK_OFFSET(0x1AFFA740)
#define MDBMLGCICJB_KGGOHPINKOD_OFFSET UNITYSDK_OFFSET(0x1B002390)
#define MDBMLGCICJB_LBEIDPAELGC_OFFSET UNITYSDK_OFFSET(0x1AFFD3C0)
#define MDBMLGCICJB_LCKHCHJKNBB_OFFSET UNITYSDK_OFFSET(0x1B003180)
#define MDBMLGCICJB_MNLCIJLHHFO_OFFSET UNITYSDK_OFFSET(0x1B0007E0)
#define MDBMLGCICJB_MNNBMICAGAI_OFFSET UNITYSDK_OFFSET(0x1AFFE9D0)
#define MDBMLGCICJB_NDGHDAKHADD_OFFSET UNITYSDK_OFFSET(0x1AFFAA70)
#define MDBMLGCICJB_NENDCGEDHFD_OFFSET UNITYSDK_OFFSET(0x1AFF27A0)
#define MDBMLGCICJB_NHJGEDJFOPG_OFFSET UNITYSDK_OFFSET(0x1AFFEA50)
#define MDBMLGCICJB_NJPNEGMGJHH_OFFSET UNITYSDK_OFFSET(0x1AFFA630)
#define MDBMLGCICJB_OHILDDIJEEG_OFFSET UNITYSDK_OFFSET(0x1B000F50)
#define MDBMLGCICJB_OIPAGEMBDLA_OFFSET UNITYSDK_OFFSET(0x1AFEF670)
#define MDBMLGCICJB_OLMLIPBPCAG_OFFSET UNITYSDK_OFFSET(0x1AFFD2B0)
#define MDBMLGCICJB_PBOPPCLILAP_OFFSET UNITYSDK_OFFSET(0x1AFF0F00)
#define MDBMLGCICJB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFEC420)

inline static constexpr unsigned int MDBMLGCICJB_TypeDefinitionIndex = 82888;

class MDBMLGCICJB : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_KFGJJLBJNGL()
	{
		return (::Il2CppArray<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_TypeDefinitionIndex)->GetStaticField(0x3ED80);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_AAEJJAADBHF()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_TypeDefinitionIndex)->GetStaticField(0x3ED88);
	}
	static ::UnityEngine::Bounds* StaticGet_PLECHAHCMCP()
	{
		return (::UnityEngine::Bounds*)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_TypeDefinitionIndex)->GetStaticField(0xEF30);
	}
	static ::UnityEngine::Bounds* StaticGet_CBOGFNDLLDF()
	{
		return (::UnityEngine::Bounds*)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_TypeDefinitionIndex)->GetStaticField(0xEF48);
	}
	static ::UnityEngine::Bounds* StaticGet_BPAOCAMLLGP()
	{
		return (::UnityEngine::Bounds*)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_TypeDefinitionIndex)->GetStaticField(0xEF60);
	}
	static ::System::Boolean* StaticGet_NBBEPLHHJFJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_TypeDefinitionIndex)->GetStaticField(0xEF78);
	}
	static ::System::Boolean* StaticGet_GDBAPNJCOAA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_TypeDefinitionIndex)->GetStaticField(0xEF79);
	}
	// static const ::System::Int32 MKPJKPLDENG = 0x40; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDBMLGCICJB__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* FLDNDMNPLJJ(::UnityEngine::Vector3 GILJMDKAMKI, ::System::Single GCLGPANBPLF, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* LANEGANIMGK, ::System::Single LAGCCDAOFCE, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Single EGCAMDFFFDO, ::System::Boolean PILDILJPOPE, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean JGJDMLPKFCB, ::System::Boolean CJIDKNCLAMA, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Single, ::System::Boolean, ::UnityEngine::Quaternion, ::NJBDEBPINDF, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_FLDNDMNPLJJ_OFFSET))(GILJMDKAMKI, GCLGPANBPLF, IGGLFNJMIMD, LANEGANIMGK, LAGCCDAOFCE, JMOGHKHDPCP, ECGJLIKEBJH, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, EGCAMDFFFDO, PILDILJPOPE, ICBDOKDIBII, BKMJCCMLIDF, JGJDMLPKFCB, CJIDKNCLAMA, GEKFPDFNHBC);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BGENPPODPCJ(::UnityEngine::Vector3 GILJMDKAMKI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* LANEGANIMGK, ::System::Single GCLGPANBPLF, ::System::Single LAGCCDAOFCE, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType FODHNDNMNAE, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Single EGCAMDFFFDO, ::System::Boolean PILDILJPOPE, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean JGJDMLPKFCB, ::System::Boolean CJIDKNCLAMA, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType, ::System::Single, ::UnityEngine::LayerMask, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Single, ::System::Boolean, ::UnityEngine::Quaternion, ::NJBDEBPINDF, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_BGENPPODPCJ_OFFSET))(GILJMDKAMKI, IGGLFNJMIMD, LANEGANIMGK, GCLGPANBPLF, LAGCCDAOFCE, FODHNDNMNAE, JMOGHKHDPCP, ECGJLIKEBJH, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, EGCAMDFFFDO, PILDILJPOPE, ICBDOKDIBII, BKMJCCMLIDF, JGJDMLPKFCB, CJIDKNCLAMA, GEKFPDFNHBC);
	}

	static ::System::Boolean CPHHPPNOOPH(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGLDJLPKOA, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_CPHHPPNOOPH_OFFSET))(GLGLDJLPKOA, GKLLGGAELNG);
	}

	static ::System::Boolean FBDIGBBGCJP(::MoleMole::Config::ConfigEntityAttackPattern* CNJMOPADLNE, ::UnityEngine::Vector3 GEEJELNKKGM, ::UnityEngine::Vector3 IJBOCIAFBAN, ::UnityEngine::Vector3 DHNOHALEBFI, ::UnityEngine::Bounds& AEEOMAFJHMG, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Bounds&, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_FBDIGBBGCJP_OFFSET))(CNJMOPADLNE, GEEJELNKKGM, IJBOCIAFBAN, DHNOHALEBFI, AEEOMAFJHMG, BKMJCCMLIDF);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* FLDNDMNPLJJ_1(::UnityEngine::Vector3 ADIOMFFNIAN, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single LAGCCDAOFCE, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::System::String* HAIMMNHGKJL, ::System::String* GIAPJFGMADF, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGLDJLPKOA, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::System::String*, ::System::String*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_FLDNDMNPLJJ_1_OFFSET))(ADIOMFFNIAN, GCLGPANBPLF, NNHAAHELAIG, LAGCCDAOFCE, JMOGHKHDPCP, ECGJLIKEBJH, HAIMMNHGKJL, GIAPJFGMADF, NPFMOCDALOL, DDOINGPKJFF, GLGLDJLPKOA, BKMJCCMLIDF);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NDGHDAKHADD(::UnityEngine::Vector3 GILJMDKAMKI, ::System::Single GCLGPANBPLF, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* LANEGANIMGK, ::System::Single LAGCCDAOFCE, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::UnityEngine::LayerMask, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_NDGHDAKHADD_OFFSET))(GILJMDKAMKI, GCLGPANBPLF, IGGLFNJMIMD, LANEGANIMGK, LAGCCDAOFCE, ECGJLIKEBJH, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, BKMJCCMLIDF);
	}

	static ::System::Void DOOLODHCOLJ(::UnityEngine::Vector3 PKMEKKBPPLL, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single JMOGHKHDPCP, ::System::Single GCLGPANBPLF, ::System::Int32 BHCLJOJLOGO, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*& GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_DOOLODHCOLJ_OFFSET))(PKMEKKBPPLL, GPFCLIJHAMB, JMOGHKHDPCP, GCLGPANBPLF, BHCLJOJLOGO, GLGLDJLPKOA);
	}

	static ::Il2CppArray<::System::Int32>* DEGGPCNLAGL(::Il2CppArray<::System::Int32>*& GDOBLNCPFAC, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::System::Int32>*&, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMLGCICJB_DEGGPCNLAGL_OFFSET))(GDOBLNCPFAC, GFFMHPMPOKP);
	}

	static ::UnityEngine::Vector3 CIOHJJNPMAG(::UnityEngine::Vector3 DLKFGBDLMKG)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBMLGCICJB_CIOHJJNPMAG_OFFSET))(DLKFGBDLMKG);
	}

	static ::System::Void FEGOJHPIJMN(::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 GOGJODBCPHH, ::UnityEngine::Vector3& KHJBODJMEOC, ::UnityEngine::Vector3& FFFHDBBICFG)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_FEGOJHPIJMN_OFFSET))(NPFMOCDALOL, KOJOGEIJCOL, GOGJODBCPHH, KHJBODJMEOC, FFFHDBBICFG);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BFEMGBJMFCD(::UnityEngine::Vector3 IHOHFCGCFKP, ::System::Single GCLGPANBPLF, ::UnityEngine::LayerMask ECGJLIKEBJH, ::UnityEngine::Vector3 BPKPHJFKGKO, ::UnityEngine::Vector3 MNJHOGECKGO, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean ABLHODJFCPA, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_BFEMGBJMFCD_OFFSET))(IHOHFCGCFKP, GCLGPANBPLF, ECGJLIKEBJH, BPKPHJFKGKO, MNJHOGECKGO, DDOINGPKJFF, NPCOGKHEPBG, BKMJCCMLIDF, ABLHODJFCPA, GEKFPDFNHBC);
	}

	static ::MoleMole::Battle::Entity* JNBFPBEABBI(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::MoleMole::Battle::Entity*(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JNBFPBEABBI_OFFSET))(ECPAKIFJBGP);
	}

	static ::System::Boolean NENDCGEDHFD(::UnityEngine::Collider* ECPAKIFJBGP, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int32 BCFIPNOLEFK, ::UnityEngine::Vector3 JIJDIDOCIIL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* MFDBEMBAPAF, ::UnityEngine::RaycastHit& IPONNFJIBCF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_NENDCGEDHFD_OFFSET))(ECPAKIFJBGP, GKLLGGAELNG, BCFIPNOLEFK, JIJDIDOCIIL, KOJOGEIJCOL, AEGJACPEOBI, MFDBEMBAPAF, IPONNFJIBCF);
	}

	static ::System::Boolean PBOPPCLILAP(::UnityEngine::Collider* ECPAKIFJBGP, ::UnityEngine::Vector3 KGNBBLKMNEH, ::System::Single GCLGPANBPLF, ::UnityEngine::Quaternion AFEHKGBGPCB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MDBMLGCICJB_PBOPPCLILAP_OFFSET))(ECPAKIFJBGP, KGNBBLKMNEH, GCLGPANBPLF, AFEHKGBGPCB);
	}

	static ::UnityEngine::Vector3 DGPNIFDKIGL(::UnityEngine::Vector3 ILOFJECPAAA, ::UnityEngine::Vector3 EJAJEJFKOLE, ::UnityEngine::Vector3 MOOHPKLGHDJ, ::UnityEngine::Vector3 PAEHBPDNNKP, ::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBMLGCICJB_DGPNIFDKIGL_OFFSET))(ILOFJECPAAA, EJAJEJFKOLE, MOOHPKLGHDJ, PAEHBPDNNKP, JOMFADIEDAC);
	}

	static ::UnityEngine::Vector3 DPNNIGJDHMM(::UnityEngine::Vector3 OOHOIGBPNPI, ::UnityEngine::Quaternion OANNACLAMNB, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMLGCICJB_DPNNIGJDHMM_OFFSET))(OOHOIGBPNPI, OANNACLAMNB, BIOCAHKFBAA);
	}

	static ::UnityEngine::Vector3 OLMLIPBPCAG(::UnityEngine::Bounds COLGBCAIDOK, ::UnityEngine::Bounds FNAJEPDBJCO)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Bounds, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MDBMLGCICJB_OLMLIPBPCAG_OFFSET))(COLGBCAIDOK, FNAJEPDBJCO);
	}

	static ::Il2CppArray<::UnityEngine::RaycastHit>* LBEIDPAELGC()
	{
		return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)())((::PBYTE)hIl2Cpp + MDBMLGCICJB_LBEIDPAELGC_OFFSET))();
	}

	static ::System::Boolean IFAFNJGICAL(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGLDJLPKOA, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Collider* ECPAKIFJBGP, ::System::Int32 BCFIPNOLEFK)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::MoleMole::Battle::Entity*, ::UnityEngine::Collider*, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMLGCICJB_IFAFNJGICAL_OFFSET))(GLGLDJLPKOA, GKLLGGAELNG, ECPAKIFJBGP, BCFIPNOLEFK);
	}

	static ::Il2CppArray<::System::Int32>* JPBGPOEIONN(::Il2CppArray<::System::Int32>*& GDOBLNCPFAC, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::System::Int32>*&, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JPBGPOEIONN_OFFSET))(GDOBLNCPFAC, GFFMHPMPOKP);
	}

	static ::System::Void OIPAGEMBDLA(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* BONPDDADAHE, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::UnityEngine::Vector3& KHJBODJMEOC, ::UnityEngine::Vector3& FFFHDBBICFG, ::System::Boolean FHPMGBIEOCC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBMLGCICJB_OIPAGEMBDLA_OFFSET))(MKBNOGBFFMD, BONPDDADAHE, NPFMOCDALOL, KHJBODJMEOC, FFFHDBBICFG, FHPMGBIEOCC);
	}

	static ::UnityEngine::Vector3 FLIOEIBHCGD(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 ONBHHENJEFB, ::UnityEngine::Vector3& BAHAPIMNFCA)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_FLIOEIBHCGD_OFFSET))(MGCHIPOCFEC, FGMKBHDGAJM, ONBHHENJEFB, BAHAPIMNFCA);
	}

	static ::System::Boolean JNKFDGKBIKA(::MoleMole::Config::ConfigEntityAttackPattern* CNJMOPADLNE, ::UnityEngine::Vector3 GEEJELNKKGM, ::UnityEngine::Vector3 IJBOCIAFBAN, ::UnityEngine::Vector3 DHNOHALEBFI, ::UnityEngine::Bounds& AEEOMAFJHMG, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Bounds&, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JNKFDGKBIKA_OFFSET))(CNJMOPADLNE, GEEJELNKKGM, IJBOCIAFBAN, DHNOHALEBFI, AEEOMAFJHMG, BKMJCCMLIDF);
	}

	static ::System::Void MNNBMICAGAI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDBMLGCICJB_MNNBMICAGAI_OFFSET))();
	}

	static ::Il2CppArray<::UnityEngine::Collider*>* NHJGEDJFOPG()
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)())((::PBYTE)hIl2Cpp + MDBMLGCICJB_NHJGEDJFOPG_OFFSET))();
	}

	static ::UnityEngine::Vector3 BKHFOCBFBEC(::UnityEngine::Vector3 LMAPKPCPLHA, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigEntityAttackPattern*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_BKHFOCBFBEC_OFFSET))(LMAPKPCPLHA, NPFMOCDALOL);
	}

	static ::System::Boolean BCAKEOBAIJC(::UnityEngine::Collider* HIJPIEOJPBB, ::UnityEngine::Collider* CIBPKCFHDBO, ::UnityEngine::Vector3& MJCACNFHFIB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Collider*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_BCAKEOBAIJC_OFFSET))(HIJPIEOJPBB, CIBPKCFHDBO, MJCACNFHFIB);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GANAGOPKLBB(::UnityEngine::Vector3 GILJMDKAMKI, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* LANEGANIMGK, ::System::Single JIKNLBAOJIL, ::System::Single BBDMNCGNJMI, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Boolean PILDILJPOPE, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Boolean, ::UnityEngine::Quaternion, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_GANAGOPKLBB_OFFSET))(GILJMDKAMKI, MKBNOGBFFMD, LANEGANIMGK, JIKNLBAOJIL, BBDMNCGNJMI, JMOGHKHDPCP, ECGJLIKEBJH, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, PILDILJPOPE, ICBDOKDIBII, BKMJCCMLIDF);
	}

	static ::UnityEngine::Vector3 MNLCIJLHHFO(::UnityEngine::Collider* BPBJCKFAOHD, ::UnityEngine::Vector3 GILJMDKAMKI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3& AOMKDCKOPAK)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_MNLCIJLHHFO_OFFSET))(BPBJCKFAOHD, GILJMDKAMKI, KOJOGEIJCOL, AOMKDCKOPAK);
	}

	static ::System::Boolean FNMECGFDDGC(::UnityEngine::Vector3 PKMEKKBPPLL, ::System::Single GCLGPANBPLF, ::UnityEngine::LayerMask ECGJLIKEBJH, ::System::Func_2<::UnityEngine::Collider*, ::System::Boolean>* FKJFAOOCMMJ)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::System::Func_2<::UnityEngine::Collider*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_FNMECGFDDGC_OFFSET))(PKMEKKBPPLL, GCLGPANBPLF, ECGJLIKEBJH, FKJFAOOCMMJ);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* OHILDDIJEEG(::UnityEngine::Vector3 PLKINDBIMBL, ::UnityEngine::Vector3 MLIIEALBJHF, ::System::Single GCLGPANBPLF, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::UnityEngine::Vector3 DEFAMENAHKK, ::UnityEngine::Vector3 FHECOHOKCEL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean ABLHODJFCPA, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_OHILDDIJEEG_OFFSET))(PLKINDBIMBL, MLIIEALBJHF, GCLGPANBPLF, JMOGHKHDPCP, ECGJLIKEBJH, DEFAMENAHKK, FHECOHOKCEL, DDOINGPKJFF, NPCOGKHEPBG, BKMJCCMLIDF, ABLHODJFCPA, GEKFPDFNHBC);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* KGGOHPINKOD(::UnityEngine::Vector3 GILJMDKAMKI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::Single GCLGPANBPLF, ::System::Single LAGCCDAOFCE, ::System::Single IACCEAJEDMK, ::System::Single LFBDMBCOAHH, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType FODHNDNMNAE, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType, ::UnityEngine::LayerMask, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_KGGOHPINKOD_OFFSET))(GILJMDKAMKI, IGGLFNJMIMD, GCLGPANBPLF, LAGCCDAOFCE, IACCEAJEDMK, LFBDMBCOAHH, FODHNDNMNAE, ECGJLIKEBJH, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, BKMJCCMLIDF);
	}

	static ::System::Void DOJMFCCGPFO(::UnityEngine::Vector3 PKMEKKBPPLL, ::System::Single JMOGHKHDPCP, ::System::Single JIKNLBAOJIL, ::System::Single BBDMNCGNJMI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Int32 BHCLJOJLOGO, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*& GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_DOJMFCCGPFO_OFFSET))(PKMEKKBPPLL, JMOGHKHDPCP, JIKNLBAOJIL, BBDMNCGNJMI, KOJOGEIJCOL, BHCLJOJLOGO, GLGLDJLPKOA);
	}

	static ::System::Boolean BFKKNIGAHDA(::UnityEngine::Vector3 PKMEKKBPPLL, ::System::Single GCLGPANBPLF, ::UnityEngine::LayerMask ECGJLIKEBJH, ::UnityEngine::GameObject* DJOBJGMHMAG, ::System::Single& LKPBBIEGFEC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::UnityEngine::GameObject*, ::System::Single&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_BFKKNIGAHDA_OFFSET))(PKMEKKBPPLL, GCLGPANBPLF, ECGJLIKEBJH, DJOBJGMHMAG, LKPBBIEGFEC);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* DLCHIBGMMAP(::UnityEngine::Vector3 GILJMDKAMKI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* LANEGANIMGK, ::System::Single GCLGPANBPLF, ::System::Single LAGCCDAOFCE, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType FODHNDNMNAE, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Boolean PILDILJPOPE, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean JGJDMLPKFCB, ::System::Boolean CJIDKNCLAMA, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType, ::System::Single, ::UnityEngine::LayerMask, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Boolean, ::UnityEngine::Quaternion, ::NJBDEBPINDF, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_DLCHIBGMMAP_OFFSET))(GILJMDKAMKI, IGGLFNJMIMD, LANEGANIMGK, GCLGPANBPLF, LAGCCDAOFCE, FODHNDNMNAE, JMOGHKHDPCP, ECGJLIKEBJH, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, PILDILJPOPE, ICBDOKDIBII, BKMJCCMLIDF, JGJDMLPKFCB, CJIDKNCLAMA, GEKFPDFNHBC);
	}

	static ::System::Boolean CNFICAGMMFN(::MoleMole::Config::ConfigEntityAttackPattern* CNJMOPADLNE, ::UnityEngine::Vector3 GEEJELNKKGM, ::UnityEngine::Vector3 IJBOCIAFBAN, ::UnityEngine::Vector3 DHNOHALEBFI, ::UnityEngine::Collider* CIBPKCFHDBO, ::UnityEngine::Vector3& MJCACNFHFIB, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Collider*, ::UnityEngine::Vector3&, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_CNFICAGMMFN_OFFSET))(CNJMOPADLNE, GEEJELNKKGM, IJBOCIAFBAN, DHNOHALEBFI, CIBPKCFHDBO, MJCACNFHFIB, BKMJCCMLIDF);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GNPAGGCGKMD(::UnityEngine::Vector3 GILJMDKAMKI, ::System::Single GCLGPANBPLF, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* LANEGANIMGK, ::System::Single LAGCCDAOFCE, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType FODHNDNMNAE, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Boolean PILDILJPOPE, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean JGJDMLPKFCB, ::System::Boolean CJIDKNCLAMA, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::MoleMole::Config::FanCollisionWithHeightDetect_FanFollowAtkDirType, ::System::Single, ::UnityEngine::LayerMask, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Boolean, ::UnityEngine::Quaternion, ::NJBDEBPINDF, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_GNPAGGCGKMD_OFFSET))(GILJMDKAMKI, GCLGPANBPLF, IGGLFNJMIMD, LANEGANIMGK, LAGCCDAOFCE, FODHNDNMNAE, JMOGHKHDPCP, ECGJLIKEBJH, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, PILDILJPOPE, ICBDOKDIBII, BKMJCCMLIDF, JGJDMLPKFCB, CJIDKNCLAMA, GEKFPDFNHBC);
	}

	static ::Il2CppArray<::System::Int32>* NJPNEGMGJHH(::Il2CppArray<::System::Int32>*& GDOBLNCPFAC, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::System::Int32>*&, ::System::Int32))((::PBYTE)hIl2Cpp + MDBMLGCICJB_NJPNEGMGJHH_OFFSET))(GDOBLNCPFAC, GFFMHPMPOKP);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* LCKHCHJKNBB(::UnityEngine::Vector3 GILJMDKAMKI, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* LANEGANIMGK, ::System::Single JIKNLBAOJIL, ::System::Single BBDMNCGNJMI, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::System::String* HAIMMNHGKJL, ::System::String* GIAPJFGMADF, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Boolean PILDILJPOPE, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean PCJDEGONDHI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::System::String*, ::System::String*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Boolean, ::UnityEngine::Quaternion, ::NJBDEBPINDF, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_LCKHCHJKNBB_OFFSET))(GILJMDKAMKI, MKBNOGBFFMD, LANEGANIMGK, JIKNLBAOJIL, BBDMNCGNJMI, JMOGHKHDPCP, ECGJLIKEBJH, HAIMMNHGKJL, GIAPJFGMADF, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, PILDILJPOPE, ICBDOKDIBII, BKMJCCMLIDF, PCJDEGONDHI, GEKFPDFNHBC);
	}

	static ::System::Boolean IAOLEKEEGIB(::MoleMole::Config::TextureDetect* MOKEGFHBJMO, ::UnityEngine::Collider* FGMKBHDGAJM, ::UnityEngine::Vector3 GILJMDKAMKI, ::UnityEngine::Vector3 EJAJEJFKOLE, ::UnityEngine::Vector3 MOOHPKLGHDJ, ::UnityEngine::Vector3 PAEHBPDNNKP)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::TextureDetect*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBMLGCICJB_IAOLEKEEGIB_OFFSET))(MOKEGFHBJMO, FGMKBHDGAJM, GILJMDKAMKI, EJAJEJFKOLE, MOOHPKLGHDJ, PAEHBPDNNKP);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BMGCIHCNBFN(::UnityEngine::Vector3 GILJMDKAMKI, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::Single JIKNLBAOJIL, ::System::Single BBDMNCGNJMI, ::System::Single JMOGHKHDPCP, ::UnityEngine::LayerMask ECGJLIKEBJH, ::System::String* HAIMMNHGKJL, ::System::String* GIAPJFGMADF, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::NDPNOOICEJI DDOINGPKJFF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::System::String*, ::System::String*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::NDPNOOICEJI, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + MDBMLGCICJB_BMGCIHCNBFN_OFFSET))(GILJMDKAMKI, MKBNOGBFFMD, JIKNLBAOJIL, BBDMNCGNJMI, JMOGHKHDPCP, ECGJLIKEBJH, HAIMMNHGKJL, GIAPJFGMADF, NPFMOCDALOL, DDOINGPKJFF, BHJFEKBNFCG, BKMJCCMLIDF);
	}

	static ::System::Void GCALEEMAAFB(::UnityEngine::Bounds LPDLDCGKBDK, ::UnityEngine::Vector3 EJAJEJFKOLE, ::UnityEngine::Vector3 MOOHPKLGHDJ, ::UnityEngine::Vector3 PAEHBPDNNKP, ::UnityEngine::Vector3 AOLEPLPEDKN, ::UnityEngine::Bounds& DICAMKKPFDB)
	{
		return ((::System::Void(*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_GCALEEMAAFB_OFFSET))(LPDLDCGKBDK, EJAJEJFKOLE, MOOHPKLGHDJ, PAEHBPDNNKP, AOLEPLPEDKN, DICAMKKPFDB);
	}

	static ::System::Void JEFIEGGNJCK(::UnityEngine::Vector3 LMAPKPCPLHA, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL, ::UnityEngine::Vector3& KHJBODJMEOC, ::UnityEngine::Vector3& FFFHDBBICFG)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JEFIEGGNJCK_OFFSET))(LMAPKPCPLHA, NPFMOCDALOL, KHJBODJMEOC, FFFHDBBICFG);
	}

	static ::System::Boolean ABGMOPKGOEJ(::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Collider* ECPAKIFJBGP, ::UnityEngine::RaycastHit& IMDOJDDJFGK)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Collider*, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MDBMLGCICJB_ABGMOPKGOEJ_OFFSET))(JFAIHMOFIDD, ECPAKIFJBGP, IMDOJDDJFGK);
	}
};
