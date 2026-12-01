#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFCHBAJNJNA.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/GDKMGHAOOBG.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/OBCPAKNBNIB.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/JKKPNNHHBJM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GGKCCGFDMEH;
class HJHDHIOGGAI;
class MKKMCBLJPGH;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_APPLYTRIGGERHITANIMATORPARAM_OFFSET UNITYSDK_OFFSET(0x12DEA090)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_CLEARMATERIALCACHE_OFFSET UNITYSDK_OFFSET(0x12DDF510)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_CLEARYOKAIAVATARINFO_OFFSET UNITYSDK_OFFSET(0x12DE99B0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_DOREFRESHYOKAIAVATARINFOBYDEVLEVEL_OFFSET UNITYSDK_OFFSET(0x12DE9230)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_DOREFRESHYOKAIAVATARINFOBYZENKOVGAME_OFFSET UNITYSDK_OFFSET(0x12DE81C0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_FIREZENKOVYOKAIHENSHINEVT_OFFSET UNITYSDK_OFFSET(0x12DE1F60)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETALLYOKAIAVATARLIST_OFFSET UNITYSDK_OFFSET(0x12DE35F0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETFIRSTPRIORITYINSTAGEDURATIONRATIO_OFFSET UNITYSDK_OFFSET(0x12DE66F0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETLOCALCONTROLYOKAIAVATAR_OFFSET UNITYSDK_OFFSET(0x12DE3590)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETRARITYMATERIAL_OFFSET UNITYSDK_OFFSET(0x12DEA2C0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETUSEITEMDISABLEMAT_OFFSET UNITYSDK_OFFSET(0x12DEA3E0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETWHEELSLOTPROVIDER_OFFSET UNITYSDK_OFFSET(0x12DE3640)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARBYSLOTID_OFFSET UNITYSDK_OFFSET(0x12DE1210)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARCOOLDOWNINFO_1_OFFSET UNITYSDK_OFFSET(0x12DE2590)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARCOOLDOWNINFO_OFFSET UNITYSDK_OFFSET(0x12DE24B0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARINFOBYSLOTID_OFFSET UNITYSDK_OFFSET(0x12DE1530)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARINFO_OFFSET UNITYSDK_OFFSET(0x12DE2890)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIINSTAGEDURATIONMAT_OFFSET UNITYSDK_OFFSET(0x12DEA3A0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GET__ISOVERRIDESWITCHOUTEXQTE_OFFSET UNITYSDK_OFFSET(0x12DDD440)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GET__ISOVERRIDESWITCHOUTQTE_OFFSET UNITYSDK_OFFSET(0x12DDD3D0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_HIDEZENKOVROLESKILLWIDGET_OFFSET UNITYSDK_OFFSET(0x12DE7910)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_INITDATA_OFFSET UNITYSDK_OFFSET(0x12DDE270)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_INITYOKAIAVATARINFO_OFFSET UNITYSDK_OFFSET(0x12DE7EA0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISCONTROLYOKAIAVATARREADY_OFFSET UNITYSDK_OFFSET(0x12DE3140)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISINCONTROLYOKAIHENSHINSTATE_OFFSET UNITYSDK_OFFSET(0x12DE3540)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISSAMEYOKAITYPEGROUP_OFFSET UNITYSDK_OFFSET(0x12DE9EF0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAIAVATARAVAILABLE_OFFSET UNITYSDK_OFFSET(0x12DE1A10)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAIMUTED_1_OFFSET UNITYSDK_OFFSET(0x12DE7210)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAIMUTED_OFFSET UNITYSDK_OFFSET(0x12DE2F10)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAITYPEGROUPLOCKED_OFFSET UNITYSDK_OFFSET(0x12DE2CF0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISZENKOVITEMYOKAI_OFFSET UNITYSDK_OFFSET(0x12DE2AF0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_MODIFYZENKOVYOKAICOOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x12DE60E0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_MODIFYZENKOVYOKAIINSTAGEDURATION_OFFSET UNITYSDK_OFFSET(0x12DE63D0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12DDD4B0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12DDE3C0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONKOVBAGSYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x12DE9FE0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x12DE0EB0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONPREBIGSCENETELEPORTBYRELOAD_OFFSET UNITYSDK_OFFSET(0x12DE7CF0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x12DDFCF0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONZENKOVYOKAISKILLUPDATE_OFFSET UNITYSDK_OFFSET(0x12DE9F60)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPMUTEZENKOVYOKAITAG_OFFSET UNITYSDK_OFFSET(0x12DE7B70)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPYOKAISKILLAVATARICON_OFFSET UNITYSDK_OFFSET(0x12DE77F0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPZENKOVYOKAISWITCHOUTEXQTE_OFFSET UNITYSDK_OFFSET(0x12DE6C00)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPZENKOVYOKAISWITCHOUTQTE_OFFSET UNITYSDK_OFFSET(0x12DE6970)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PRELOADMATERIALS_OFFSET UNITYSDK_OFFSET(0x12DDD840)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHMUTEZENKOVYOKAITAG_OFFSET UNITYSDK_OFFSET(0x12DE6D70)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHYOKAISKILLAVATARICON_OFFSET UNITYSDK_OFFSET(0x12DE7340)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHZENKOVYOKAISWITCHOUTEXQTE_OFFSET UNITYSDK_OFFSET(0x12DE6AE0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHZENKOVYOKAISWITCHOUTQTE_OFFSET UNITYSDK_OFFSET(0x12DE6850)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_REFRESHITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x12DE08E0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_REFRESHYOKAIAVATARINFO_OFFSET UNITYSDK_OFFSET(0x12DE8170)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_REMOVEYOKAISKILLAVATARICONDATA_OFFSET UNITYSDK_OFFSET(0x12DE7460)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SETCONTROLYOKAIINPUTENABLESTATE_OFFSET UNITYSDK_OFFSET(0x12DDE940)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SETDELAYINPUTENABLESTATE_OFFSET UNITYSDK_OFFSET(0x12DDF0B0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SETZENKOVYOKAICOOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x12DE5E50)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SHOWZENKOVROLESKILLWIDGET_OFFSET UNITYSDK_OFFSET(0x12DE7590)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SWITCHINZENKOVYOKAI_OFFSET UNITYSDK_OFFSET(0x12DE3680)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SWITCHOUTZENKOVYOKAI_1_OFFSET UNITYSDK_OFFSET(0x12DE4820)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SWITCHOUTZENKOVYOKAI_OFFSET UNITYSDK_OFFSET(0x12DE4690)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TICKCD_OFFSET UNITYSDK_OFFSET(0x12DE0310)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TICKINSTAGEDURATION_OFFSET UNITYSDK_OFFSET(0x12DE04F0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYCONSUMEYOKAIAVATARITEM_OFFSET UNITYSDK_OFFSET(0x12DE2160)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYGETYOKAICDBYITEMID_OFFSET UNITYSDK_OFFSET(0x12DE16B0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYHANDLEBEINGHITEVT_OFFSET UNITYSDK_OFFSET(0x12DE5840)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYSYNCYOKAIAVATARPOSROTTOLOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x12DDFFC0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYTRIGGERYOKAIAVATAR_OFFSET UNITYSDK_OFFSET(0x12DE1880)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12DEA510)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x12DEA420)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM__DOREFRESHYOKAIAVATARINFOBYZENKOVGAME_G__ISENTITYINPRELOADRUNTIMEDATAS_60_0_OFFSET UNITYSDK_OFFSET(0x12DE9A80)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12DEA550)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12DEA5E0)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x12DEA670)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x12DEA710)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovYokaiHenshinSubSystem_TypeDefinitionIndex = 74043;

	class ZenkovYokaiHenshinSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ZenkovYokaiHenshinSubSystem_TypeDefinitionIndex)->GetStaticField(0x14030);
		}
		::UnityEngine::Material* _useItemDisableMat; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Material*>* _rarityMatDict; // 0x18
		::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* _matAssetHandles; // 0x20
		::MoleMole::EntityHandle _lastHenshinLocalAvatar; // 0x28
		::UnityEngine::Material* _yokaiInStageDurationMat; // 0x38
		::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::GGKCCGFDMEH*>* _yokaiAvatarInfoDict; // 0x40
		::MKKMCBLJPGH* _zenkovWheelSlotProvider; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* _yokaiSkillAvatarIconDatas; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* _muteYokaiTagDict; // 0x58
		::MoleMole::EntityHandle _localControlYokaiAvatar; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* _overrideSwitchOutQTEDatas; // 0x70
		::System::Collections::Generic::List_1<::System::Object*>* _overrideSwitchOutExQTEDatas; // 0x78
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* _allYokaiAvatarList; // 0x80
		::System::Int32 _overrideControlEntityVersion; // 0x88
		::GDKMGHAOOBG _curControlYokaiState; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean get__isOverrideSwitchOutQTE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GET__ISOVERRIDESWITCHOUTQTE_OFFSET))(this);
		}

		::System::Boolean get__isOverrideSwitchOutExQTE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GET__ISOVERRIDESWITCHOUTEXQTE_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::MoleMole::EntityHandle GetYokaiAvatarBySlotID(::System::Int32 slotID)
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARBYSLOTID_OFFSET))(this, slotID);
		}

		::GGKCCGFDMEH* GetYokaiAvatarInfoBySlotID(::System::Int32 slotID)
		{
			return ((::GGKCCGFDMEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARINFOBYSLOTID_OFFSET))(this, slotID);
		}

		::System::Boolean TryGetYokaiCdByItemId(::System::Int32 itemId, ::System::Boolean& isInCd, ::System::Single& remainSec, ::System::Single& totalSec)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYGETYOKAICDBYITEMID_OFFSET))(this, itemId, isInCd, remainSec, totalSec);
		}

		::System::Boolean TryTriggerYokaiAvatar(::System::Int32 slotID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYTRIGGERYOKAIAVATAR_OFFSET))(this, slotID);
		}

		::System::Void GetYokaiAvatarCoolDownInfo(::System::Int32 slotID, ::System::Boolean& isInCD, ::System::Single& ratio, ::System::Single& cdTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARCOOLDOWNINFO_OFFSET))(this, slotID, isInCD, ratio, cdTime);
		}

		::System::Void GetYokaiAvatarCoolDownInfo_1(::MoleMole::Battle::Entity* yokaiAvatar, ::System::Boolean& isInCD, ::System::Single& ratio, ::System::Single& cdTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARCOOLDOWNINFO_1_OFFSET))(this, yokaiAvatar, isInCD, ratio, cdTime);
		}

		::GGKCCGFDMEH* GetYokaiAvatarInfo(::MoleMole::Battle::Entity* yokaiAvatar)
		{
			return ((::GGKCCGFDMEH*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIAVATARINFO_OFFSET))(this, yokaiAvatar);
		}

		static ::System::Boolean IsZenkovItemYokai(::System::Int32 itemID)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISZENKOVITEMYOKAI_OFFSET))(itemID);
		}

		::System::Boolean IsYokaiAvatarAvailable(::System::Int32 slotID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAIAVATARAVAILABLE_OFFSET))(this, slotID);
		}

		::System::Boolean IsControlYokaiAvatarReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISCONTROLYOKAIAVATARREADY_OFFSET))(this);
		}

		::System::Boolean IsInControlYokaiHenshinState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISINCONTROLYOKAIHENSHINSTATE_OFFSET))(this);
		}

		::MoleMole::EntityHandle GetLocalControlYokaiAvatar()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETLOCALCONTROLYOKAIAVATAR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* GetAllYokaiAvatarList()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETALLYOKAIAVATARLIST_OFFSET))(this);
		}

		::MKKMCBLJPGH* GetWheelSlotProvider()
		{
			return ((::MKKMCBLJPGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETWHEELSLOTPROVIDER_OFFSET))(this);
		}

		::System::Void SwitchInZenkovYokai(::MoleMole::Battle::Entity* yokaiAvatar, ::System::Boolean isControlYokai, ::MoleMole::Config::ConfigPosRot* configPosRot, ::System::Int32 switchInIndex, ::System::String* lockTargetID, ::System::Boolean muteControlSkillA, ::System::Boolean muteControlSkillB, ::System::Boolean muteControlSkillD, ::System::Boolean muteControlSkillUltra, ::System::Single inStageDuration)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::MoleMole::Config::ConfigPosRot*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SWITCHINZENKOVYOKAI_OFFSET))(this, yokaiAvatar, isControlYokai, configPosRot, switchInIndex, lockTargetID, muteControlSkillA, muteControlSkillB, muteControlSkillD, muteControlSkillUltra, inStageDuration);
		}

		::System::Void SwitchOutZenkovYokai(::System::Int32 slotID, ::System::Int32 switchOutIndex, ::System::Boolean isInterrupt, ::System::Int32 interruptSwitchInIndex, ::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SWITCHOUTZENKOVYOKAI_OFFSET))(this, slotID, switchOutIndex, isInterrupt, interruptSwitchInIndex, evt);
		}

		::System::Void SwitchOutZenkovYokai_1(::MoleMole::Battle::Entity* yokaiAvatar, ::System::Int32 switchOutIndex, ::System::Boolean isInterrupt, ::System::Int32 interruptSwitchInIndex, ::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Boolean, ::System::Int32, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SWITCHOUTZENKOVYOKAI_1_OFFSET))(this, yokaiAvatar, switchOutIndex, isInterrupt, interruptSwitchInIndex, evt);
		}

		::System::Void SetZenkovYokaiCoolDownTime(::MoleMole::Battle::Entity* yokaiAvatar, ::System::Single coolDownTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SETZENKOVYOKAICOOLDOWNTIME_OFFSET))(this, yokaiAvatar, coolDownTime);
		}

		::System::Void ModifyZenkovYokaiCoolDownTime(::MoleMole::Battle::Entity* yokaiAvatar, ::System::Single amount, ::System::Single percent, ::MoleMole::Config::PropertyModifyFunction modifyFunction)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_MODIFYZENKOVYOKAICOOLDOWNTIME_OFFSET))(this, yokaiAvatar, amount, percent, modifyFunction);
		}

		::System::Void ModifyZenkovYokaiInStageDuration(::MoleMole::Battle::Entity* yokaiAvatar, ::System::Single amount, ::System::Single percent, ::MoleMole::Config::PropertyModifyFunction modifyFunction)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_MODIFYZENKOVYOKAIINSTAGEDURATION_OFFSET))(this, yokaiAvatar, amount, percent, modifyFunction);
		}

		::System::Boolean GetFirstPriorityInStageDurationRatio(::System::Single& ratio)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETFIRSTPRIORITYINSTAGEDURATIONRATIO_OFFSET))(this, ratio);
		}

		::System::Void PushZenkovYokaiSwitchOutQTE(::System::String* tag, ::System::Boolean isQTE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHZENKOVYOKAISWITCHOUTQTE_OFFSET))(this, tag, isQTE);
		}

		::System::Void PopZenkovYokaiSwitchOutQTE(::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPZENKOVYOKAISWITCHOUTQTE_OFFSET))(this, tag);
		}

		::System::Void PushZenkovYokaiSwitchOutExQTE(::System::String* tag, ::System::Boolean isExQTE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHZENKOVYOKAISWITCHOUTEXQTE_OFFSET))(this, tag, isExQTE);
		}

		::System::Void PopZenkovYokaiSwitchOutExQTE(::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPZENKOVYOKAISWITCHOUTEXQTE_OFFSET))(this, tag);
		}

		::System::Void PushMuteZenkovYokaiTag(::System::String* handlerTag, ::System::Collections::Generic::List_1<::System::String*>* muteYokaiTags)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHMUTEZENKOVYOKAITAG_OFFSET))(this, handlerTag, muteYokaiTags);
		}

		::System::Void PushYokaiSkillAvatarIcon(::System::String* tag, ::System::Int32 skillItemId)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PUSHYOKAISKILLAVATARICON_OFFSET))(this, tag, skillItemId);
		}

		::System::Void PopYokaiSkillAvatarIcon(::System::String* tag)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPYOKAISKILLAVATARICON_OFFSET))(this, tag);
		}

		::System::Boolean RemoveYokaiSkillAvatarIconData(::System::String* tag)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_REMOVEYOKAISKILLAVATARICONDATA_OFFSET))(this, tag);
		}

		static ::System::Void ShowZenkovRoleSkillWidget(::System::Int32 skillItemId)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SHOWZENKOVROLESKILLWIDGET_OFFSET))(skillItemId);
		}

		static ::System::Void HideZenkovRoleSkillWidget()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_HIDEZENKOVROLESKILLWIDGET_OFFSET))();
		}

		::System::Void PopMuteZenkovYokaiTag(::System::String* handlerTag)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_POPMUTEZENKOVYOKAITAG_OFFSET))(this, handlerTag);
		}

		::System::Void OnPreBigSceneTeleportByReload(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONPREBIGSCENETELEPORTBYRELOAD_OFFSET))(this, args);
		}

		::System::Void InitData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_INITDATA_OFFSET))(this);
		}

		::System::Void InitYokaiAvatarInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_INITYOKAIAVATARINFO_OFFSET))(this);
		}

		::System::Void RefreshYokaiAvatarInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_REFRESHYOKAIAVATARINFO_OFFSET))(this);
		}

		::System::Void DoRefreshYokaiAvatarInfoByDevLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_DOREFRESHYOKAIAVATARINFOBYDEVLEVEL_OFFSET))(this);
		}

		::System::Void DoRefreshYokaiAvatarInfoByZenkovGame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_DOREFRESHYOKAIAVATARINFOBYZENKOVGAME_OFFSET))(this);
		}

		::System::Void ClearYokaiAvatarInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_CLEARYOKAIAVATARINFO_OFFSET))(this);
		}

		::System::Boolean IsYokaiMuted(::GGKCCGFDMEH* info)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGKCCGFDMEH*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAIMUTED_OFFSET))(this, info);
		}

		::System::Boolean IsYokaiMuted_1(::MoleMole::EntityHandle yokaiAvatar)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAIMUTED_1_OFFSET))(this, yokaiAvatar);
		}

		static ::System::Boolean IsSameYokaiTypeGroup(::GGKCCGFDMEH* a, ::GGKCCGFDMEH* b)
		{
			return ((::System::Boolean(*)(::GGKCCGFDMEH*, ::GGKCCGFDMEH*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISSAMEYOKAITYPEGROUP_OFFSET))(a, b);
		}

		::System::Boolean IsYokaiTypeGroupLocked(::GGKCCGFDMEH* info)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGKCCGFDMEH*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ISYOKAITYPEGROUPLOCKED_OFFSET))(this, info);
		}

		::System::Void TickCD(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TICKCD_OFFSET))(this, deltaTime);
		}

		::System::Void TickInStageDuration(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TICKINSTAGEDURATION_OFFSET))(this, deltaTime);
		}

		::System::Void RefreshItemCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_REFRESHITEMCOUNT_OFFSET))(this);
		}

		::System::Void TryConsumeYokaiAvatarItem(::System::Int32 slotID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYCONSUMEYOKAIAVATARITEM_OFFSET))(this, slotID);
		}

		::System::Void FireZenkovYokaiHenshinEvt(::MoleMole::Battle::Entity* entity, ::EFCHBAJNJNA notifyType, ::OBCPAKNBNIB switchOutType)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EFCHBAJNJNA, ::OBCPAKNBNIB))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_FIREZENKOVYOKAIHENSHINEVT_OFFSET))(this, entity, notifyType, switchOutType);
		}

		::System::Void SetDelayInputEnableState(::System::Boolean isEnable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SETDELAYINPUTENABLESTATE_OFFSET))(this, isEnable);
		}

		::System::Void SetControlYokaiInputEnableState(::System::Boolean isEnable, ::System::Boolean muteControlSkillA, ::System::Boolean muteControlSkillB, ::System::Boolean muteControlSkillD, ::System::Boolean muteControlSkillUltra)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_SETCONTROLYOKAIINPUTENABLESTATE_OFFSET))(this, isEnable, muteControlSkillA, muteControlSkillB, muteControlSkillD, muteControlSkillUltra);
		}

		::System::Void TrySyncYokaiAvatarPosRotToLocalAvatar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYSYNCYOKAIAVATARPOSROTTOLOCALAVATAR_OFFSET))(this);
		}

		::System::Void OnZenkovYokaiSkillUpdate(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONZENKOVYOKAISKILLUPDATE_OFFSET))(this, obj);
		}

		::System::Void OnKovBagSyncHandler(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_ONKOVBAGSYNCHANDLER_OFFSET))(this, args);
		}

		::System::Boolean TryHandleBeingHitEvt(::HJHDHIOGGAI* evt, ::UnityEngine::Vector3& hitForward)
		{
			return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_TRYHANDLEBEINGHITEVT_OFFSET))(this, evt, hitForward);
		}

		::System::Void ApplyTriggerHitAnimatorParam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_APPLYTRIGGERHITANIMATORPARAM_OFFSET))(this);
		}

		::UnityEngine::Material* GetRarityMaterial(::System::Int32 rarity)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETRARITYMATERIAL_OFFSET))(this, rarity);
		}

		::UnityEngine::Material* GetYokaiInStageDurationMat()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETYOKAIINSTAGEDURATIONMAT_OFFSET))(this);
		}

		::UnityEngine::Material* GetUseItemDisableMat()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_GETUSEITEMDISABLEMAT_OFFSET))(this);
		}

		::System::Void PreloadMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_PRELOADMATERIALS_OFFSET))(this);
		}

		::System::Void ClearMaterialCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM_CLEARMATERIALCACHE_OFFSET))(this);
		}

		static ::System::Boolean _DoRefreshYokaiAvatarInfoByZenkovGame_g__IsEntityInPreloadRuntimeDatas_60_0(::System::Collections::Generic::IReadOnlyList_1<::JKKPNNHHBJM>* tmpDataList, ::MoleMole::EntityHandle checkEntity)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::JKKPNNHHBJM>*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM__DOREFRESHYOKAIAVATARINFOBYZENKOVGAME_G__ISENTITYINPRELOADRUNTIMEDATAS_60_0_OFFSET))(tmpDataList, checkEntity);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
