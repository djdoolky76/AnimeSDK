#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGBJGBIDDPO.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneHitWallEffect_HitWallEffectCreatedStatus.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneHitWallEffect_RayAxis.h"
#include "unitysdk/MoleMole/Config/DamageDecalData.h"
#include "unitysdk/MoleMole/SuperDebug_LogModule.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class MDOPHINGCPA;
class MOKICCLPMOD;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Battle { class ScratchConfigObject; }
namespace MoleMole::Config { class HitWallCameraShakeConfig; }
namespace System { class Object; }
namespace System { class Random; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define MNKIGHNMMGD_ADDMPDMFGHA_OFFSET UNITYSDK_OFFSET(0x15ECE180)
#define MNKIGHNMMGD_AIPHCBANDAH_OFFSET UNITYSDK_OFFSET(0x15ECE0E0)
#define MNKIGHNMMGD_ANNIBEPDICN_OFFSET UNITYSDK_OFFSET(0x15ECE490)
#define MNKIGHNMMGD_BDIFHDJBOJG_OFFSET UNITYSDK_OFFSET(0x15ECC7D0)
#define MNKIGHNMMGD_DFENEMFEHKL_OFFSET UNITYSDK_OFFSET(0x15ECD930)
#define MNKIGHNMMGD_DHFHIDICEKD_OFFSET UNITYSDK_OFFSET(0x15ECCFA0)
#define MNKIGHNMMGD_EJDCJEGCFFG_OFFSET UNITYSDK_OFFSET(0x15ECABF0)
#define MNKIGHNMMGD_FBHFIJBOFGB_OFFSET UNITYSDK_OFFSET(0x15EC95A0)
#define MNKIGHNMMGD_FHBAJFHPBOO_OFFSET UNITYSDK_OFFSET(0x15ECD8D0)
#define MNKIGHNMMGD_FHLLPJOLFKF_OFFSET UNITYSDK_OFFSET(0x15ECEE00)
#define MNKIGHNMMGD_FKOEIJALKPM_OFFSET UNITYSDK_OFFSET(0x15ECB830)
#define MNKIGHNMMGD_GANONNPFPAA_OFFSET UNITYSDK_OFFSET(0x15ECD6A0)
#define MNKIGHNMMGD_GGHIHOKJHOJ_OFFSET UNITYSDK_OFFSET(0x15ECB110)
#define MNKIGHNMMGD_HGMGBKOJPPE_OFFSET UNITYSDK_OFFSET(0x15ECE700)
#define MNKIGHNMMGD_HGNBJGIJHHI_OFFSET UNITYSDK_OFFSET(0x15ECA4E0)
#define MNKIGHNMMGD_HJHCDOFJBBB_OFFSET UNITYSDK_OFFSET(0x15ECC690)
#define MNKIGHNMMGD_ILMLPDBAHBG_OFFSET UNITYSDK_OFFSET(0x15ECC900)
#define MNKIGHNMMGD_IPKCADNHLEM_OFFSET UNITYSDK_OFFSET(0x15ECE5A0)
#define MNKIGHNMMGD_JBLIGOLIOMF_OFFSET UNITYSDK_OFFSET(0x15ECF0C0)
#define MNKIGHNMMGD_JDOOFDHMNEL_OFFSET UNITYSDK_OFFSET(0x15ECE470)
#define MNKIGHNMMGD_JGCLLDAMDLM_OFFSET UNITYSDK_OFFSET(0x15EC9D90)
#define MNKIGHNMMGD_JNAEKJDLKFC_OFFSET UNITYSDK_OFFSET(0x15ECE1A0)
#define MNKIGHNMMGD_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x15EC91F0)
#define MNKIGHNMMGD_KLFDIIHEDIC_OFFSET UNITYSDK_OFFSET(0x15ECFDC0)
#define MNKIGHNMMGD_KPKGLAEPDFI_OFFSET UNITYSDK_OFFSET(0x15ECB310)
#define MNKIGHNMMGD_LEGGPLFDIIC_OFFSET UNITYSDK_OFFSET(0x15ECED40)
#define MNKIGHNMMGD_NACLEDJPGEP_OFFSET UNITYSDK_OFFSET(0x15ECEF30)
#define MNKIGHNMMGD_NGKKPMJJJIK_OFFSET UNITYSDK_OFFSET(0x15ECD240)
#define MNKIGHNMMGD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15ECE270)
#define MNKIGHNMMGD_PBKCOFBHMDD_OFFSET UNITYSDK_OFFSET(0x15ECD680)
#define MNKIGHNMMGD_PHOLNIPIAKA_1_OFFSET UNITYSDK_OFFSET(0x15ECCE50)
#define MNKIGHNMMGD_PHOLNIPIAKA_OFFSET UNITYSDK_OFFSET(0x15ECCDB0)
#define MNKIGHNMMGD_PJNDODFMPAG_OFFSET UNITYSDK_OFFSET(0x15ECD7B0)
#define MNKIGHNMMGD_PMMKAIPIHLI_OFFSET UNITYSDK_OFFSET(0x15EC9DD0)
#define MNKIGHNMMGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15EC9580)
#define MNKIGHNMMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC9320)

inline static constexpr unsigned int MNKIGHNMMGD_TypeDefinitionIndex = 84463;

class MNKIGHNMMGD : public ::HGBJGBIDDPO
{
public:
	static ::System::Random** StaticGet_EHINLNPNNGA()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(MNKIGHNMMGD_TypeDefinitionIndex)->GetStaticField(0x419B0);
	}
	static ::System::Single* StaticGet_GLACCELLOEE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MNKIGHNMMGD_TypeDefinitionIndex)->GetStaticField(0xFC40);
	}
	static ::MoleMole::SuperDebug_LogModule* StaticGet_DMIOKIHIBEJ()
	{
		return (::MoleMole::SuperDebug_LogModule*)Il2CppClass::FromTypeDefinitionIndex(MNKIGHNMMGD_TypeDefinitionIndex)->GetStaticField(0xFC44);
	}
	static ::System::Single* StaticGet_MKLPFHKPGGK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MNKIGHNMMGD_TypeDefinitionIndex)->GetStaticField(0xFC48);
	}
	::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>* EDMPJGKBPKJ; // 0x28
	::System::Collections::Generic::HashSet_1<::System::UInt32>* LBFMAIIHFBA; // 0x30
	::MoleMole::Battle::ScratchConfigObject* PEOBELCAMHD; // 0x38
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Collider*, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>*>* HOEELBLLNPE; // 0x40
	::UnityEngine::Transform* MEPBENPNANB; // 0x48
	::MoleMole::Battle::Entity* MKBNOGBFFMD; // 0x50
	::MDOPHINGCPA* KJJJMFDNBEM; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Collider*>* BAJKBBIBPFC; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* OKEEPBNMOMD; // 0x68
	::Il2CppArray<::UnityEngine::RaycastHit>* NJOPEGFPNBD; // 0x70
	::System::Collections::Generic::List_1<::System::Object*>* OABGLGFHDGF; // 0x78
	::BDAAJLIICMM* GIINBOENPLL; // 0x80
	::UnityEngine::Transform* EMCDCFGKGPC; // 0x88
	::UnityEngine::Transform* PLIEOJJJCNG; // 0x90
	::System::Int32 NIPFCPKOCEE; // 0x98
	::MoleMole::Config::AnimatorZoneHitWallEffect_RayAxis NDCIJHKCLBB; // 0x9C
	::UnityEngine::Vector3 ALBMNBOECHC; // 0xA0
	::MoleMole::Config::AnimatorZoneHitWallEffect_HitWallEffectCreatedStatus HLMCNADNNBI; // 0xAC
	::System::Single LKPDDLAJNHI; // 0xB0
	::UnityEngine::Vector3 PMKOMINCMCH; // 0xB4
	::System::Boolean IDPLABDPLDI; // 0xC0
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 _KMIONNGPGKG_k__BackingField; // 0xC4
	::UnityEngine::Color MMNGOHFDHNM; // 0xD0
	::MoleMole::Config::DamageDecalData NDMGFJIJNPI; // 0xE0
	::System::Int32 FPEMHHLHMFL; // 0x100
	::System::Int32 JCLKMNODOML; // 0x104
	::UnityEngine::Vector3 DMBCJLODAKA; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNKIGHNMMGD__CCTOR_OFFSET))();
	}

	::System::Void KECKMKPOJCE(::MOKICCLPMOD* PEOBELCAMHD, ::MoleMole::Config::HitWallCameraShakeConfig* MPLGAMEFOOD)
	{
		return ((::System::Void(*)(::PVOID, ::MOKICCLPMOD*, ::MoleMole::Config::HitWallCameraShakeConfig*))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KECKMKPOJCE_OFFSET))(this, PEOBELCAMHD, MPLGAMEFOOD);
	}

	::System::Void FBHFIJBOFGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_FBHFIJBOFGB_OFFSET))(this);
	}

	::System::Void JGCLLDAMDLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_JGCLLDAMDLM_OFFSET))(this);
	}

	::System::Boolean PMMKAIPIHLI(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 AIHPLBLFBHP, ::System::Single BBDMNCGNJMI, ::System::Boolean JEPEBOANLLG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_PMMKAIPIHLI_OFFSET))(this, MGCHIPOCFEC, AIHPLBLFBHP, BBDMNCGNJMI, JEPEBOANLLG);
	}

	::System::Void GGHIHOKJHOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_GGHIHOKJHOJ_OFFSET))(this);
	}

	::System::Void KPKGLAEPDFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KPKGLAEPDFI_OFFSET))(this);
	}

	::System::Void FKOEIJALKPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_FKOEIJALKPM_OFFSET))(this);
	}

	::UnityEngine::Vector3 ILMLPDBAHBG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_ILMLPDBAHBG_OFFSET))(this);
	}

	::System::Void PHOLNIPIAKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_PHOLNIPIAKA_OFFSET))(this);
	}

	::System::Boolean DHFHIDICEKD(::UnityEngine::Vector3& MGCHIPOCFEC, ::UnityEngine::Vector3& PLKLDCKINMA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_DHFHIDICEKD_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::UnityEngine::Vector3 PBKCOFBHMDD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_PBKCOFBHMDD_OFFSET))(this);
	}

	::System::Void GANONNPFPAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_GANONNPFPAA_OFFSET))(this);
	}

	::System::Void FHBAJFHPBOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_FHBAJFHPBOO_OFFSET))(this);
	}

	::System::Void AIPHCBANDAH(::MOKICCLPMOD* JHCNJMPAMGC, ::MoleMole::Config::HitWallCameraShakeConfig* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MOKICCLPMOD*, ::MoleMole::Config::HitWallCameraShakeConfig*))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_AIPHCBANDAH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void ADDMPDMFGHA(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_ADDMPDMFGHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JNAEKJDLKFC(::BDAAJLIICMM* JEGIMOBNEHG, ::EGPEAIGIHJJ* CODAKNPJFEI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_JNAEKJDLKFC_OFFSET))(this, JEGIMOBNEHG, CODAKNPJFEI);
	}

	::UnityEngine::Vector3 HJHCDOFJBBB(::UnityEngine::Vector3 ONFHHJELJBN, ::UnityEngine::Vector3 MLAAAOBNKMK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_HJHCDOFJBBB_OFFSET))(this, ONFHHJELJBN, MLAAAOBNKMK);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Int32 JDOOFDHMNEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_JDOOFDHMNEL_OFFSET))(this);
	}

	::System::Void ANNIBEPDICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_ANNIBEPDICN_OFFSET))(this);
	}

	::UnityEngine::Vector3 IPKCADNHLEM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_IPKCADNHLEM_OFFSET))(this);
	}

	::System::Void HGMGBKOJPPE(::UnityEngine::Vector3 LMAPKPCPLHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_HGMGBKOJPPE_OFFSET))(this, LMAPKPCPLHA);
	}

	::System::Void FHLLPJOLFKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_FHLLPJOLFKF_OFFSET))(this);
	}

	::System::Void DFENEMFEHKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_DFENEMFEHKL_OFFSET))(this);
	}

	::System::Boolean NACLEDJPGEP(::UnityEngine::RaycastHit& MGCHIPOCFEC, ::UnityEngine::RaycastHit& EJAOBAFEBDH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit&, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_NACLEDJPGEP_OFFSET))(this, MGCHIPOCFEC, EJAOBAFEBDH);
	}

	::System::Void PJNDODFMPAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_PJNDODFMPAG_OFFSET))(this);
	}

	::System::Boolean HGNBJGIJHHI(::UnityEngine::Vector3 KNCOHBPLPEP, ::UnityEngine::Vector3 AIHPLBLFBHP, ::UnityEngine::RaycastHit FCHGCOHPANN, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>* BGLIBOAFHHD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>*))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_HGNBJGIJHHI_OFFSET))(this, KNCOHBPLPEP, AIHPLBLFBHP, FCHGCOHPANN, BGLIBOAFHHD);
	}

	::System::Boolean NGKKPMJJJIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_NGKKPMJJJIK_OFFSET))(this);
	}

	::System::Void EJDCJEGCFFG(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 AIHPLBLFBHP, ::System::Single BBDMNCGNJMI, ::UnityEngine::RaycastHit JFGPMNMFAHA, ::System::Boolean& MDGGOAHFDNN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit, ::System::Boolean&))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_EJDCJEGCFFG_OFFSET))(this, MGCHIPOCFEC, AIHPLBLFBHP, BBDMNCGNJMI, JFGPMNMFAHA, MDGGOAHFDNN);
	}

	::System::Void JBLIGOLIOMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_JBLIGOLIOMF_OFFSET))(this);
	}

	::System::Void KLFDIIHEDIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KLFDIIHEDIC_OFFSET))(this);
	}

	::UnityEngine::Vector3 LEGGPLFDIIC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_LEGGPLFDIIC_OFFSET))(this);
	}

	::UnityEngine::Vector3 BDIFHDJBOJG(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 IMLKOLFDKHD, ::UnityEngine::Vector3 ECPIAFIGIBD)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_BDIFHDJBOJG_OFFSET))(this, JOMFADIEDAC, IMLKOLFDKHD, ECPIAFIGIBD);
	}

	::System::Void PHOLNIPIAKA_1(::System::Single NDCNOBOMBGG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_PHOLNIPIAKA_1_OFFSET))(this, NDCNOBOMBGG);
	}
};
