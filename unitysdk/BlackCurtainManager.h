#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NapLodController_NapLODLevel.h"

class BDAAJLIICMM;
class BlackCurtainEffect;
class BlackCurtainManager_EffectVisual;
class EGPEAIGIHJJ;
class IHPHIPNDGIG;
class INBIFBBJNMN;
class NPMDJLIFFLE;
namespace Foundation { template <typename T> class CustomEventAction_1; }
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigBlackCurtain; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define BLACKCURTAINMANAGER_ACTIVE_OFFSET UNITYSDK_OFFSET(0x15414820)
#define BLACKCURTAINMANAGER_APPLYCURRENTBLACKCURTAINTIMESLOW_OFFSET UNITYSDK_OFFSET(0x154153A0)
#define BLACKCURTAINMANAGER_APPLYMONSTEREFFECTLIGHTS_OFFSET UNITYSDK_OFFSET(0x15411330)
#define BLACKCURTAINMANAGER_APPLYMONSTEREFFECT_OFFSET UNITYSDK_OFFSET(0x15410270)
#define BLACKCURTAINMANAGER_APPLYMONSTERLOD_OFFSET UNITYSDK_OFFSET(0x15412CB0)
#define BLACKCURTAINMANAGER_APPLYMONSTERMATERIAL_OFFSET UNITYSDK_OFFSET(0x154127B0)
#define BLACKCURTAINMANAGER_APPLYMONSTERMODELLIGHTS_OFFSET UNITYSDK_OFFSET(0x15411790)
#define BLACKCURTAINMANAGER_CAPTUREMONSTERTARGETSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1540F6F0)
#define BLACKCURTAINMANAGER_CASTPEROBJECTSHADOW_OFFSET UNITYSDK_OFFSET(0x1541A760)
#define BLACKCURTAINMANAGER_DEACTIVELEGACY_OFFSET UNITYSDK_OFFSET(0x15416940)
#define BLACKCURTAINMANAGER_DEACTIVE_OFFSET UNITYSDK_OFFSET(0x15416050)
#define BLACKCURTAINMANAGER_DISPOSEMONSTERVISUALS_OFFSET UNITYSDK_OFFSET(0x15414370)
#define BLACKCURTAINMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15414420)
#define BLACKCURTAINMANAGER_DOAVATARBACKUP_OFFSET UNITYSDK_OFFSET(0x15419D00)
#define BLACKCURTAINMANAGER_DOAVATARSUMMON_OFFSET UNITYSDK_OFFSET(0x154182B0)
#define BLACKCURTAINMANAGER_DOAVATAR_OFFSET UNITYSDK_OFFSET(0x15415D30)
#define BLACKCURTAINMANAGER_DOBUDDY_OFFSET UNITYSDK_OFFSET(0x15417CF0)
#define BLACKCURTAINMANAGER_DOENTITY_OFFSET UNITYSDK_OFFSET(0x15419310)
#define BLACKCURTAINMANAGER_DOLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x15417AB0)
#define BLACKCURTAINMANAGER_DOMONSTERLEGACY_OFFSET UNITYSDK_OFFSET(0x1541A270)
#define BLACKCURTAINMANAGER_DOMONSTER_OFFSET UNITYSDK_OFFSET(0x15415980)
#define BLACKCURTAINMANAGER_DOPARTNERAVATAR_OFFSET UNITYSDK_OFFSET(0x154177D0)
#define BLACKCURTAINMANAGER_DOPARTNERFOLLOWAVATAR_OFFSET UNITYSDK_OFFSET(0x15419F60)
#define BLACKCURTAINMANAGER_DOSTAGEROOT_OFFSET UNITYSDK_OFFSET(0x15418BD0)
#define BLACKCURTAINMANAGER_DOTEAMAVATAR_OFFSET UNITYSDK_OFFSET(0x15417540)
#define BLACKCURTAINMANAGER_FORCEDEACTIVEALL_OFFSET UNITYSDK_OFFSET(0x154144F0)
#define BLACKCURTAINMANAGER_GETCASTERENTITY_OFFSET UNITYSDK_OFFSET(0x1540F8B0)
#define BLACKCURTAINMANAGER_GETEFFECTRENDERENABLE_OFFSET UNITYSDK_OFFSET(0x15412030)
#define BLACKCURTAINMANAGER_GETMONSTEREFFECTENABLE_OFFSET UNITYSDK_OFFSET(0x154106F0)
#define BLACKCURTAINMANAGER_GET_CURRENTEFFECT_OFFSET UNITYSDK_OFFSET(0x1540D620)
#define BLACKCURTAINMANAGER_GET_USESMONSTEROPTIONS_OFFSET UNITYSDK_OFFSET(0x1540D720)
#define BLACKCURTAINMANAGER_GET__ISACTIVE_OFFSET UNITYSDK_OFFSET(0x15414410)
#define BLACKCURTAINMANAGER_HASMONSTEROPTIONSINSTACK_OFFSET UNITYSDK_OFFSET(0x1540F4E0)
#define BLACKCURTAINMANAGER_HASMONSTEROPTIONS_OFFSET UNITYSDK_OFFSET(0x1540D6B0)
#define BLACKCURTAINMANAGER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x15414770)
#define BLACKCURTAINMANAGER_ISCASTERENABLE_OFFSET UNITYSDK_OFFSET(0x1540FD70)
#define BLACKCURTAINMANAGER_ISDISABLEQTE_OFFSET UNITYSDK_OFFSET(0x154147C0)
#define BLACKCURTAINMANAGER_ISINENTITYWHITELIST_OFFSET UNITYSDK_OFFSET(0x1540FEA0)
#define BLACKCURTAINMANAGER_ISMONSTERVISIBLEINBLACKCURTAIN_OFFSET UNITYSDK_OFFSET(0x1540FAA0)
#define BLACKCURTAINMANAGER_NEEDSUSPENDMONSTERMATERIAL_OFFSET UNITYSDK_OFFSET(0x15412930)
#define BLACKCURTAINMANAGER_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15414690)
#define BLACKCURTAINMANAGER_OVERRIDELODLEVEL_OFFSET UNITYSDK_OFFSET(0x15412EE0)
#define BLACKCURTAINMANAGER_PROCESSEFFECTLIGHT_OFFSET UNITYSDK_OFFSET(0x15412350)
#define BLACKCURTAINMANAGER_PROCESSEFFECTRENDERINGLAYERMASK_1_OFFSET UNITYSDK_OFFSET(0x1541B610)
#define BLACKCURTAINMANAGER_PROCESSEFFECTRENDERINGLAYERMASK_2_OFFSET UNITYSDK_OFFSET(0x154151F0)
#define BLACKCURTAINMANAGER_PROCESSEFFECTRENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1541B2E0)
#define BLACKCURTAINMANAGER_REFRESHLEGACYMONSTERVISUALS_OFFSET UNITYSDK_OFFSET(0x15411B30)
#define BLACKCURTAINMANAGER_REFRESHMONSTERVISUALS_OFFSET UNITYSDK_OFFSET(0x154119A0)
#define BLACKCURTAINMANAGER_REFRESHSUMMONER_OFFSET UNITYSDK_OFFSET(0x154156D0)
#define BLACKCURTAINMANAGER_REGISTERCARRYABLEEFFECTRENDERERS_OFFSET UNITYSDK_OFFSET(0x1541B450)
#define BLACKCURTAINMANAGER_REGISTEREFFECTVISUAL_OFFSET UNITYSDK_OFFSET(0x15410020)
#define BLACKCURTAINMANAGER_REGISTERMONSTERABILITYATTACH_OFFSET UNITYSDK_OFFSET(0x154104D0)
#define BLACKCURTAINMANAGER_REMEMBERMONSTERMATERIAL_OFFSET UNITYSDK_OFFSET(0x15412A10)
#define BLACKCURTAINMANAGER_RESETBYCONFIG_OFFSET UNITYSDK_OFFSET(0x1540DEC0)
#define BLACKCURTAINMANAGER_RESETFORMONSTERMODECHANGE_OFFSET UNITYSDK_OFFSET(0x1540D910)
#define BLACKCURTAINMANAGER_RESTORELIGHT_OFFSET UNITYSDK_OFFSET(0x15413C40)
#define BLACKCURTAINMANAGER_RESTOREMONSTERLODS_OFFSET UNITYSDK_OFFSET(0x15413510)
#define BLACKCURTAINMANAGER_RESTOREMONSTERMATERIALS_OFFSET UNITYSDK_OFFSET(0x1540F220)
#define BLACKCURTAINMANAGER_RESTORERENDERER_OFFSET UNITYSDK_OFFSET(0x15413860)
#define BLACKCURTAINMANAGER_RESTORERENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x15413EE0)
#define BLACKCURTAINMANAGER_SETHIZ_OFFSET UNITYSDK_OFFSET(0x1541AA30)
#define BLACKCURTAINMANAGER_SETLIGHTENABLE_OFFSET UNITYSDK_OFFSET(0x154172F0)
#define BLACKCURTAINMANAGER_SETMONSTERLIGHTSENABLE_OFFSET UNITYSDK_OFFSET(0x154114B0)
#define BLACKCURTAINMANAGER_SETRECEIVESHADOWS_1_OFFSET UNITYSDK_OFFSET(0x1541B100)
#define BLACKCURTAINMANAGER_SETRECEIVESHADOWS_OFFSET UNITYSDK_OFFSET(0x1541AF90)
#define BLACKCURTAINMANAGER_SETRENDERINGLAYERMASKLAYER5_OFFSET UNITYSDK_OFFSET(0x15417020)
#define BLACKCURTAINMANAGER_SETSHADOWCOLORFADEBYZ_OFFSET UNITYSDK_OFFSET(0x1541ACF0)
#define BLACKCURTAINMANAGER_SET__ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1540DD90)
#define BLACKCURTAINMANAGER_SUSPENDCURRENTMATPROPERTYMODIFIERS_OFFSET UNITYSDK_OFFSET(0x15414F80)
#define BLACKCURTAINMANAGER_UNREGISTERCARRYABLEEFFECTRENDERERS_OFFSET UNITYSDK_OFFSET(0x1541B500)
#define BLACKCURTAINMANAGER_UNREGISTEREFFECTVISUAL_OFFSET UNITYSDK_OFFSET(0x15414230)
#define BLACKCURTAINMANAGER_UNSUSPENDCURRENTMATPROPERTYMODIFIERS_OFFSET UNITYSDK_OFFSET(0x15416DF0)
#define BLACKCURTAINMANAGER_VISITEFFECTRENDERERS_OFFSET UNITYSDK_OFFSET(0x15410A60)
#define BLACKCURTAINMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1541BD70)
#define BLACKCURTAINMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1541B7F0)

