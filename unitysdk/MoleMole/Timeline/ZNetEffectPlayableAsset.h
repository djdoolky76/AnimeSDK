#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/ZNetEffectPlayableAsset_IKMACOAJILB.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Timeline/ActivationControlPlayable_PostPlaybackState.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class EGLBKFEFBAH;
class FIDJEAJAIFB;
class NFAKMNHFDFN;
namespace MoleMole::Config { class AnimatorEventEffectEntry; }
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_AbilityScriptParm; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_FollowControl; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_VOSeqConfig; }
namespace SimpleJSON { class JSONNode; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class IPropertyCollector; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_AFJBNOHPNHM_1_OFFSET UNITYSDK_OFFSET(0x17A90DE0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_AFJBNOHPNHM_OFFSET UNITYSDK_OFFSET(0x17A938F0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_AGKHACDGDKN_OFFSET UNITYSDK_OFFSET(0x17A8E4E0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17A93F20)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_CFAADJODIFC_OFFSET UNITYSDK_OFFSET(0x17A93DC0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_CNBNHPKENEF_OFFSET UNITYSDK_OFFSET(0x17A92400)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x17A8C800)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_DJLJBPGNPNL_OFFSET UNITYSDK_OFFSET(0x17A91940)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_DLIOILJAJPI_OFFSET UNITYSDK_OFFSET(0x17A93BA0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ECGIIHNLKMI_OFFSET UNITYSDK_OFFSET(0x17A909B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFMCPGCHMDO_OFFSET UNITYSDK_OFFSET(0x17A93E40)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FFGHNNHJDAA_OFFSET UNITYSDK_OFFSET(0x17A91BF0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOBCHDOKOBI_OFFSET UNITYSDK_OFFSET(0x17A8F9B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x17A8B3B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GDDGOJCGFMA_OFFSET UNITYSDK_OFFSET(0x17A92210)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CANSHOWINTAG_OFFSET UNITYSDK_OFFSET(0x17A8C7E0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x17A8B360)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CONTROLLINGDIRECTORS_OFFSET UNITYSDK_OFFSET(0x17A8B2B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CONTROLLINGPARTICLES_OFFSET UNITYSDK_OFFSET(0x17A8B2D0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x17A8B350)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_ISVOSEQCONTEXT_OFFSET UNITYSDK_OFFSET(0x17A8C7C0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HDKCAAOBPEF_OFFSET UNITYSDK_OFFSET(0x17A94570)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HEKHNPEKGDD_OFFSET UNITYSDK_OFFSET(0x17A90530)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HNMPCBELOEO_OFFSET UNITYSDK_OFFSET(0x17A8F1E0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HOEOGHNLDDF_OFFSET UNITYSDK_OFFSET(0x17A8FDF0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_IFDBPPLMHEE_OFFSET UNITYSDK_OFFSET(0x17A92C90)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_IHDKHCOGEBD_OFFSET UNITYSDK_OFFSET(0x17A92170)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_IHMPACJMDFN_OFFSET UNITYSDK_OFFSET(0x17A93F80)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_JEEGLECMCKM_OFFSET UNITYSDK_OFFSET(0x17A8F360)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_JFPIHNKAIFA_OFFSET UNITYSDK_OFFSET(0x17A92DE0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_JKMGLEBPMON_OFFSET UNITYSDK_OFFSET(0x17A94460)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KCBCDDJHBFM_OFFSET UNITYSDK_OFFSET(0x17A93C30)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KDNOCFEJDBB_OFFSET UNITYSDK_OFFSET(0x17A91DD0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KLMMHPCNNMM_1_OFFSET UNITYSDK_OFFSET(0x17A91660)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KLMMHPCNNMM_OFFSET UNITYSDK_OFFSET(0x17A8E3B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LBPJHFBJAFF_OFFSET UNITYSDK_OFFSET(0x17A94520)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LIAJKKNKAIP_OFFSET UNITYSDK_OFFSET(0x17A92680)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LINPHKPHLCO_OFFSET UNITYSDK_OFFSET(0x17A92B80)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LKODPLKABFP_OFFSET UNITYSDK_OFFSET(0x17A8F920)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_MLMAMDPKGGP_OFFSET UNITYSDK_OFFSET(0x17A91990)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_NBBGEIGNGFL_OFFSET UNITYSDK_OFFSET(0x17A8C420)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_NLFIJHJONKI_OFFSET UNITYSDK_OFFSET(0x17A902F0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_OAJGHEJNILF_OFFSET UNITYSDK_OFFSET(0x17A8C4B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_OBFDKACBBGA_OFFSET UNITYSDK_OFFSET(0x17A94380)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ODNLMDFLHGB_OFFSET UNITYSDK_OFFSET(0x17A942B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_OLDKLLLPAJF_OFFSET UNITYSDK_OFFSET(0x17A90770)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17A8B2F0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PCIOLEBCGAC_OFFSET UNITYSDK_OFFSET(0x17A92A60)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PDECJHDHLBK_OFFSET UNITYSDK_OFFSET(0x17A92320)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PELDPBCFPEJ_OFFSET UNITYSDK_OFFSET(0x17A92D90)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PGGBOHJCECL_OFFSET UNITYSDK_OFFSET(0x17A92A00)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PJHPPKABKDG_OFFSET UNITYSDK_OFFSET(0x17A922A0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_POFMOMODJHF_OFFSET UNITYSDK_OFFSET(0x17A91E40)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_CANSHOWINTAG_OFFSET UNITYSDK_OFFSET(0x17A8C7F0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_CONTROLLINGDIRECTORS_OFFSET UNITYSDK_OFFSET(0x17A8B2C0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_CONTROLLINGPARTICLES_OFFSET UNITYSDK_OFFSET(0x17A8B2E0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_ISVOSEQCONTEXT_OFFSET UNITYSDK_OFFSET(0x17A8C7D0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A91290)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x17A90FF0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ZNetEffectPlayableAsset_TypeDefinitionIndex = 50021;

	class ZNetEffectPlayableAsset : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Object*>** StaticGet_OnExportTableTypeDropdown()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ZNetEffectPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x535D0);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Playables::PlayableDirector*>** StaticGet_k_EmptyDirectorsList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Playables::PlayableDirector*>**)Il2CppClass::FromTypeDefinitionIndex(ZNetEffectPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x535D8);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>** StaticGet_k_EmptyParticlesList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(ZNetEffectPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x535E0);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>** StaticGet_s_CreatedPrefabs()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(ZNetEffectPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x535E8);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::Playables::PlayableDirector*>** StaticGet_s_ProcessedDirectors()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::Playables::PlayableDirector*>**)Il2CppClass::FromTypeDefinitionIndex(ZNetEffectPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x535F0);
		}
		// static const ::System::Int32 k_MaxRandInt = 0x2710; // 0x0
		// static const ::System::String* PREVIEW_GROUP_STR; // 0x0
		::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower* effectAutoDynamicInfo; // 0x18
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x20
		::System::Byte _padding0[0x8];
		::System::String* fxGuid; // 0x30
		::UnityEngine::GameObject* prefabGameObject; // 0x38
		::System::Boolean updateParticle; // 0x40
		::System::Boolean particleUseRandom; // 0x41
		::System::Byte _padding1[0x2];
		::System::UInt32 particleRandomSeed; // 0x44
		::System::Boolean updateDirector; // 0x48
		::System::Boolean updateITimeControl; // 0x49
		::System::Boolean searchHierarchy; // 0x4A
		::System::Boolean active; // 0x4B
		::UnityEngine::Timeline::ActivationControlPlayable_PostPlaybackState postPlayback; // 0x4C
		::UnityEngine::Playables::PlayableAsset* m_ControlDirectorAsset; // 0x50
		::System::Double m_Duration; // 0x58
		::System::Boolean m_SupportLoop; // 0x60
		::System::Boolean _controllingDirectors_k__BackingField; // 0x61
		::System::Boolean _controllingParticles_k__BackingField; // 0x62
		::System::Boolean _IsVOSeqContext_k__BackingField; // 0x63
		::System::Byte _padding2[0x4];
		::MoleMole::Timeline::ZNetEffectPlayableAsset_VOSeqConfig* voSeqConfig; // 0x68
		::System::String* guid_Editor; // 0x70
		::FIDJEAJAIFB* template_; // 0x78
		::UnityEngine::ExposedReference_1<::UnityEngine::Transform*> bindingTransform; // 0x80
		::System::Byte _padding3[0x8];
		::System::String* bindingPath; // 0x90
		::UnityEngine::Timeline::TimelineClip* clip; // 0x98
		::UnityEngine::Timeline::TrackAsset* trackAsset; // 0xA0
		::UnityEngine::GameObject* goCtx; // 0xA8
		::UnityEngine::Playables::PlayableGraph graph; // 0xB0
		::System::Boolean controlScale; // 0xC0
		::System::Byte _padding4[0x3];
		::System::Single timeScale; // 0xC4
		::System::Int32 previewLayerOverride; // 0xC8
		::MoleMole::Timeline::ZNetEffectPlayableAsset_IKMACOAJILB exportTableType; // 0xCC
		::System::Collections::Generic::List_1<::System::Int32>* animatorZoneTags; // 0xD0
		::System::Collections::Generic::List_1<::System::String*>* animatorZoneTags_strVer; // 0xD8
		::System::Collections::Generic::List_1<::System::String*>* animatorZoneTagsBlackList; // 0xE0
		::System::Boolean _CanShowInTag_k__BackingField; // 0xE8
		::System::Byte _padding5[0x7];
		::MoleMole::Timeline::ZNetEffectPlayableAsset_FollowControl* followControl; // 0xF0
		::System::Boolean hasAbilityData; // 0xF8
		::System::Byte _padding6[0x7];
		::MoleMole::Timeline::ZNetEffectPlayableAsset_AbilityScriptParm* abiltyData; // 0x100
		::System::Boolean amcEndClear; // 0x108
		::System::Byte _padding7[0x3];
		::System::Int32 previewBeginFadeOutFrame; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET__CCTOR_OFFSET))();
		}

		::System::Boolean get_controllingDirectors()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CONTROLLINGDIRECTORS_OFFSET))(this);
		}

		::System::Void set_controllingDirectors(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_CONTROLLINGDIRECTORS_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_controllingParticles()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CONTROLLINGPARTICLES_OFFSET))(this);
		}

		::System::Void set_controllingParticles(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_CONTROLLINGPARTICLES_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ONENABLE_OFFSET))(this);
		}

		::System::Double get_duration()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_DURATION_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CLIPCAPS_OFFSET))(this);
		}

		::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM, ::UnityEngine::Timeline::IPropertyCollector* KKIHHPPINGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GATHERPROPERTIES_OFFSET))(this, HDOJKFHBFPM, KKIHHPPINGM);
		}

