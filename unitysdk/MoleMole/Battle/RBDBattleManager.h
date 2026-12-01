#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKPLCLEOMAD.h"
#include "unitysdk/MCODFNMIHFO.h"
#include "unitysdk/MoleMole/Battle/RBDBattleManager_PIPCFFBBBFA.h"
#include "unitysdk/NJBFBDACDFK.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CBILFGBOPIB;
class KLNKCOHCDCA;
class KNENEOAOHHE;
class MFGAHCEBGLE;
class PAEIFNFHIPG;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Battle { class RBDBattleData; }
namespace MoleMole::Battle { class RBDEffectInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_ABMIPHLAAKF_OFFSET UNITYSDK_OFFSET(0x1233C250)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_ADFPELOIKAL_OFFSET UNITYSDK_OFFSET(0x1233F2A0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_AGKGLJNLJLO_OFFSET UNITYSDK_OFFSET(0x12336CA0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BCEJBDGFJGK_OFFSET UNITYSDK_OFFSET(0x1233AE80)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BDLGNJFMMBA_OFFSET UNITYSDK_OFFSET(0x1233E120)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BPJHAOFKNPJ_OFFSET UNITYSDK_OFFSET(0x1233D760)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BULLETTRIGGERDESTRUCTIBLEHIT_OFFSET UNITYSDK_OFFSET(0x12337660)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CHECKENTITYINRUSH_OFFSET UNITYSDK_OFFSET(0x12338890)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CHECKRESVALID_OFFSET UNITYSDK_OFFSET(0x12336800)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1233D0F0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CLIOIDPFKAA_OFFSET UNITYSDK_OFFSET(0x1233DE30)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_FAPFMJICPNJ_OFFSET UNITYSDK_OFFSET(0x1233C920)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x12339A10)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_GETRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0x12338A40)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_GJHADCGOJPP_OFFSET UNITYSDK_OFFSET(0x1233E9A0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_HITDESTRUCTIBLE_OFFSET UNITYSDK_OFFSET(0x123363D0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_IBEIIPDHBDF_OFFSET UNITYSDK_OFFSET(0x1233E0C0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_IKLINIPPFKB_OFFSET UNITYSDK_OFFSET(0x12338610)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_IONONPOFKAP_OFFSET UNITYSDK_OFFSET(0x1233ABC0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_JCHLPEKAFJJ_OFFSET UNITYSDK_OFFSET(0x1233B380)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_JCKHPBEPFJE_OFFSET UNITYSDK_OFFSET(0x12339C50)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_JLNKBJCGGGA_OFFSET UNITYSDK_OFFSET(0x1233EF30)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1233CC30)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_KNGOAEAGMNO_OFFSET UNITYSDK_OFFSET(0x1233DA10)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_LBDDLNCPDFE_OFFSET UNITYSDK_OFFSET(0x1233E780)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1233D0A0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PCKPHFDJCPB_OFFSET UNITYSDK_OFFSET(0x12338F10)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PGLLJEINMEG_OFFSET UNITYSDK_OFFSET(0x1233E5A0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PHFBBPCBLOE_OFFSET UNITYSDK_OFFSET(0x12337320)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PROCESSDESTROY_OFFSET UNITYSDK_OFFSET(0x1233C700)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PROCESSGROUNDED_OFFSET UNITYSDK_OFFSET(0x1233C4E0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PROCESSHITBREAK_OFFSET UNITYSDK_OFFSET(0x1233B150)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_START_OFFSET UNITYSDK_OFFSET(0x1233CBE0)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_TRIGGERCOLLIDERASYNC_OFFSET UNITYSDK_OFFSET(0x12337A10)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1233D530)
#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1233D410)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int RBDBattleManager_TypeDefinitionIndex = 48122;

	class RBDBattleManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::KNENEOAOHHE*>** StaticGet_m_lstRuntimeAudioInfos()
		{
			return (::System::Collections::Generic::List_1<::KNENEOAOHHE*>**)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0x341E0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Battle::RBDEffectInfo*>** StaticGet_m_dicEffectLimits()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Battle::RBDEffectInfo*>**)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0x341E8);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::RBDBattleData*>** StaticGet_m_dicRuntimeDatas()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::RBDBattleData*>**)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0x341F0);
		}
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet__raycastHits()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0x341F8);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Queue_1<::PAEIFNFHIPG*>*>** StaticGet_m_dicRuntimeEffects()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Queue_1<::PAEIFNFHIPG*>*>**)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0x34200);
		}
		static ::Unity::Collections::NativeArray_1<::System::Object*>* StaticGet__castJobInDatas()
		{
			return (::Unity::Collections::NativeArray_1<::System::Object*>*)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0xB3E0);
		}
		static ::Unity::Collections::NativeArray_1<::System::Int32>* StaticGet__hitCounts()
		{
			return (::Unity::Collections::NativeArray_1<::System::Int32>*)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0xB3F0);
		}
		static ::Unity::Collections::NativeArray_1<::System::Object*>* StaticGet__castBaseDatas()
		{
			return (::Unity::Collections::NativeArray_1<::System::Object*>*)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0xB400);
		}
		static ::System::Boolean* StaticGet_ENABLE_HIT_DESTRUCTIBLE()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0xB410);
		}
		static ::System::Int32* StaticGet_m_nArrayCurIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0xB414);
		}
		static ::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit>* StaticGet__hitResults()
		{
			return (::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit>*)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0xB418);
		}
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet__hitResultsInJob()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(RBDBattleManager_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		// static const ::System::Single RETAIN_AUDIO_TIME; // 0x0
		// static const ::System::Int32 MAX_HIT_RESULT_NUM = 0x8; // 0x0
		// static const ::System::Int32 MAX_CAST_DATA_NUM = 0x10; // 0x0
		// static const ::System::String* CUSTOM_BREAK_PROPERTY_NAME; // 0x0
		// static const ::System::Int32 DEFAULT_EFFECT_LIMIT_NUM = 0x5; // 0x0
		// static const ::System::String* EVADE_ANIMATOR_TAG; // 0x0
		// static const ::System::String* EVADE_BACK_ANIMATOR_TAG; // 0x0
		::System::Boolean m_bOpenLogicRBD; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::MoleMole::Battle::RBDEffectInfo*>* m_lstRBDEffectInfos; // 0x20
		::System::Collections::Generic::List_1<::MoleMole::Battle::RBDBattleData*>* m_RBDDatas; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Boolean HitDestructible(::MCODFNMIHFO FMFNCMCILOL, ::System::UInt32 OKOACODPMBF, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* LCCCAABHNAD)
		{
			return ((::System::Boolean(*)(::MCODFNMIHFO, ::System::UInt32, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_HITDESTRUCTIBLE_OFFSET))(FMFNCMCILOL, OKOACODPMBF, LCCCAABHNAD);
		}

		static ::System::Void BulletTriggerDestructibleHit(::MCODFNMIHFO FMFNCMCILOL, ::System::UInt32 OKOACODPMBF, ::CBILFGBOPIB* CLJHEOHKJCF)
		{
			return ((::System::Void(*)(::MCODFNMIHFO, ::System::UInt32, ::CBILFGBOPIB*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BULLETTRIGGERDESTRUCTIBLEHIT_OFFSET))(FMFNCMCILOL, OKOACODPMBF, CLJHEOHKJCF);
		}

		static ::System::Void TriggerColliderAsync(::MCODFNMIHFO FMFNCMCILOL, ::System::UInt32 OKOACODPMBF)
		{
			return ((::System::Void(*)(::MCODFNMIHFO, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_TRIGGERCOLLIDERASYNC_OFFSET))(FMFNCMCILOL, OKOACODPMBF);
		}

		static ::System::Boolean CheckEntityInRush(::MFGAHCEBGLE* FDFGJKEHCEN)
		{
			return ((::System::Boolean(*)(::MFGAHCEBGLE*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CHECKENTITYINRUSH_OFFSET))(FDFGJKEHCEN);
		}

		static ::MoleMole::Battle::RBDBattleManager_PIPCFFBBBFA CheckResValid(::MCODFNMIHFO FMFNCMCILOL, ::System::UInt32 OKOACODPMBF, ::System::Int32 MGFLOPGHGLG, ::UnityEngine::Vector3 AOMKDCKOPAK, ::UnityEngine::Vector3 BAHAPIMNFCA, ::UnityEngine::Vector3 MEDEKALDHCK)
		{
			return ((::MoleMole::Battle::RBDBattleManager_PIPCFFBBBFA(*)(::MCODFNMIHFO, ::System::UInt32, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CHECKRESVALID_OFFSET))(FMFNCMCILOL, OKOACODPMBF, MGFLOPGHGLG, AOMKDCKOPAK, BAHAPIMNFCA, MEDEKALDHCK);
		}

		static ::MoleMole::Battle::RBDBattleData* GetRuntimeData(::System::Int32 NPEBDKCKMOI)
		{
			return ((::MoleMole::Battle::RBDBattleData*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_GETRUNTIMEDATA_OFFSET))(NPEBDKCKMOI);
		}

		static ::System::Void FixedUpdate(::System::Single AKCCIDNABEL)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_FIXEDUPDATE_OFFSET))(AKCCIDNABEL);
		}

		static ::System::Void ProcessHitBreak(::Il2CppArray<::System::Object*>* PEKMLOHDBHO, ::System::Int32 INLGHFDPFFC)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PROCESSHITBREAK_OFFSET))(PEKMLOHDBHO, INLGHFDPFFC);
		}

		static ::System::Void ProcessGrounded(::Il2CppArray<::System::Object*>* PEKMLOHDBHO, ::System::Int32 INLGHFDPFFC)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PROCESSGROUNDED_OFFSET))(PEKMLOHDBHO, INLGHFDPFFC);
		}

		static ::System::Void ProcessDestroy(::Il2CppArray<::System::Object*>* PEKMLOHDBHO, ::System::Int32 INLGHFDPFFC)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PROCESSDESTROY_OFFSET))(PEKMLOHDBHO, INLGHFDPFFC);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void JCKHPBEPFJE()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_JCKHPBEPFJE_OFFSET))();
		}

		static ::System::Single AGKGLJNLJLO(::System::Int32 JFMCONDOBKL, ::MCODFNMIHFO FMFNCMCILOL, ::System::UInt32 OKOACODPMBF)
		{
			return ((::System::Single(*)(::System::Int32, ::MCODFNMIHFO, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_AGKGLJNLJLO_OFFSET))(JFMCONDOBKL, FMFNCMCILOL, OKOACODPMBF);
		}

		static ::System::Void PHFBBPCBLOE(::System::Int32 JFMCONDOBKL, ::UnityEngine::Vector3 MEDEKALDHCK)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PHFBBPCBLOE_OFFSET))(JFMCONDOBKL, MEDEKALDHCK);
		}

		static ::System::Void ABMIPHLAAKF(::System::Int32 INLGHFDPFFC, ::System::Int32 FHOFJABBGJI)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_ABMIPHLAAKF_OFFSET))(INLGHFDPFFC, FHOFJABBGJI);
		}

		static ::System::Void BPJHAOFKNPJ(::System::String* NEMKIJAJPDC, ::MoleMole::Battle::RBDBattleData* MHPFMEMMLOO, ::System::Boolean NBOECFBPJPC)
		{
			return ((::System::Void(*)(::System::String*, ::MoleMole::Battle::RBDBattleData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BPJHAOFKNPJ_OFFSET))(NEMKIJAJPDC, MHPFMEMMLOO, NBOECFBPJPC);
		}

		static ::System::Void CLIOIDPFKAA()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CLIOIDPFKAA_OFFSET))();
		}

		::System::Boolean IBEIIPDHBDF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_IBEIIPDHBDF_OFFSET))(this);
		}

		static ::System::Void KNGOAEAGMNO(::MoleMole::Battle::RBDBattleData* MHPFMEMMLOO)
		{
			return ((::System::Void(*)(::MoleMole::Battle::RBDBattleData*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_KNGOAEAGMNO_OFFSET))(MHPFMEMMLOO);
		}

		static ::System::Void IKLINIPPFKB(::MCODFNMIHFO IDOIHICMIIB, ::System::UInt32 PNDEIEMJOGK, ::NJBFBDACDFK LEFNKIIDHCE, ::UnityEngine::Vector3 AADLGFICALL, ::UnityEngine::Vector3 JHOBLHGBAHB, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 DLKFGBDLMKG, ::System::Single LAMEBIJKKPA, ::System::Int32 ECGJLIKEBJH)
		{
			return ((::System::Void(*)(::MCODFNMIHFO, ::System::UInt32, ::NJBFBDACDFK, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_IKLINIPPFKB_OFFSET))(IDOIHICMIIB, PNDEIEMJOGK, LEFNKIIDHCE, AADLGFICALL, JHOBLHGBAHB, GCLGPANBPLF, DLKFGBDLMKG, LAMEBIJKKPA, ECGJLIKEBJH);
		}

		::System::Void BDLGNJFMMBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BDLGNJFMMBA_OFFSET))(this);
		}

		static ::System::Void PGLLJEINMEG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PGLLJEINMEG_OFFSET))();
		}

		static ::System::Void LBDDLNCPDFE()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_LBDDLNCPDFE_OFFSET))();
		}

		static ::System::Void FAPFMJICPNJ(::System::Int32 INLGHFDPFFC, ::System::Int32 FHOFJABBGJI)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_FAPFMJICPNJ_OFFSET))(INLGHFDPFFC, FHOFJABBGJI);
		}

		static ::System::Void BCEJBDGFJGK()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_BCEJBDGFJGK_OFFSET))();
		}

		::System::Void GJHADCGOJPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_GJHADCGOJPP_OFFSET))(this);
		}

		static ::System::Void IONONPOFKAP(::System::Boolean GBKFBFNDLCL, ::MoleMole::Battle::RBDBattleData* MHPFMEMMLOO)
		{
			return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::RBDBattleData*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_IONONPOFKAP_OFFSET))(GBKFBFNDLCL, MHPFMEMMLOO);
		}

		static ::MoleMole::Battle::RBDBattleManager_PIPCFFBBBFA PCKPHFDJCPB(::MoleMole::Battle::RBDBattleData* MHPFMEMMLOO, ::MCODFNMIHFO FMFNCMCILOL, ::UnityEngine::Vector3 AOMKDCKOPAK, ::UnityEngine::Vector3 BAHAPIMNFCA, ::UnityEngine::Vector3 MEDEKALDHCK, ::MoleMole::Battle::Entity* IGGLFNJMIMD)
		{
			return ((::MoleMole::Battle::RBDBattleManager_PIPCFFBBBFA(*)(::MoleMole::Battle::RBDBattleData*, ::MCODFNMIHFO, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_PCKPHFDJCPB_OFFSET))(MHPFMEMMLOO, FMFNCMCILOL, AOMKDCKOPAK, BAHAPIMNFCA, MEDEKALDHCK, IGGLFNJMIMD);
		}

		static ::System::Void JCHLPEKAFJJ(::CKPLCLEOMAD FMFNCMCILOL, ::System::Int32 INLGHFDPFFC, ::System::Int32 FHOFJABBGJI, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 DLKFGBDLMKG, ::System::Single FOKAKPOJMCK)
		{
			return ((::System::Void(*)(::CKPLCLEOMAD, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_JCHLPEKAFJJ_OFFSET))(FMFNCMCILOL, INLGHFDPFFC, FHOFJABBGJI, LHCBBLIBCLL, DLKFGBDLMKG, FOKAKPOJMCK);
		}

		static ::System::Boolean JLNKBJCGGGA(::System::String* MCJCLPEMDLC, ::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_JLNKBJCGGGA_OFFSET))(MCJCLPEMDLC, LHCBBLIBCLL);
		}

		static ::System::Boolean ADFPELOIKAL(::System::String* MCJCLPEMDLC)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_ADFPELOIKAL_OFFSET))(MCJCLPEMDLC);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::Void CIMGJNBCKKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_CIMGJNBCKKP_OFFSET))(this);
		}
	};
}