inline static constexpr unsigned int BlackCurtainManager_TypeDefinitionIndex = 86568;

class BlackCurtainManager
{
public:
	static ::System::UInt32* StaticGet_RenderingLayer5Mask()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(BlackCurtainManager_TypeDefinitionIndex)->GetStaticField(0xEB10);
	}
	static ::System::Int32* StaticGet_ShadowColorFadeByZ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlackCurtainManager_TypeDefinitionIndex)->GetStaticField(0xEB14);
	}
	static ::System::UInt32* StaticGet_RenderingLayer5UnMask()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(BlackCurtainManager_TypeDefinitionIndex)->GetStaticField(0xEB18);
	}
	// static const ::System::Int32 layer = 0x4; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _carryableEffectRenders; // 0x10
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Light*, ::System::Int32>* _disabledLightsDict; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>* _monsterLodOverrides; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Light*>* _changedLights; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Boolean>* _renderingLayerBeforeCurtain; // 0x30
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Boolean>* _disabledShadowRenderDict; // 0x38
	::Foundation::CustomEventAction_1<::System::Boolean>* OnBlackCurtainChangedCallback; // 0x40
	::MoleMole::Config::ConfigBlackCurtain* _activeConfig; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _changedRenders; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BlackCurtainEffect*>* _activeEffectDic; // 0x58
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Boolean>* _disabledReceiveShadowRenderDict; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _effectVisuals; // 0x68
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Boolean>* _disabledReceiveShadowMaterialDict; // 0x70
	::System::Collections::Generic::Dictionary_2<::IHPHIPNDGIG*, ::System::Object*>* _monsterMaterials; // 0x78
	::System::Collections::Generic::List_1<::BlackCurtainEffect*>* _activeEffects; // 0x80
	::System::Boolean __isActive; // 0x88
	::System::Boolean _isDisableQTE; // 0x89
	::System::Byte _padding0[0x6];
	::System::Int64 _curtainSequence; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER__CCTOR_OFFSET))();
	}

	::BlackCurtainEffect* get_CurrentEffect()
	{
		return ((::BlackCurtainEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_GET_CURRENTEFFECT_OFFSET))(this);
	}

	static ::System::Boolean HasMonsterOptions(::MoleMole::Config::ConfigBlackCurtain* config)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigBlackCurtain*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_HASMONSTEROPTIONS_OFFSET))(config);
	}

	::System::Boolean get_UsesMonsterOptions()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_GET_USESMONSTEROPTIONS_OFFSET))(this);
	}

	::System::Boolean ResetForMonsterModeChange(::MoleMole::Config::ConfigBlackCurtain* nextConfig)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigBlackCurtain*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_RESETFORMONSTERMODECHANGE_OFFSET))(this, nextConfig);
	}

	::System::Boolean HasMonsterOptionsInStack()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_HASMONSTEROPTIONSINSTACK_OFFSET))(this);
	}

	::System::Void CaptureMonsterTargetSnapshot(::BlackCurtainEffect* effect)
	{
		return ((::System::Void(*)(::PVOID, ::BlackCurtainEffect*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_CAPTUREMONSTERTARGETSNAPSHOT_OFFSET))(this, effect);
	}

	::System::Boolean IsMonsterVisibleInBlackCurtain(::MoleMole::Battle::Entity* monster)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_ISMONSTERVISIBLEINBLACKCURTAIN_OFFSET))(this, monster);
	}

	::System::Void RegisterEffectVisual(::BDAAJLIICMM* model, ::EGPEAIGIHJJ* data)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_REGISTEREFFECTVISUAL_OFFSET))(this, model, data);
	}

	::System::Void RegisterMonsterAbilityAttach(::MoleMole::Battle::Entity* effect, ::MoleMole::Battle::Entity* target, ::MoleMole::Battle::Entity* abilityCaster)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_REGISTERMONSTERABILITYATTACH_OFFSET))(this, effect, target, abilityCaster);
	}

	::System::Boolean GetMonsterEffectEnable(::BlackCurtainManager_EffectVisual* record)
	{
		return ((::System::Boolean(*)(::PVOID, ::BlackCurtainManager_EffectVisual*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_GETMONSTEREFFECTENABLE_OFFSET))(this, record);
	}

	::System::Void ApplyMonsterEffect(::BlackCurtainManager_EffectVisual* record)
	{
		return ((::System::Void(*)(::PVOID, ::BlackCurtainManager_EffectVisual*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_APPLYMONSTEREFFECT_OFFSET))(this, record);
	}

	::System::Void ApplyMonsterEffectLights(::BlackCurtainManager_EffectVisual* record, ::System::Boolean enabled)
	{
		return ((::System::Void(*)(::PVOID, ::BlackCurtainManager_EffectVisual*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_APPLYMONSTEREFFECTLIGHTS_OFFSET))(this, record, enabled);
	}

	::System::Void ApplyMonsterModelLights(::NPMDJLIFFLE* model, ::System::Boolean enabled)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_APPLYMONSTERMODELLIGHTS_OFFSET))(this, model, enabled);
	}

	::System::Void SetMonsterLightsEnable(::Il2CppArray<::UnityEngine::Light*>* lights, ::System::Boolean enabled)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Light*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SETMONSTERLIGHTSENABLE_OFFSET))(this, lights, enabled);
	}

	static ::System::Void VisitEffectRenderers(::BDAAJLIICMM* model, ::System::Action_1<::UnityEngine::Renderer*>* action)
	{
		return ((::System::Void(*)(::BDAAJLIICMM*, ::System::Action_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_VISITEFFECTRENDERERS_OFFSET))(model, action);
	}

	::System::Void RefreshMonsterVisuals()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_REFRESHMONSTERVISUALS_OFFSET))(this);
	}

	::System::Void RefreshLegacyMonsterVisuals(::System::Boolean refreshLights)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_REFRESHLEGACYMONSTERVISUALS_OFFSET))(this, refreshLights);
	}

	::System::Void ApplyMonsterMaterial(::MoleMole::Battle::Entity* monster)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_APPLYMONSTERMATERIAL_OFFSET))(this, monster);
	}

	::System::Boolean NeedSuspendMonsterMaterial(::INBIFBBJNMN* material, ::MoleMole::ConfigMaterialPropertyModifier* config, ::IHPHIPNDGIG* newlyOccupiedPattern)
	{
		return ((::System::Boolean(*)(::PVOID, ::INBIFBBJNMN*, ::MoleMole::ConfigMaterialPropertyModifier*, ::IHPHIPNDGIG*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_NEEDSUSPENDMONSTERMATERIAL_OFFSET))(this, material, config, newlyOccupiedPattern);
	}

	::System::Void RememberMonsterMaterial(::INBIFBBJNMN* material, ::IHPHIPNDGIG* pattern, ::System::Boolean legacySuspended)
	{
		return ((::System::Void(*)(::PVOID, ::INBIFBBJNMN*, ::IHPHIPNDGIG*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_REMEMBERMONSTERMATERIAL_OFFSET))(this, material, pattern, legacySuspended);
	}

	::System::Void RestoreMonsterMaterials(::System::Boolean restoreLegacyState)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_RESTOREMONSTERMATERIALS_OFFSET))(this, restoreLegacyState);
	}

	::System::Void ApplyMonsterLod(::MoleMole::Battle::Entity* monster, ::MoleMole::Battle::Entity* caster)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_APPLYMONSTERLOD_OFFSET))(this, monster, caster);
	}

	::System::Void RestoreMonsterLods()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_RESTOREMONSTERLODS_OFFSET))(this);
	}

	::System::Void RestoreRenderer(::UnityEngine::Renderer* renderer)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_RESTORERENDERER_OFFSET))(this, renderer);
	}

	::System::Void RestoreLight(::UnityEngine::Light* light)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_RESTORELIGHT_OFFSET))(this, light);
	}

	::System::Void RestoreRenderingLayers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_RESTORERENDERINGLAYERS_OFFSET))(this);
	}

	::System::Void UnregisterEffectVisual(::BDAAJLIICMM* model)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_UNREGISTEREFFECTVISUAL_OFFSET))(this, model);
	}

	::System::Void DisposeMonsterVisuals()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DISPOSEMONSTERVISUALS_OFFSET))(this);
	}

	::System::Boolean get__isActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_GET__ISACTIVE_OFFSET))(this);
	}

	::System::Void set__isActive(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SET__ISACTIVE_OFFSET))(this, value);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_ONCREATE_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean IsDisableQTE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_ISDISABLEQTE_OFFSET))(this);
	}

	::System::Void Active(::System::String* key, ::System::UInt32 casterBlackCurtainEntityID, ::System::Collections::Generic::List_1<::System::String*>* whiteAbilityTargetKeyList, ::MoleMole::Battle::Entity* sourceEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_ACTIVE_OFFSET))(this, key, casterBlackCurtainEntityID, whiteAbilityTargetKeyList, sourceEntity);
	}

	::System::Void ApplyCurrentBlackCurtainTimeSlow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_APPLYCURRENTBLACKCURTAINTIMESLOW_OFFSET))(this);
	}

	::System::Void RefreshSummoner(::MoleMole::Battle::Entity* summonedEntity)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_REFRESHSUMMONER_OFFSET))(this, summonedEntity);
	}

	::System::Void ForceDeActiveAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_FORCEDEACTIVEALL_OFFSET))(this);
	}

	::System::Void DeActive(::System::String* key, ::System::UInt32 casterEntityID)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DEACTIVE_OFFSET))(this, key, casterEntityID);
	}

	::System::Void DeActiveLegacy(::System::String* key, ::BlackCurtainEffect* effect)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::BlackCurtainEffect*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DEACTIVELEGACY_OFFSET))(this, key, effect);
	}

	::System::Void SuspendCurrentMatPropertyModifiers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SUSPENDCURRENTMATPROPERTYMODIFIERS_OFFSET))(this);
	}

	::System::Void UnSuspendCurrentMatPropertyModifiers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_UNSUSPENDCURRENTMATPROPERTYMODIFIERS_OFFSET))(this);
	}

	::System::Void ResetByConfig(::System::Boolean enable, ::BlackCurtainEffect* blackCurtainEffect)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::BlackCurtainEffect*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_RESETBYCONFIG_OFFSET))(this, enable, blackCurtainEffect);
	}

	::MoleMole::Battle::Entity* GetCasterEntity(::BlackCurtainEffect* blackCurtainEffect)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::BlackCurtainEffect*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_GETCASTERENTITY_OFFSET))(this, blackCurtainEffect);
	}

	::System::Boolean IsInEntityWhiteList(::MoleMole::Battle::Entity* entity)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_ISINENTITYWHITELIST_OFFSET))(this, entity);
	}

	::System::Void DoLocalAvatar(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOLOCALAVATAR_OFFSET))(this, enable, config, casterEntity);
	}

	::System::Void DoPartnerAvatar(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOPARTNERAVATAR_OFFSET))(this, enable, config, casterEntity);
	}

	::System::Boolean IsCasterEnable(::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* entity, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_ISCASTERENABLE_OFFSET))(this, config, entity, casterEntity);
	}

	::System::Void DoAvatarBackup(::MoleMole::Battle::Entity* entity, ::System::Boolean enable)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOAVATARBACKUP_OFFSET))(this, entity, enable);
	}

	::System::Void DoTeamAvatar(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOTEAMAVATAR_OFFSET))(this, enable, config);
	}

	::System::Void DoAvatar(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOAVATAR_OFFSET))(this, enable, config, casterEntity);
	}

	::System::Void DoPartnerFollowAvatar(::System::Boolean enabled, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* caster)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOPARTNERFOLLOWAVATAR_OFFSET))(this, enabled, config, caster);
	}

	::System::Void DoMonster(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOMONSTER_OFFSET))(this, enable, config, casterEntity);
	}

	::System::Void DoMonsterLegacy(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOMONSTERLEGACY_OFFSET))(this, enable, config, casterEntity);
	}

	::System::Void DoBuddy(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOBUDDY_OFFSET))(this, enable, config, casterEntity);
	}

	::System::Void DoAvatarSummon(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config, ::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOAVATARSUMMON_OFFSET))(this, enable, config, casterEntity);
	}

	::System::Void CastPerObjectShadow(::NPMDJLIFFLE* model, ::System::Boolean enable)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_CASTPEROBJECTSHADOW_OFFSET))(this, model, enable);
	}

	::System::Void SetHiz(::NPMDJLIFFLE* model, ::System::Boolean enable)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SETHIZ_OFFSET))(this, model, enable);
	}

	::System::Void DoStageRoot(::System::Boolean enable, ::MoleMole::Config::ConfigBlackCurtain* config)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOSTAGEROOT_OFFSET))(this, enable, config);
	}

	::System::Void DoEntity(::NPMDJLIFFLE* model, ::System::Boolean enableInBlackCurtain, ::MoleMole::Config::ConfigBlackCurtain* config, ::System::Boolean processMDB)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Boolean, ::MoleMole::Config::ConfigBlackCurtain*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_DOENTITY_OFFSET))(this, model, enableInBlackCurtain, config, processMDB);
	}

	::System::Void OverrideLodLevel(::NPMDJLIFFLE* model, ::System::Boolean enable, ::NapLodController_NapLODLevel lodLevel)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::System::Boolean, ::NapLodController_NapLODLevel))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_OVERRIDELODLEVEL_OFFSET))(this, model, enable, lodLevel);
	}

	::System::Boolean ProcessEffectRenderingLayerMask(::MoleMole::Battle::Entity* casterEntity, ::Il2CppArray<::UnityEngine::Renderer*>* renderers)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_PROCESSEFFECTRENDERINGLAYERMASK_OFFSET))(this, casterEntity, renderers);
	}

	::System::Void RegisterCarryableEffectRenderers(::Il2CppArray<::UnityEngine::Renderer*>* renderers)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_REGISTERCARRYABLEEFFECTRENDERERS_OFFSET))(this, renderers);
	}

	::System::Void UnregisterCarryableEffectRenderers(::Il2CppArray<::UnityEngine::Renderer*>* renderers)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_UNREGISTERCARRYABLEEFFECTRENDERERS_OFFSET))(this, renderers);
	}

	::System::Boolean ProcessEffectLight(::MoleMole::Battle::Entity* casterEntity, ::BDAAJLIICMM* modelComponent, ::System::Boolean isNewEffect)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::BDAAJLIICMM*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_PROCESSEFFECTLIGHT_OFFSET))(this, casterEntity, modelComponent, isNewEffect);
	}

	::System::Void ProcessEffectRenderingLayerMask_1(::MoleMole::Battle::Entity* casterEntity, ::UnityEngine::Renderer* renderer)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_PROCESSEFFECTRENDERINGLAYERMASK_1_OFFSET))(this, casterEntity, renderer);
	}

	::System::Void ProcessEffectRenderingLayerMask_2(::UnityEngine::Renderer* renderer, ::System::Boolean isenable)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_PROCESSEFFECTRENDERINGLAYERMASK_2_OFFSET))(this, renderer, isenable);
	}

	::System::Boolean GetEffectRenderEnable(::MoleMole::Battle::Entity* casterEntity)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_GETEFFECTRENDERENABLE_OFFSET))(this, casterEntity);
	}

	::System::Void SetRenderingLayerMaskLayer5(::UnityEngine::Renderer* renderer, ::System::Boolean isValid)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SETRENDERINGLAYERMASKLAYER5_OFFSET))(this, renderer, isValid);
	}

	::System::Void SetShadowColorFadeByZ(::INBIFBBJNMN* materialComponent, ::UnityEngine::Renderer* renderer, ::System::Boolean isEnable)
	{
		return ((::System::Void(*)(::PVOID, ::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SETSHADOWCOLORFADEBYZ_OFFSET))(this, materialComponent, renderer, isEnable);
	}

	::System::Void SetReceiveShadows(::UnityEngine::Renderer* renderer, ::System::Boolean isEnable)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SETRECEIVESHADOWS_OFFSET))(this, renderer, isEnable);
	}

	::System::Void SetReceiveShadows_1(::UnityEngine::Material* material, ::System::Boolean isEnable)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SETRECEIVESHADOWS_1_OFFSET))(this, material, isEnable);
	}

	::System::Void SetLightEnable(::UnityEngine::Light* light, ::System::Boolean isEnable)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_SETLIGHTENABLE_OFFSET))(this, light, isEnable);
	}
};
