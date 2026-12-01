#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::Config { class ConfigEntityScreenEffectBase; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeComponent; }
namespace UnityEngine::Rendering { class Volume; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_AALOBMBDOGA_OFFSET UNITYSDK_OFFSET(0x1D2038B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BBJPMBDNCCC_OFFSET UNITYSDK_OFFSET(0x1D204030)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BDKFJJEJIJB_OFFSET UNITYSDK_OFFSET(0x1D2028E0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BFACJLPMOKI_OFFSET UNITYSDK_OFFSET(0x1D2046C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BJCBKNFDOGB_OFFSET UNITYSDK_OFFSET(0x1D203910)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_CBKMNMJBGCM_OFFSET UNITYSDK_OFFSET(0x1D204730)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_DHMMPIFGOKL_OFFSET UNITYSDK_OFFSET(0x1D204720)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_DNEINOODILE_OFFSET UNITYSDK_OFFSET(0x1D203920)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_DPKPNIALBGC_OFFSET UNITYSDK_OFFSET(0x1D204050)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_EIJBPIOENAC_OFFSET UNITYSDK_OFFSET(0x1D203900)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_FGPJCGGEMME_OFFSET UNITYSDK_OFFSET(0x1D204390)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_GCBPLNBGJFL_OFFSET UNITYSDK_OFFSET(0x1D202CE0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_GET_POST_PROCESS_ASSET_FOLDER_PATH_OFFSET UNITYSDK_OFFSET(0x1D2028A0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_GET_VOLUME_OFFSET UNITYSDK_OFFSET(0x1D203960)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1D2030D0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_HGKPLLDMOOO_OFFSET UNITYSDK_OFFSET(0x1D202FA0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_HNMGELFBMOI_OFFSET UNITYSDK_OFFSET(0x1D2038E0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_ICFMMOCLDLO_OFFSET UNITYSDK_OFFSET(0x1D204BD0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_JCEAOAJJOGE_OFFSET UNITYSDK_OFFSET(0x1D203930)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_JNBIKPFFFFB_OFFSET UNITYSDK_OFFSET(0x1D203950)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_KMHIGFKJKBG_OFFSET UNITYSDK_OFFSET(0x1D205540)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_1_OFFSET UNITYSDK_OFFSET(0x1D204090)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_2_OFFSET UNITYSDK_OFFSET(0x1D2040D0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_3_OFFSET UNITYSDK_OFFSET(0x1D2046E0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_4_OFFSET UNITYSDK_OFFSET(0x1D204B40)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_5_OFFSET UNITYSDK_OFFSET(0x1D204B50)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_6_OFFSET UNITYSDK_OFFSET(0x1D204D30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_7_OFFSET UNITYSDK_OFFSET(0x1D204FC0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_9_OFFSET UNITYSDK_OFFSET(0x1D205030)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_OFFSET UNITYSDK_OFFSET(0x1D204060)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MBLKIJFNLIL_OFFSET UNITYSDK_OFFSET(0x1D2038C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MGBFNIOBOMI_OFFSET UNITYSDK_OFFSET(0x1D2038D0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MIHNJLAGBDF_OFFSET UNITYSDK_OFFSET(0x1D203B70)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D203340)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NEINCNAGCKA_OFFSET UNITYSDK_OFFSET(0x1D205850)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NHMAOJOGAKL_1_OFFSET UNITYSDK_OFFSET(0x1D203850)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NHMAOJOGAKL_2_OFFSET UNITYSDK_OFFSET(0x1D203870)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NHMAOJOGAKL_OFFSET UNITYSDK_OFFSET(0x1D203840)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFDMDELMGFK_OFFSET UNITYSDK_OFFSET(0x1D205170)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_10_OFFSET UNITYSDK_OFFSET(0x1D205720)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_1_OFFSET UNITYSDK_OFFSET(0x1D204570)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_3_OFFSET UNITYSDK_OFFSET(0x1D204B20)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_4_OFFSET UNITYSDK_OFFSET(0x1D204BC0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_5_OFFSET UNITYSDK_OFFSET(0x1D204D20)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_7_OFFSET UNITYSDK_OFFSET(0x1D204E80)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_8_OFFSET UNITYSDK_OFFSET(0x1D205180)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_9_OFFSET UNITYSDK_OFFSET(0x1D2052C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_OFFSET UNITYSDK_OFFSET(0x1D204110)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OHABAKJDBJJ_OFFSET UNITYSDK_OFFSET(0x1D2038F0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OKCHFDEMHMO_OFFSET UNITYSDK_OFFSET(0x1D203940)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OMPKBMGGMKF_OFFSET UNITYSDK_OFFSET(0x1D202A50)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OPJCNNMFFIG_OFFSET UNITYSDK_OFFSET(0x1D202B90)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PELCPDJNEEM_OFFSET UNITYSDK_OFFSET(0x1D202E40)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_10_OFFSET UNITYSDK_OFFSET(0x1D205960)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_2_OFFSET UNITYSDK_OFFSET(0x1D204B30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_3_OFFSET UNITYSDK_OFFSET(0x1D204BB0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_5_OFFSET UNITYSDK_OFFSET(0x1D204BF0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_6_OFFSET UNITYSDK_OFFSET(0x1D204D40)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_7_OFFSET UNITYSDK_OFFSET(0x1D204FB0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_8_OFFSET UNITYSDK_OFFSET(0x1D205040)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_9_OFFSET UNITYSDK_OFFSET(0x1D2053F0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_OFFSET UNITYSDK_OFFSET(0x1D204260)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJHEOADPJCL_OFFSET UNITYSDK_OFFSET(0x1D202B80)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D203C00)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D203B80)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessBehavior_TypeDefinitionIndex = 59682;

	class ESPostProcessBehavior : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::Config::ScreenEffectFieldHandleType>** StaticGet_OnScreenEffectFieldHandleTypeDropdown_NonKeyframeFieldVersion()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::Config::ScreenEffectFieldHandleType>**)Il2CppClass::FromTypeDefinitionIndex(ESPostProcessBehavior_TypeDefinitionIndex)->GetStaticField(0x3BA90);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::NAPRenderPipeline0::VolumeComponent*>** StaticGet_s_mapVolumeComCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::NAPRenderPipeline0::VolumeComponent*>**)Il2CppClass::FromTypeDefinitionIndex(ESPostProcessBehavior_TypeDefinitionIndex)->GetStaticField(0x3BA98);
		}
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::Config::ScreenEffectFieldHandleType>** StaticGet_OnScreenEffectFieldHandleTypeDropdown()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::Config::ScreenEffectFieldHandleType>**)Il2CppClass::FromTypeDefinitionIndex(ESPostProcessBehavior_TypeDefinitionIndex)->GetStaticField(0x3BAA0);
		}
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		// static const ::System::String* BASE_GROUP_NAME; // 0x0
		// static const ::System::String* OTHER_GROUP_NAME; // 0x0
		// static const ::System::String* POST_PROCESS_TEMP_SELECT_SPLIT_CHAR; // 0x0
		::System::String* _tempSelect; // 0x58
		::System::String* fadeInCurve; // 0x60
		::System::String* fadeOutCurve; // 0x68
		::System::Int32 priority; // 0x70
		::System::Boolean enableInterrupt; // 0x74
		::System::Boolean enablePermanent; // 0x75
		::System::Boolean canPlayInCoopNonAuthority; // 0x76
		::System::Boolean ignoreTimescale; // 0x77
		::System::Boolean ignoreWorldTimescale; // 0x78
		::System::Boolean ignoreOwnerTimescale; // 0x79
		::System::Boolean ignoreWitchTimescale; // 0x7A
		::System::Boolean holdPermanently; // 0x7B
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Volume* m_stVolume; // 0x80
		::System::Single m_fTimelineTrueTime; // 0x88
		::System::Single m_fTimelineClipIn; // 0x8C
		::System::Single m_fTimelineMaxDuration; // 0x90
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* m_stFadeInCurve; // 0x98
		::UnityEngine::AnimationCurve* m_stFadeOutCurve; // 0xA0
		::System::Boolean m_bVolComPreIsActive; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR__CCTOR_OFFSET))();
		}

		::System::String* get_POST_PROCESS_ASSET_FOLDER_PATH()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_GET_POST_PROCESS_ASSET_FOLDER_PATH_OFFSET))(this);
		}

		::System::Single BDKFJJEJIJB(::System::Single& IANBFFEKMCG, ::System::Single& HNADDAHLIFJ)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BDKFJJEJIJB_OFFSET))(this, IANBFFEKMCG, HNADDAHLIFJ);
		}

		::System::Boolean PJHEOADPJCL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJHEOADPJCL_OFFSET))(this);
		}

		::System::Single OPJCNNMFFIG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OPJCNNMFFIG_OFFSET))(this);
		}

		::System::Single GCBPLNBGJFL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_GCBPLNBGJFL_OFFSET))(this);
		}

		::System::Single PELCPDJNEEM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PELCPDJNEEM_OFFSET))(this);
		}

		::System::Boolean HGKPLLDMOOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_HGKPLLDMOOO_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::MoleMole::Config::ConfigEntityScreenEffectBase* NHMAOJOGAKL(::System::String* GOBKCHKOPAB, ::System::String* NMEOPHDKNJE, ::System::Single NGOCPEOMMPJ, ::UnityEngine::ScriptableObject*& LFBNOKMPBLP, ::System::Boolean INDHNCJINMB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* EKHMFNIJFGP, ::System::String* OBAFECOBOOL)
		{
			return ((::MoleMole::Config::ConfigEntityScreenEffectBase*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single, ::UnityEngine::ScriptableObject*&, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NHMAOJOGAKL_OFFSET))(this, GOBKCHKOPAB, NMEOPHDKNJE, NGOCPEOMMPJ, LFBNOKMPBLP, INDHNCJINMB, EKHMFNIJFGP, OBAFECOBOOL);
		}

		::MoleMole::Config::ConfigEntityScreenEffectBase* NHMAOJOGAKL_1(::System::String* MJEPEHONHAB, ::System::String* MLCLHKFMHFL, ::System::Single NGOCPEOMMPJ, ::UnityEngine::ScriptableObject*& HNNEKCJENPE, ::System::String*& OCJKJCLDNII)
		{
			return ((::MoleMole::Config::ConfigEntityScreenEffectBase*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single, ::UnityEngine::ScriptableObject*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NHMAOJOGAKL_1_OFFSET))(this, MJEPEHONHAB, MLCLHKFMHFL, NGOCPEOMMPJ, HNNEKCJENPE, OCJKJCLDNII);
		}

		::MoleMole::Config::ConfigEntityScreenEffectBase* NHMAOJOGAKL_2(::System::String* MJEPEHONHAB, ::System::String* MLCLHKFMHFL, ::System::Single NGOCPEOMMPJ, ::MoleMole::Config::ConfigEntityScreenEffectBase*& LMCKNDIDAOC, ::UnityEngine::ScriptableObject*& HNNEKCJENPE, ::MoleMole::Config::ConfigEntityScreenEffectBase*& EBAGFFLMMIL, ::UnityEngine::ScriptableObject*& FAHJGDDIKFK, ::System::String*& OCJKJCLDNII)
		{
			return ((::MoleMole::Config::ConfigEntityScreenEffectBase*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single, ::MoleMole::Config::ConfigEntityScreenEffectBase*&, ::UnityEngine::ScriptableObject*&, ::MoleMole::Config::ConfigEntityScreenEffectBase*&, ::UnityEngine::ScriptableObject*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NHMAOJOGAKL_2_OFFSET))(this, MJEPEHONHAB, MLCLHKFMHFL, NGOCPEOMMPJ, LMCKNDIDAOC, HNNEKCJENPE, EBAGFFLMMIL, FAHJGDDIKFK, OCJKJCLDNII);
		}

		::System::Void AALOBMBDOGA(::MoleMole::Config::ConfigEntityScreenEffectBase* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenEffectBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_AALOBMBDOGA_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Boolean MBLKIJFNLIL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MBLKIJFNLIL_OFFSET))(this);
		}

		::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>* MGBFNIOBOMI()
		{
			return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MGBFNIOBOMI_OFFSET))(this);
		}

		::MoleMole::Config::ConfigEntityScreenEffectBase* HNMGELFBMOI(::System::String* GFHIGMFALEB, ::System::String* MJEPEHONHAB)
		{
			return ((::MoleMole::Config::ConfigEntityScreenEffectBase*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_HNMGELFBMOI_OFFSET))(this, GFHIGMFALEB, MJEPEHONHAB);
		}

		::System::Type* OHABAKJDBJJ()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OHABAKJDBJJ_OFFSET))(this);
		}

		::System::Type* EIJBPIOENAC()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_EIJBPIOENAC_OFFSET))(this);
		}

		::System::String* BJCBKNFDOGB()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BJCBKNFDOGB_OFFSET))(this);
		}

		::MoleMole::Config::ScreenEffectType DNEINOODILE()
		{
			return ((::MoleMole::Config::ScreenEffectType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_DNEINOODILE_OFFSET))(this);
		}

		::System::Void JCEAOAJJOGE(::System::Single NHMAGAIEOOO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_JCEAOAJJOGE_OFFSET))(this, NHMAGAIEOOO);
		}

		::System::Void OKCHFDEMHMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OKCHFDEMHMO_OFFSET))(this);
		}

		::System::Void JNBIKPFFFFB(::System::Single PHHOEMALGDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_JNBIKPFFFFB_OFFSET))(this, PHHOEMALGDC);
		}

		::UnityEngine::Rendering::Volume* get_Volume()
		{
			return ((::UnityEngine::Rendering::Volume*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_GET_VOLUME_OFFSET))(this);
		}

		::UnityEngine::NAPRenderPipeline0::VolumeComponent* MIHNJLAGBDF()
		{
			return ((::UnityEngine::NAPRenderPipeline0::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_MIHNJLAGBDF_OFFSET))(this);
		}

		::System::Single BBJPMBDNCCC(::System::Boolean BNAKFKHPKDO)
		{
			return ((::System::Single(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BBJPMBDNCCC_OFFSET))(this, BNAKFKHPKDO);
		}

		::System::Boolean DPKPNIALBGC(::System::Single BNAKFKHPKDO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_DPKPNIALBGC_OFFSET))(this, BNAKFKHPKDO);
		}

		::System::Single LFENEKNOHNM(::System::Single FEHBELGIPBL, ::System::Single IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::UnityEngine::Color LFENEKNOHNM_1(::UnityEngine::Color FEHBELGIPBL, ::UnityEngine::Color IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_1_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::UnityEngine::Vector4 LFENEKNOHNM_2(::UnityEngine::Vector4 FEHBELGIPBL, ::UnityEngine::Vector4 IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_2_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::UnityEngine::Vector2 OFHNGNPLHBJ(::UnityEngine::Vector2 FEHBELGIPBL, ::UnityEngine::Vector2 IEEIHOLKAJK)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Vector4 PJFGFBAGMID(::UnityEngine::Vector4 FEHBELGIPBL, ::UnityEngine::Vector4 IEEIHOLKAJK)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Boolean FGPJCGGEMME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_FGPJCGGEMME_OFFSET))(this);
		}

		::UnityEngine::Vector3 OFHNGNPLHBJ_1(::UnityEngine::Vector3 FEHBELGIPBL, ::UnityEngine::Vector3 IEEIHOLKAJK)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_1_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Void BFACJLPMOKI(::System::Single LJMJAECJDNO, ::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_BFACJLPMOKI_OFFSET))(this, LJMJAECJDNO, JMIHENNKLBJ);
		}

		::System::Int32 LFENEKNOHNM_3(::System::Int32 FEHBELGIPBL, ::System::Int32 IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_3_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::System::Void DHMMPIFGOKL(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_DHMMPIFGOKL_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void CBKMNMJBGCM(::UnityEngine::Rendering::Volume* EHIPABINMEE, ::System::Single NIJHMLHDIOJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_CBKMNMJBGCM_OFFSET))(this, EHIPABINMEE, NIJHMLHDIOJ);
		}

		::UnityEngine::Texture* OFHNGNPLHBJ_3(::UnityEngine::Texture* FEHBELGIPBL, ::UnityEngine::Texture* IEEIHOLKAJK)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_3_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Gradient* PJFGFBAGMID_2(::UnityEngine::Gradient* FEHBELGIPBL, ::UnityEngine::Gradient* IEEIHOLKAJK)
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_2_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Boolean OMPKBMGGMKF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OMPKBMGGMKF_OFFSET))(this);
		}

		::System::Boolean LFENEKNOHNM_4(::System::Boolean FEHBELGIPBL, ::System::Boolean IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_4_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::UnityEngine::Vector3 LFENEKNOHNM_5(::UnityEngine::Vector3 FEHBELGIPBL, ::UnityEngine::Vector3 IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_5_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::UnityEngine::Texture* PJFGFBAGMID_3(::UnityEngine::Texture* FEHBELGIPBL, ::UnityEngine::Texture* IEEIHOLKAJK)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_3_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Gradient* OFHNGNPLHBJ_4(::UnityEngine::Gradient* FEHBELGIPBL, ::UnityEngine::Gradient* IEEIHOLKAJK)
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_4_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Void ICFMMOCLDLO(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_ICFMMOCLDLO_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Single PJFGFBAGMID_5(::System::Single FEHBELGIPBL, ::System::Single IEEIHOLKAJK)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_5_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Boolean OFHNGNPLHBJ_5(::System::Boolean FEHBELGIPBL, ::System::Boolean IEEIHOLKAJK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_5_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Texture* LFENEKNOHNM_6(::UnityEngine::Texture* FEHBELGIPBL, ::UnityEngine::Texture* IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_6_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::System::Int32 PJFGFBAGMID_6(::System::Int32 FEHBELGIPBL, ::System::Int32 IEEIHOLKAJK)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_6_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Boolean PJFGFBAGMID_7(::System::Boolean FEHBELGIPBL, ::System::Boolean IEEIHOLKAJK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_7_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Vector2 LFENEKNOHNM_7(::UnityEngine::Vector2 FEHBELGIPBL, ::UnityEngine::Vector2 IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_7_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::System::Single OFHNGNPLHBJ_7(::System::Single FEHBELGIPBL, ::System::Single IEEIHOLKAJK)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_7_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Gradient* LFENEKNOHNM_9(::UnityEngine::Gradient* FEHBELGIPBL, ::UnityEngine::Gradient* IEEIHOLKAJK, ::System::Single ALNOCOGKAHE)
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_LFENEKNOHNM_9_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK, ALNOCOGKAHE);
		}

		::UnityEngine::Color PJFGFBAGMID_8(::UnityEngine::Color FEHBELGIPBL, ::UnityEngine::Color IEEIHOLKAJK)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_8_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Void OFDMDELMGFK(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFDMDELMGFK_OFFSET))(this, LNACKEELBPK);
		}

		::System::Int32 OFHNGNPLHBJ_8(::System::Int32 FEHBELGIPBL, ::System::Int32 IEEIHOLKAJK)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_8_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Color OFHNGNPLHBJ_9(::UnityEngine::Color FEHBELGIPBL, ::UnityEngine::Color IEEIHOLKAJK)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_9_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::UnityEngine::Vector2 PJFGFBAGMID_9(::UnityEngine::Vector2 FEHBELGIPBL, ::UnityEngine::Vector2 IEEIHOLKAJK)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_9_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Boolean KMHIGFKJKBG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_KMHIGFKJKBG_OFFSET))(this);
		}

		::UnityEngine::Vector4 OFHNGNPLHBJ_10(::UnityEngine::Vector4 FEHBELGIPBL, ::UnityEngine::Vector4 IEEIHOLKAJK)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_OFHNGNPLHBJ_10_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}

		::System::Boolean NEINCNAGCKA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_NEINCNAGCKA_OFFSET))(this);
		}

		::UnityEngine::Vector3 PJFGFBAGMID_10(::UnityEngine::Vector3 FEHBELGIPBL, ::UnityEngine::Vector3 IEEIHOLKAJK)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSBEHAVIOR_PJFGFBAGMID_10_OFFSET))(this, FEHBELGIPBL, IEEIHOLKAJK);
		}
	};
}