		::System::Boolean get_IsVOSeqContext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_ISVOSEQCONTEXT_OFFSET))(this);
		}

		::System::Void set_IsVOSeqContext(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_ISVOSEQCONTEXT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_CanShowInTag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GET_CANSHOWINTAG_OFFSET))(this);
		}

		::System::Void set_CanShowInTag(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_SET_CANSHOWINTAG_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI);
		}

		::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>* KLMMHPCNNMM(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KLMMHPCNNMM_OFFSET))(this, GMMOMGHMCJI);
		}

		static ::System::Void FOBCHDOKOBI(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* JMMNGMIOIGB, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF, ::UnityEngine::Transform* GFFLLHHCKCB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOBCHDOKOBI_OFFSET))(JMMNGMIOIGB, EEMMJIIDEIO, CPOAHLPMFDF, GFFLLHHCKCB);
		}

		::System::Void DJLJBPGNPNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_DJLJBPGNPNL_OFFSET))(this);
		}

		::System::Void OAJGHEJNILF(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM, ::UnityEngine::Timeline::IPropertyCollector* KKIHHPPINGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_OAJGHEJNILF_OFFSET))(this, HDOJKFHBFPM, KKIHHPPINGM);
		}

		::System::Void NLFIJHJONKI(::UnityEngine::GameObject* KIMOCAHAKOB, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_NLFIJHJONKI_OFFSET))(this, KIMOCAHAKOB, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		::System::Void HEKHNPEKGDD(::UnityEngine::GameObject* KIMOCAHAKOB, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HEKHNPEKGDD_OFFSET))(this, KIMOCAHAKOB, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		::System::Boolean MLMAMDPKGGP(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_MLMAMDPKGGP_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Int32 KDNOCFEJDBB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KDNOCFEJDBB_OFFSET))(this);
		}

		::System::Void POFMOMODJHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_POFMOMODJHF_OFFSET))(this);
		}

		::UnityEngine::GameObject* IHDKHCOGEBD()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_IHDKHCOGEBD_OFFSET))(this);
		}

		::SimpleJSON::JSONNode* GDDGOJCGFMA(::NFAKMNHFDFN* CKCFJJJHGEC)
		{
			return ((::SimpleJSON::JSONNode*(*)(::PVOID, ::NFAKMNHFDFN*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_GDDGOJCGFMA_OFFSET))(this, CKCFJJJHGEC);
		}

		::System::String* PJHPPKABKDG(::System::String*& PHJBFEMGDEP)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PJHPPKABKDG_OFFSET))(this, PHJBFEMGDEP);
		}

		::System::Void PDECJHDHLBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PDECJHDHLBK_OFFSET))(this);
		}

		::System::Boolean LIAJKKNKAIP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LIAJKKNKAIP_OFFSET))(this);
		}

		::System::Void HOEOGHNLDDF(::UnityEngine::GameObject* KIMOCAHAKOB, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>* NKJKGLFMEFO, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HOEOGHNLDDF_OFFSET))(this, KIMOCAHAKOB, NKJKGLFMEFO, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		::System::Void PGGBOHJCECL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PGGBOHJCECL_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* NBBGEIGNGFL(::UnityEngine::GameObject* FLMBHOFPEPN)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_NBBGEIGNGFL_OFFSET))(FLMBHOFPEPN);
		}

		static ::System::Void PCIOLEBCGAC(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Playables::Playable GLNMAIKDJLI, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::System::Int32 KPKBGLKKGII)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PCIOLEBCGAC_OFFSET))(EEMMJIIDEIO, GLNMAIKDJLI, BCHJBMHGNIM, KPKBGLKKGII);
		}

		static ::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* LKODPLKABFP(::UnityEngine::GameObject* FLMBHOFPEPN)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LKODPLKABFP_OFFSET))(FLMBHOFPEPN);
		}

		::NFAKMNHFDFN* LINPHKPHLCO(::EGLBKFEFBAH* NJGPCKMKKIO, ::System::Single HPILIAKKAAI)
		{
			return ((::NFAKMNHFDFN*(*)(::PVOID, ::EGLBKFEFBAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LINPHKPHLCO_OFFSET))(this, NJGPCKMKKIO, HPILIAKKAAI);
		}

		::System::Void IFDBPPLMHEE(::MoleMole::Config::AnimatorEventEffectEntry* MGGDCJKMBEP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEffectEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_IFDBPPLMHEE_OFFSET))(this, MGGDCJKMBEP);
		}

		::SimpleJSON::JSONNode* JFPIHNKAIFA(::EGLBKFEFBAH* NJGPCKMKKIO)
		{
			return ((::SimpleJSON::JSONNode*(*)(::PVOID, ::EGLBKFEFBAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_JFPIHNKAIFA_OFFSET))(this, NJGPCKMKKIO);
		}

		::System::Void JEEGLECMCKM(::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableDirector*>* BHIEEODEDHM, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF, ::System::Boolean NABMHGLBHGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableDirector*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_JEEGLECMCKM_OFFSET))(this, BHIEEODEDHM, EEMMJIIDEIO, CPOAHLPMFDF, NABMHGLBHGP);
		}

		::System::Void OLDKLLLPAJF(::UnityEngine::GameObject* KIMOCAHAKOB, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_OLDKLLLPAJF_OFFSET))(this, KIMOCAHAKOB, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		static ::System::Void ECGIIHNLKMI(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* JMMNGMIOIGB, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ECGIIHNLKMI_OFFSET))(JMMNGMIOIGB, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		static ::UnityEngine::Playables::Playable AFJBNOHPNHM(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* OGFGEFLBPNE)
		{
			return ((::UnityEngine::Playables::Playable(*)(::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_AFJBNOHPNHM_OFFSET))(EEMMJIIDEIO, OGFGEFLBPNE);
		}

		::MoleMole::Config::EffectAutoDynamicValue* DLIOILJAJPI()
		{
			return ((::MoleMole::Config::EffectAutoDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_DLIOILJAJPI_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* FFGHNNHJDAA(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FFGHNNHJDAA_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::String* KCBCDDJHBFM(::System::Single HPILIAKKAAI)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KCBCDDJHBFM_OFFSET))(this, HPILIAKKAAI);
		}

		::System::Void AGKHACDGDKN(::System::Collections::Generic::IList_1<::UnityEngine::Playables::PlayableDirector*>* BHIEEODEDHM, ::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>* NKJKGLFMEFO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::Playables::PlayableDirector*>*, ::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_AGKHACDGDKN_OFFSET))(this, BHIEEODEDHM, NKJKGLFMEFO);
		}

		::System::Boolean EFMCPGCHMDO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFMCPGCHMDO_OFFSET))(this);
		}

		::System::Boolean APNOPDLLKKA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_APNOPDLLKKA_OFFSET))(this);
		}

		::System::Void IHMPACJMDFN(::MoleMole::Config::AnimatorEventEffectEntry* MGGDCJKMBEP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEffectEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_IHMPACJMDFN_OFFSET))(this, MGGDCJKMBEP);
		}

		::System::Boolean OBFDKACBBGA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_OBFDKACBBGA_OFFSET))(this);
		}

		::System::Void JKMGLEBPMON(::MoleMole::Config::AnimatorEventEffectEntry* MGGDCJKMBEP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEffectEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_JKMGLEBPMON_OFFSET))(this, MGGDCJKMBEP);
		}

		::System::Void LBPJHFBJAFF(::EGLBKFEFBAH* NJGPCKMKKIO)
		{
			return ((::System::Void(*)(::PVOID, ::EGLBKFEFBAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_LBPJHFBJAFF_OFFSET))(this, NJGPCKMKKIO);
		}

		::System::Void HNMPCBELOEO(::UnityEngine::GameObject* FLMBHOFPEPN, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HNMPCBELOEO_OFFSET))(this, FLMBHOFPEPN, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		static ::System::Void KLMMHPCNNMM_1(::UnityEngine::Transform* FMFNCMCILOL, ::System::Collections::Generic::ICollection_1<::UnityEngine::ParticleSystem*>* IHJDANHEKHA)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Collections::Generic::ICollection_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_KLMMHPCNNMM_1_OFFSET))(FMFNCMCILOL, IHJDANHEKHA);
		}

		static ::UnityEngine::Playables::Playable AFJBNOHPNHM_1(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* OGFGEFLBPNE)
		{
			return ((::UnityEngine::Playables::Playable(*)(::UnityEngine::Playables::Playable, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_AFJBNOHPNHM_1_OFFSET))(BCHJBMHGNIM, EEMMJIIDEIO, OGFGEFLBPNE);
		}

		::System::Void PELDPBCFPEJ(::MoleMole::Config::AnimatorEventEffectEntry* MGGDCJKMBEP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEffectEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_PELDPBCFPEJ_OFFSET))(this, MGGDCJKMBEP);
		}

		::System::Boolean HDKCAAOBPEF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_HDKCAAOBPEF_OFFSET))(this);
		}

		::System::Void ODNLMDFLHGB(::MoleMole::Config::AnimatorEventEffectEntry* MGGDCJKMBEP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorEventEffectEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ODNLMDFLHGB_OFFSET))(this, MGGDCJKMBEP);
		}

		::EGLBKFEFBAH* CFAADJODIFC()
		{
			return ((::EGLBKFEFBAH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_CFAADJODIFC_OFFSET))(this);
		}

		::System::Void CNBNHPKENEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_CNBNHPKENEF_OFFSET))(this);
		}
	};
}
