#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/BlueprintModule_BlueprintType.h"
#include "unitysdk/miHoYo/HYG/BlueprintModule_SwitchReason.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/EE7C980E9CFB2835.h"
#include "unitysdk/System/Threading/Tasks/ValueTask_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class B993A6802B031079;
class BBFAB74C58606894;
class F14153724FBB4353;
class F174F1918798F5FC;
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class BlueprintNpcSeedBoxData; }
namespace Proto { class EntityData; }
namespace Proto { class FinishScoreBlueprintRsp; }
namespace Proto { class PlayerBlueprintAllDataNotify; }
namespace Proto { class PlayerBlueprintDataUpdateNotify; }
namespace Proto { class PlayerBlueprintInstance; }
namespace Proto { class PlayerBlueprintLevelupNotify; }
namespace Proto { class PlayerBlueprintRemainShowcaseTimesNotify; }
namespace Proto { class SceneBlueprintAllDataNotify; }
namespace Proto { class SceneBlueprintCompData; }
namespace Proto { class SceneBlueprintDataUpdateNotify; }
namespace Proto { class SceneBlueprintInstance; }
namespace Proto { class SceneBlueprintRemainShowcaseTimesNotify; }
namespace Proto { class ScoreBlueprintRsp; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading::Tasks { class Task; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class BlueprintModule_OutlineEntityDataSerialzer; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::Blueprint { class BlueprintShowcaseTask; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_BLUEPRINTMODULE_ADJUSTBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4EDB20)
#define MIHOYO_HYG_BLUEPRINTMODULE_APPLYHIGHLIGHTTORENDERER_OFFSET UNITYSDK_OFFSET(0xC4DE100)
#define MIHOYO_HYG_BLUEPRINTMODULE_BREATHCOROUTINE_OFFSET UNITYSDK_OFFSET(0xC4DC580)
#define MIHOYO_HYG_BLUEPRINTMODULE_CALCULATESCOREFORBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4E10A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_CHECKBLUEPRINTCANPICKUP_OFFSET UNITYSDK_OFFSET(0xC4E3EC0)
#define MIHOYO_HYG_BLUEPRINTMODULE_CHECKBLUEPRINTCONTAINSFURNITURE_OFFSET UNITYSDK_OFFSET(0xC4E15C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_CLEARALLSCENEBLUEPRINTENTITIES_OFFSET UNITYSDK_OFFSET(0xC4DB3B0)
#define MIHOYO_HYG_BLUEPRINTMODULE_CLEARHIGHLIGHTHANDLES_OFFSET UNITYSDK_OFFSET(0xC4DDEA0)
#define MIHOYO_HYG_BLUEPRINTMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC4E9360)
#define MIHOYO_HYG_BLUEPRINTMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xC4EEEA0)
#define MIHOYO_HYG_BLUEPRINTMODULE_COLLECTBLURPRINTENTITESFORLUA_OFFSET UNITYSDK_OFFSET(0xC4E9DB0)
#define MIHOYO_HYG_BLUEPRINTMODULE_COLLECTSHOWCASEINTERACTIVEENTITIES_OFFSET UNITYSDK_OFFSET(0xC4DC660)
#define MIHOYO_HYG_BLUEPRINTMODULE_CREATEBLUEPRINTAREACHANGETOOL_OFFSET UNITYSDK_OFFSET(0xC4DE670)
#define MIHOYO_HYG_BLUEPRINTMODULE_CREATEBLUEPRINTSHOWCASETASK_OFFSET UNITYSDK_OFFSET(0xC4E0F30)
#define MIHOYO_HYG_BLUEPRINTMODULE_CREATEOUTLINEENTITY_OFFSET UNITYSDK_OFFSET(0xC4E8000)
#define MIHOYO_HYG_BLUEPRINTMODULE_CREATETRIGGERENTITY_OFFSET UNITYSDK_OFFSET(0xC4E8470)
#define MIHOYO_HYG_BLUEPRINTMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xC4E1B70)
#define MIHOYO_HYG_BLUEPRINTMODULE_DESTROYALLBLUEPRINTTASKS_OFFSET UNITYSDK_OFFSET(0xC4E6FD0)
#define MIHOYO_HYG_BLUEPRINTMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC4EF1A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_FILTERHIGHLIGHTENTITIES_OFFSET UNITYSDK_OFFSET(0xC4DD140)
#define MIHOYO_HYG_BLUEPRINTMODULE_FINISHBLUEPRINTSHOWCASE_OFFSET UNITYSDK_OFFSET(0xC4EEF40)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETBLUEPRINTGUIDBYSEEDBOXGUID_OFFSET UNITYSDK_OFFSET(0xC4EF7F0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETBLUEPRINTTYPE_OFFSET UNITYSDK_OFFSET(0xC4DED40)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETFLOATINGBLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0xC4E8F20)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETNPCBLUEPRINTID_OFFSET UNITYSDK_OFFSET(0xC4ED1B0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETONESEEDCONFIGIDBYSEEDBOXGUID_OFFSET UNITYSDK_OFFSET(0xC4EA270)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETPREVIEWENTITYDATAS_OFFSET UNITYSDK_OFFSET(0xC4E6270)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETSEEDBOXDATABYBLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0xC4EA5C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GETSHOWCASEGOALLIST_OFFSET UNITYSDK_OFFSET(0xC4EF3C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTIDTONPCIDMAP_OFFSET UNITYSDK_OFFSET(0xC4EC9E0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTIDTOPERFORMANCEIDMAP_OFFSET UNITYSDK_OFFSET(0xC4EFA60)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTTASKMAP_OFFSET UNITYSDK_OFFSET(0xC4EB830)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTTOOUTLINEMAP_OFFSET UNITYSDK_OFFSET(0xC4EC9D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTTOTRIGGERENTITY_OFFSET UNITYSDK_OFFSET(0xC4EC7C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_CUREDITBLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0xC4DE8C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_CURRENTCALCULATEBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4E7230)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_CURRENTOPENBLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0xC4E9470)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_CURSHOWCASEINTERACTIVEENTITIES_OFFSET UNITYSDK_OFFSET(0xC4E9160)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xC4E5590)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_PLAYERBLUEPRINTMAP_OFFSET UNITYSDK_OFFSET(0xC4EB490)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_PRESETENTITYTOBLUEPRINTMAP_OFFSET UNITYSDK_OFFSET(0xC4EB4B0)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_SCENEBLUEPRINTMAP_OFFSET UNITYSDK_OFFSET(0xC4E0580)
#define MIHOYO_HYG_BLUEPRINTMODULE_GET_SHOWCASENPCCACHE_OFFSET UNITYSDK_OFFSET(0xC4E0570)
#define MIHOYO_HYG_BLUEPRINTMODULE_HASOTHERPLAYERSINAREA_OFFSET UNITYSDK_OFFSET(0xC4E0230)
#define MIHOYO_HYG_BLUEPRINTMODULE_HIDEGHOSTPLANE_OFFSET UNITYSDK_OFFSET(0xC4DF0E0)
#define MIHOYO_HYG_BLUEPRINTMODULE_HIDEOUTLINEEFFECT_OFFSET UNITYSDK_OFFSET(0xC4DF1A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_INITBLUEPRINTSCENEDATA_OFFSET UNITYSDK_OFFSET(0xC4DB200)
#define MIHOYO_HYG_BLUEPRINTMODULE_INITGHOSTENTITYMATERIALS_OFFSET UNITYSDK_OFFSET(0xC4E9CA0)
#define MIHOYO_HYG_BLUEPRINTMODULE_INITNPCBLUEPRINTCFG_OFFSET UNITYSDK_OFFSET(0xC4E8850)
#define MIHOYO_HYG_BLUEPRINTMODULE_INITNPCBLURPRINT_OFFSET UNITYSDK_OFFSET(0xC4EC7D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_INITOUTLINEEFFECTPREFAB_OFFSET UNITYSDK_OFFSET(0xC4E0590)
#define MIHOYO_HYG_BLUEPRINTMODULE_INITSCENEBLURPRINT_OFFSET UNITYSDK_OFFSET(0xC4DB990)
#define MIHOYO_HYG_BLUEPRINTMODULE_ISBLUEPRINTALLOWVISIT_OFFSET UNITYSDK_OFFSET(0xC4E3D80)
#define MIHOYO_HYG_BLUEPRINTMODULE_ISBLUEPRINTCONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xC4E4C40)
#define MIHOYO_HYG_BLUEPRINTMODULE_ISENTITYLOCKEDBYBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4ED420)
#define MIHOYO_HYG_BLUEPRINTMODULE_ISLOCALPLAYERSCENEOWNER_OFFSET UNITYSDK_OFFSET(0xC4EB780)
#define MIHOYO_HYG_BLUEPRINTMODULE_ISNPCBLUEPRINTHISTORYENABLE_OFFSET UNITYSDK_OFFSET(0xC4E39E0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ISNPCBLUEPRINTINUSE_OFFSET UNITYSDK_OFFSET(0xC4E42B0)
#define MIHOYO_HYG_BLUEPRINTMODULE_LOADCFG_OFFSET UNITYSDK_OFFSET(0xC4E2150)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONDROPENTITY_OFFSET UNITYSDK_OFFSET(0xC4EA830)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONFURNITURESELECTCHANGED_OFFSET UNITYSDK_OFFSET(0xC4E14C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONFURNITURESELECTEND_OFFSET UNITYSDK_OFFSET(0xC4E66C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONFURNITURESELECTSTART_OFFSET UNITYSDK_OFFSET(0xC4E9750)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC4EB6D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONLANGUAGECHANGED_OFFSET UNITYSDK_OFFSET(0xC4EB4C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTALLNOTIFY_OFFSET UNITYSDK_OFFSET(0xC4EE1C0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTLEVELUPNOTIFY_OFFSET UNITYSDK_OFFSET(0xC4EC4D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTSHOWCASETIMESNOTIFY_OFFSET UNITYSDK_OFFSET(0xC4EDEB0)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xC4E7290)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONSCENEBLUEPRINTALLNOTIFY_OFFSET UNITYSDK_OFFSET(0xC4EF890)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONSCENEBLUEPRINTSHOWCASETIMESNOTIFY_OFFSET UNITYSDK_OFFSET(0xC4DBF90)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONSCENEBLUEPRINTUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xC4ECE20)
#define MIHOYO_HYG_BLUEPRINTMODULE_ONSHOWCASEINTERACTIONFINISHED_OFFSET UNITYSDK_OFFSET(0xC4ED360)
#define MIHOYO_HYG_BLUEPRINTMODULE_OPENBLUEPRINTASSESSPAGE_OFFSET UNITYSDK_OFFSET(0xC4E6DD0)
#define MIHOYO_HYG_BLUEPRINTMODULE_OPENBLUEPRINTSETTLEMENTPAGE_OFFSET UNITYSDK_OFFSET(0xC4E9190)
#define MIHOYO_HYG_BLUEPRINTMODULE_PLACEBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4EF470)
#define MIHOYO_HYG_BLUEPRINTMODULE_PRECHECKBLUEPRINTCALCULATE_OFFSET UNITYSDK_OFFSET(0xC4E4490)
#define MIHOYO_HYG_BLUEPRINTMODULE_REFRESHEDITINGBLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0xC4EB1F0)
#define MIHOYO_HYG_BLUEPRINTMODULE_REFRESHGHOSTPLANE_OFFSET UNITYSDK_OFFSET(0xC4E55D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_REFRESHTRIGGERANDOUTLINE_OFFSET UNITYSDK_OFFSET(0xC4E79A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xC4E3720)
#define MIHOYO_HYG_BLUEPRINTMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC4DFBA0)
#define MIHOYO_HYG_BLUEPRINTMODULE_RELEASEEDITINGBLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0xC4E6840)
#define MIHOYO_HYG_BLUEPRINTMODULE_RELEASEGHOSTENTITYMATERIALS_OFFSET UNITYSDK_OFFSET(0xC4E9BD0)
#define MIHOYO_HYG_BLUEPRINTMODULE_RELEASEGHOSTPLANE_OFFSET UNITYSDK_OFFSET(0xC4E1200)
#define MIHOYO_HYG_BLUEPRINTMODULE_RELEASENPC_OFFSET UNITYSDK_OFFSET(0xC4EC380)
#define MIHOYO_HYG_BLUEPRINTMODULE_RELEASEOUTLINEEFFECTPREFAB_OFFSET UNITYSDK_OFFSET(0xC4DFAD0)
#define MIHOYO_HYG_BLUEPRINTMODULE_RELEASESHOWCASENPC_OFFSET UNITYSDK_OFFSET(0xC4DF780)
#define MIHOYO_HYG_BLUEPRINTMODULE_REMOVESINGLESCENEBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4E4E00)
#define MIHOYO_HYG_BLUEPRINTMODULE_RESTOREHIGHLIGHTMATERIALS_OFFSET UNITYSDK_OFFSET(0xC4E12E0)
#define MIHOYO_HYG_BLUEPRINTMODULE_RETRIEVEBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4EC9F0)
#define MIHOYO_HYG_BLUEPRINTMODULE_SETBREATHPARAMS_OFFSET UNITYSDK_OFFSET(0xC4ED6E0)
#define MIHOYO_HYG_BLUEPRINTMODULE_SHOWGHOSTPLANE_OFFSET UNITYSDK_OFFSET(0xC4E61B0)
#define MIHOYO_HYG_BLUEPRINTMODULE_SHOWHIDEBLUEPRINTPREVIEW_OFFSET UNITYSDK_OFFSET(0xC4ED7D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_SHOWHIDEBLUEPRINTRANGELINE_OFFSET UNITYSDK_OFFSET(0xC4DF360)
#define MIHOYO_HYG_BLUEPRINTMODULE_SHOWOUTLINEEFFECT_OFFSET UNITYSDK_OFFSET(0xC4E0960)
#define MIHOYO_HYG_BLUEPRINTMODULE_STARTBLUEPRINTSHOWCASE_OFFSET UNITYSDK_OFFSET(0xC4DCF00)
#define MIHOYO_HYG_BLUEPRINTMODULE_STARTBREATHEFFECT_OFFSET UNITYSDK_OFFSET(0xC4DC2A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_STOPBREATHEFFECT_OFFSET UNITYSDK_OFFSET(0xC4DC410)
#define MIHOYO_HYG_BLUEPRINTMODULE_SWITCHNPCBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4DE8D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_TRYACTIVENPCBLUEPRINT_OFFSET UNITYSDK_OFFSET(0xC4EBEF0)
#define MIHOYO_HYG_BLUEPRINTMODULE_TRYGETBLUEPRINTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC4E95A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_TRYGETBLUEPRINTIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xC4E9480)
#define MIHOYO_HYG_BLUEPRINTMODULE_TRYGETBLUEPRINTSHOWCASECONTENT_OFFSET UNITYSDK_OFFSET(0xC4EE3B0)
#define MIHOYO_HYG_BLUEPRINTMODULE_TRYGETCONTAININGBLUEPRINTBYENTITYGUID_OFFSET UNITYSDK_OFFSET(0xC4EA450)
#define MIHOYO_HYG_BLUEPRINTMODULE_TRYGETPLAYERBLUEPRINTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC4E3BC0)
#define MIHOYO_HYG_BLUEPRINTMODULE_UNREGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xC4E06A0)
#define MIHOYO_HYG_BLUEPRINTMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC4EB840)
#define MIHOYO_HYG_BLUEPRINTMODULE_UPDATEBLUEPRINTSETTLEMENTSCORE_OFFSET UNITYSDK_OFFSET(0xC4DE4D0)
#define MIHOYO_HYG_BLUEPRINTMODULE_UPDATENPCBLUEPRINTSEEDBOX_OFFSET UNITYSDK_OFFSET(0xC4EEBE0)
#define MIHOYO_HYG_BLUEPRINTMODULE__CALCULATESCOREFORBLUEPRINT_B__191_0_OFFSET UNITYSDK_OFFSET(0xC4DCDA0)
#define MIHOYO_HYG_BLUEPRINTMODULE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC4ED6B0)
#define MIHOYO_HYG_BLUEPRINTMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4E4640)
#define MIHOYO_HYG_BLUEPRINTMODULE__FINISHBLUEPRINTSHOWCASE_B__188_0_OFFSET UNITYSDK_OFFSET(0xC4DF6E0)
#define MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC4E9740)
#define MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xC4DF6D0)
#define MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xC4EDEA0)
#define MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC4EB4A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_TypeDefinitionIndex = 13182;

	class BlueprintModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		static ::miHoYo::HYG::BlueprintModule_OutlineEntityDataSerialzer** StaticGet_outlineEntityDataSerializer()
		{
			return (::miHoYo::HYG::BlueprintModule_OutlineEntityDataSerialzer**)Il2CppClass::FromTypeDefinitionIndex(BlueprintModule_TypeDefinitionIndex)->GetStaticField(0xA018, 2);
		}
		static ::System::Int32* StaticGet_ShaderIdDitherMaskRate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlueprintModule_TypeDefinitionIndex)->GetStaticField(0x72D4, 1);
		}
		// static const ::System::String* EqsFindEntInBPConfigPath; // 0x0
		// static const ::System::String* OutlineEffectPath; // 0x0
		// static const ::System::String* GhostEntityHighlightMaterialPath; // 0x0
		// static const ::System::Single BreathDitherRateMin; // 0x0
		// static const ::System::Single BreathDitherRateMax; // 0x0
		// static const ::System::String* ShowcasePqsConfigPath; // 0x0
		::HYGProtoTool::ProtoRef_1<::Proto::SceneBlueprintInstance*> _currentCalculateBlueprintRef; // 0x10
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::List_1<::F14153724FBB4353*>* _breathRenderers; // 0x20
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* _curShowcaseBpQuestEntities; // 0x28
		::System::Collections::Generic::List_1<::System::UInt64>* _showcaseNpcList; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::Entity>* _blueprintToOutlineMap; // 0x38
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::SceneBlueprintInstance*>* _sceneBlueprintMap; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::GameObject*>* _blueprintOutlineEffect; // 0x48
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::SceneBlueprintInstance*>* _presetEntityToBlueprintMap; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>* _blueprintContainsPlayer; // 0x58
		::System::Collections::Generic::List_1<::System::UInt32>* _showcaseNpcCache; // 0x60
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* tempHideOutlines; // 0x68
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* _curShowcaseBpNormalEntities; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::F174F1918798F5FC*>*>* _blueprintShowcaseMap; // 0x78
		::UnityEngine::GameObject* outlineEffectPrefab; // 0x80
		::Il2CppArray<::UnityEngine::Material*>* _singleHighlightMats; // 0x88
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _tmpEntities; // 0x90
		::System::Collections::Generic::List_1<::BBFAB74C58606894*>* _highlightHandles; // 0x98
		::B993A6802B031079* _ghostPlane; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>* _blueprintContainsFurniture; // 0xA8
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::PlayerBlueprintInstance*>* _playerBlueprintMap; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _itemToBlueprintMap; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::Entity>* _blueprintToTriggerEntity; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>* _blueprintIsShowPreview; // 0xC8
		::HYGProtoTool::ProtoRef_1<::Proto::ScoreBlueprintRsp*> _currentScoreBlueprintRsp; // 0xD0
		::System::Byte _padding1[0x8];
		::System::Collections::Generic::HashSet_1<::System::UInt64>* tempBuffer; // 0xE0
		::System::Collections::Generic::List_1<::System::UInt64>* _showcaseLockedNpcList; // 0xE8
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _blueprintTaskMap; // 0xF0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>* _predictEnableValueMap; // 0xF8
		::System::Collections::Generic::List_1<::System::Object*>* _tempConditions; // 0x100
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _blueprintTypeMap; // 0x108
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>* _blueprintOutlineIsShow; // 0x110
		::UnityEngine::Material* _ghostEntityHighlightMaterial; // 0x118
		::System::Collections::Generic::List_1<::System::Object*>* _targetConditions; // 0x120
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _showcaseOriginPosList; // 0x128
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _blueprintIdToNpcIdMap; // 0x130
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* _blueprintIdToPerformanceIdMap; // 0x138
		::miHoYo::HYG::Blueprint::BlueprintShowcaseTask* _curShowcaseTask; // 0x140
		::miHoYo::HYG::Entities::EditingEntityData _curSelectedFurnitureData; // 0x148
		::System::Collections::Generic::List_1<::Proto::BlueprintNpcSeedBoxData*>* _tempSeedBoxDataList; // 0x7E8
		::System::Boolean _inFurnitureSelectMode; // 0x7F0
		::System::Byte _padding2[0x3];
		::System::UInt32 outlineEffectHandle; // 0x7F4
		::UnityEngine::Color _breathColorA; // 0x7F8
		::UnityEngine::Color _breathColorB; // 0x808
		::System::UInt32 _ghostEntityHighlightMaterialHandle; // 0x818
		::System::Byte _padding3[0x4];
		::System::UInt64 _currentOpenBlueprintGUID; // 0x820
		::System::UInt64 _lastGhostBlueprintGuid; // 0x828
		::System::UInt64 _editingBlueprintGuid; // 0x830
		::System::Int32 _breathCoroutine; // 0x838
		::System::Single _breathSpeed; // 0x83C
		::System::UInt64 _currentShowcaseLevelFlow; // 0x840

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__CCTOR_OFFSET))();
		}

		::System::Void InitBlueprintSceneData(::Proto::SceneBlueprintCompData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintCompData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INITBLUEPRINTSCENEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnSceneBlueprintShowcaseTimesNotify(::Proto::SceneBlueprintRemainShowcaseTimesNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONSCENEBLUEPRINTSHOWCASETIMESNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void StartBreathEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_STARTBREATHEFFECT_OFFSET))(this);
		}

		::System::Void CollectShowcaseInteractiveEntities(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_COLLECTSHOWCASEINTERACTIVEENTITIES_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Void _CalculateScoreForBlueprint_b__191_0(::Proto::ScoreBlueprintRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__CALCULATESCOREFORBLUEPRINT_B__191_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void FilterHighlightEntities(::miHoYo::HYG::Entities::EditingEntityData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_FILTERHIGHLIGHTENTITIES_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void UpdateBlueprintSettlementScore(::System::Single AF12AF06A47A6EC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_UPDATEBLUEPRINTSETTLEMENTSCORE_OFFSET))(this, AF12AF06A47A6EC8);
		}

		::System::Void CreateBlueprintAreaChangeTool(::System::UInt64 EFE8A530E05DB928, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Boolean EE9ECEF18D063F3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Action_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CREATEBLUEPRINTAREACHANGETOOL_OFFSET))(this, EFE8A530E05DB928, B3D271288425E9AB, EE9ECEF18D063F3A);
		}

		::System::Void SwitchNpcBlueprint(::System::UInt64 EFE8A530E05DB928, ::System::Boolean B8C0B7566248079F, ::miHoYo::HYG::BlueprintModule_SwitchReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::miHoYo::HYG::BlueprintModule_SwitchReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_SWITCHNPCBLUEPRINT_OFFSET))(this, EFE8A530E05DB928, B8C0B7566248079F, ABF0A19B81CAB3C5);
		}

		::System::Void HideGhostPlane()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_HIDEGHOSTPLANE_OFFSET))(this);
		}

		::System::Void HideOutlineEffect(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_HIDEOUTLINEEFFECT_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void ShowHideBlueprintRangeLine(::System::UInt64 BC19C3BEF5AE40DB, ::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_SHOWHIDEBLUEPRINTRANGELINE_OFFSET))(this, BC19C3BEF5AE40DB, F640D4A0E765E77E);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void _FinishBlueprintShowcase_b__188_0(::Proto::FinishScoreBlueprintRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE__FINISHBLUEPRINTSHOWCASE_B__188_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void ReleaseOutlineEffectPrefab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RELEASEOUTLINEEFFECTPREFAB_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Boolean HasOtherPlayersInArea(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_HASOTHERPLAYERSINAREA_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_ShowcaseNpcCache()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_SHOWCASENPCCACHE_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::SceneBlueprintInstance*>* get_SceneBlueprintMap()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::SceneBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_SCENEBLUEPRINTMAP_OFFSET))(this);
		}

		::System::Void InitOutlineEffectPrefab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INITOUTLINEEFFECTPREFAB_OFFSET))(this);
		}

		::System::Void UnregisterEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_UNREGISTEREVENT_OFFSET))(this);
		}

		::System::Void ShowOutlineEffect(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_SHOWOUTLINEEFFECT_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::Blueprint::BlueprintShowcaseTask* CreateBlueprintShowcaseTask(::System::Action_1<::System::Int32>* A33CA4FDF7597324)
		{
			return ((::miHoYo::HYG::Blueprint::BlueprintShowcaseTask*(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CREATEBLUEPRINTSHOWCASETASK_OFFSET))(this, A33CA4FDF7597324);
		}

		::System::Void ApplyHighlightToRenderer(::F14153724FBB4353* BB934DABB6006396)
		{
			return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_APPLYHIGHLIGHTTORENDERER_OFFSET))(this, BB934DABB6006396);
		}

		::System::Threading::Tasks::Task* CalculateScoreForBlueprint(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CALCULATESCOREFORBLUEPRINT_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Void ReleaseGhostPlane()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RELEASEGHOSTPLANE_OFFSET))(this);
		}

		::System::Void OnFurnitureSelectChanged(::miHoYo::HYG::Entities::EditingEntityData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONFURNITURESELECTCHANGED_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CREATE_OFFSET))(this);
		}

		::System::Boolean IsNpcBlueprintHistoryEnable(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ISNPCBLUEPRINTHISTORYENABLE_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Boolean TryGetPlayerBlueprintByConfigId(::System::UInt32 A798D77589A1327C, ::Proto::PlayerBlueprintInstance*& BD8880C5DD5BA0AA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::PlayerBlueprintInstance*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TRYGETPLAYERBLUEPRINTBYCONFIGID_OFFSET))(this, A798D77589A1327C, BD8880C5DD5BA0AA);
		}

		::System::Boolean IsBlueprintAllowVisit(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ISBLUEPRINTALLOWVISIT_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Boolean CheckBlueprintCanPickUp(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CHECKBLUEPRINTCANPICKUP_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean IsNpcBlueprintInUse(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ISNPCBLUEPRINTINUSE_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Threading::Tasks::ValueTask_1<::System::Boolean> PrecheckBlueprintCalculate()
		{
			return ((::System::Threading::Tasks::ValueTask_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_PRECHECKBLUEPRINTCALCULATE_OFFSET))(this);
		}

		::System::Boolean IsBlueprintConditionMeet(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ISBLUEPRINTCONDITIONMEET_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Void RemoveSingleSceneBlueprint(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_REMOVESINGLESCENEBLUEPRINT_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void RefreshGhostPlane(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_REFRESHGHOSTPLANE_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Void OnFurnitureSelectEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONFURNITURESELECTEND_OFFSET))(this);
		}

		::System::Void OpenBlueprintAssessPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_OPENBLUEPRINTASSESSPAGE_OFFSET))(this);
		}

		::System::Void DestroyAllBlueprintTasks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_DESTROYALLBLUEPRINTTASKS_OFFSET))(this);
		}

		::System::Void StartBlueprintShowcase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_STARTBLUEPRINTSHOWCASE_OFFSET))(this);
		}

		::System::Void OnPlayerBlueprintUpdateNotify(::Proto::PlayerBlueprintDataUpdateNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTUPDATENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void RefreshTriggerAndOutline(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_REFRESHTRIGGERANDOUTLINE_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::Entities::Entity CreateTriggerEntity(::Proto::SceneBlueprintInstance* BD8880C5DD5BA0AA)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CREATETRIGGERENTITY_OFFSET))(this, BD8880C5DD5BA0AA);
		}

		::System::Void InitNpcBlueprintCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INITNPCBLUEPRINTCFG_OFFSET))(this);
		}

		::System::UInt64 GetFloatingBlueprintGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETFLOATINGBLUEPRINTGUID_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* get_CurShowcaseInteractiveEntities()
		{
			return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_CURSHOWCASEINTERACTIVEENTITIES_OFFSET))(this);
		}

		::System::Void OpenBlueprintSettlementPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_OPENBLUEPRINTSETTLEMENTPAGE_OFFSET))(this);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::UInt64 get_CurrentOpenBlueprintGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_CURRENTOPENBLUEPRINTGUID_OFFSET))(this);
		}

		::System::Boolean TryGetBlueprintIdByItemId(::System::UInt32 B02D9A54DB0AAF1A, ::System::UInt32& A26A967F9D5C8569)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TRYGETBLUEPRINTIDBYITEMID_OFFSET))(this, B02D9A54DB0AAF1A, A26A967F9D5C8569);
		}

		::miHoYo::HYG::Entities::EntityManager* get_entityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Boolean TryGetBlueprintByConfigId(::System::UInt32 A798D77589A1327C, ::Proto::SceneBlueprintInstance*& BD8880C5DD5BA0AA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::SceneBlueprintInstance*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TRYGETBLUEPRINTBYCONFIGID_OFFSET))(this, A798D77589A1327C, BD8880C5DD5BA0AA);
		}

		::System::Void LoadCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_LOADCFG_OFFSET))(this);
		}

		::System::Void RestoreHighlightMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RESTOREHIGHLIGHTMATERIALS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void OnFurnitureSelectStart(::miHoYo::HYG::Entities::EditingEntityData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONFURNITURESELECTSTART_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* CollectBlurprintEntitesForLua(::System::UInt64 BC19C3BEF5AE40DB)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_COLLECTBLURPRINTENTITESFORLUA_OFFSET))(this, BC19C3BEF5AE40DB);
		}

		::System::UInt32 GetOneSeedConfigIdBySeedBoxGuid(::System::UInt64 FDC2488D29E404FF)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETONESEEDCONFIGIDBYSEEDBOXGUID_OFFSET))(this, FDC2488D29E404FF);
		}

		::System::Void ReleaseEditingBlueprintGuid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RELEASEEDITINGBLUEPRINTGUID_OFFSET))(this);
		}

		::System::Collections::IEnumerator* BreathCoroutine()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BREATHCOROUTINE_OFFSET))(this);
		}

		::System::Void ClearAllSceneBlueprintEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CLEARALLSCENEBLUEPRINTENTITIES_OFFSET))(this);
		}

		::System::Void OnDropEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONDROPENTITY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void RefreshEditingBlueprintGuid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_REFRESHEDITINGBLUEPRINTGUID_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::PlayerBlueprintInstance*>* get_PlayerBlueprintMap()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::PlayerBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_PLAYERBLUEPRINTMAP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnGameSceneDeactivate(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET))(this, BB578268137759BE);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::SceneBlueprintInstance*>* get_PresetEntityToBlueprintMap()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::SceneBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_PRESETENTITYTOBLUEPRINTMAP_OFFSET))(this);
		}

		::System::Void OnLanguageChanged(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONLANGUAGECHANGED_OFFSET))(this, E51124EF3BBC92A7);
		}

		::System::Void RegisterEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_REGISTEREVENT_OFFSET))(this);
		}

		::System::Void OnGameSceneDeactivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONGAMESCENEDEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Boolean IsLocalPlayerSceneOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ISLOCALPLAYERSCENEOWNER_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* get_BlueprintTaskMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTTASKMAP_OFFSET))(this);
		}

		::System::Boolean TryGetContainingBlueprintByEntityGuid(::System::UInt64 FFD02C3754DD2B09, ::Proto::SceneBlueprintInstance*& BD8880C5DD5BA0AA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::SceneBlueprintInstance*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TRYGETCONTAININGBLUEPRINTBYENTITYGUID_OFFSET))(this, FFD02C3754DD2B09, BD8880C5DD5BA0AA);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void TryActiveNpcBlueprint(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TRYACTIVENPCBLUEPRINT_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Void ReleaseNpc(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RELEASENPC_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Collections::Generic::List_1<::Proto::BlueprintNpcSeedBoxData*>* GetSeedBoxDataByBlueprintGuid(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Collections::Generic::List_1<::Proto::BlueprintNpcSeedBoxData*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETSEEDBOXDATABYBLUEPRINTGUID_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Void OnPlayerBlueprintLevelupNotify(::Proto::PlayerBlueprintLevelupNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintLevelupNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTLEVELUPNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void CheckBlueprintContainsFurniture(::miHoYo::HYG::Entities::EditingEntityData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CHECKBLUEPRINTCONTAINSFURNITURE_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::BlueprintModule_BlueprintType GetBlueprintType(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::miHoYo::HYG::BlueprintModule_BlueprintType(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETBLUEPRINTTYPE_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::Entity>* get_BlueprintToTriggerEntity()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTTOTRIGGERENTITY_OFFSET))(this);
		}

		::System::Void InitSceneBlurprint(::Proto::SceneBlueprintInstance* B6B45C5B8EA3BAA2)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INITSCENEBLURPRINT_OFFSET))(this, B6B45C5B8EA3BAA2);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::Entity>* get_BlueprintToOutlineMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTTOOUTLINEMAP_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_BlueprintIdToNpcIdMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTIDTONPCIDMAP_OFFSET))(this);
		}

		::System::Void ClearHighlightHandles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CLEARHIGHLIGHTHANDLES_OFFSET))(this);
		}

		::System::Void ReleaseGhostEntityMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RELEASEGHOSTENTITYMATERIALS_OFFSET))(this);
		}

		::System::Void RetrieveBlueprint(::System::UInt64 EFE8A530E05DB928)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RETRIEVEBLUEPRINT_OFFSET))(this, EFE8A530E05DB928);
		}

		::System::Void OnSceneBlueprintUpdateNotify(::Proto::SceneBlueprintDataUpdateNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintDataUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONSCENEBLUEPRINTUPDATENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void InitGhostEntityMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INITGHOSTENTITYMATERIALS_OFFSET))(this);
		}

		::System::UInt32 GetNpcBlueprintId(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETNPCBLUEPRINTID_OFFSET))(this, B788E12567C9D8B4);
		}

		::Proto::SceneBlueprintInstance* get_CurrentCalculateBlueprint()
		{
			return ((::Proto::SceneBlueprintInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_CURRENTCALCULATEBLUEPRINT_OFFSET))(this);
		}

		::System::Void OnShowcaseInteractionFinished(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONSHOWCASEINTERACTIONFINISHED_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean IsEntityLockedByBlueprint(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ISENTITYLOCKEDBYBLUEPRINT_OFFSET))(this, FFD02C3754DD2B09);
		}

		::System::Void InitNpcBlurprint(::Proto::SceneBlueprintInstance* B6B45C5B8EA3BAA2)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_INITNPCBLURPRINT_OFFSET))(this, B6B45C5B8EA3BAA2);
		}

		::System::Void ShowGhostPlane()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_SHOWGHOSTPLANE_OFFSET))(this);
		}

		::System::Void ReleaseShowcaseNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_RELEASESHOWCASENPC_OFFSET))(this);
		}

		::System::Void SetBreathParams(::UnityEngine::Color EF4C8184234ECEBC, ::UnityEngine::Color ED16091DBE063325, ::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_SETBREATHPARAMS_OFFSET))(this, EF4C8184234ECEBC, ED16091DBE063325, F117D6EABE60D695);
		}

		::System::UInt64 get_CurEditBlueprintGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_CUREDITBLUEPRINTGUID_OFFSET))(this);
		}

		::System::Void ShowHideBlueprintPreview(::System::UInt64 BC19C3BEF5AE40DB, ::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_SHOWHIDEBLUEPRINTPREVIEW_OFFSET))(this, BC19C3BEF5AE40DB, F640D4A0E765E77E);
		}

		::System::Void AdjustBlueprint(::System::UInt64 EFE8A530E05DB928, ::UnityEngine::Vector2Int E8920379F5589FA7, ::miHoYo::HYG::FaceDir BCE7ABB9696C7107, ::UnityEngine::Vector2Int F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ADJUSTBLUEPRINT_OFFSET))(this, EFE8A530E05DB928, E8920379F5589FA7, BCE7ABB9696C7107, F0C4195D45FF4AC5);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void OnPlayerBlueprintShowcaseTimesNotify(::Proto::PlayerBlueprintRemainShowcaseTimesNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTSHOWCASETIMESNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::Entities::Entity CreateOutlineEntity(::Proto::SceneBlueprintInstance* BD8880C5DD5BA0AA)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::Proto::SceneBlueprintInstance*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CREATEOUTLINEENTITY_OFFSET))(this, BD8880C5DD5BA0AA);
		}

		::System::Void OnPlayerBlueprintAllNotify(::Proto::PlayerBlueprintAllDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONPLAYERBLUEPRINTALLNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean TryGetBlueprintShowcaseContent(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 FFD02C3754DD2B09, ::EE7C980E9CFB2835& EE7BAD7D08F5004D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::EE7C980E9CFB2835&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_TRYGETBLUEPRINTSHOWCASECONTENT_OFFSET))(this, B5E838D11F7E6DA5, FFD02C3754DD2B09, EE7BAD7D08F5004D);
		}

		::System::Void UpdateNpcBlueprintSeedBox(::System::UInt64 BFF4B1A74605BD26, ::System::UInt64 F5FB7B1858E72FC5, ::System::UInt32 F9DDC8252BE69B4E, ::System::UInt32 EEC89C27FD6F039E, ::System::Boolean A7EEC61950EAE6A7, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_UPDATENPCBLUEPRINTSEEDBOX_OFFSET))(this, BFF4B1A74605BD26, F5FB7B1858E72FC5, F9DDC8252BE69B4E, EEC89C27FD6F039E, A7EEC61950EAE6A7, B3D271288425E9AB);
		}

		::System::Collections::Generic::List_1<::Proto::EntityData*>* GetPreviewEntityDatas(::System::UInt32 A26A967F9D5C8569, ::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::System::Collections::Generic::List_1<::Proto::EntityData*>*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETPREVIEWENTITYDATAS_OFFSET))(this, A26A967F9D5C8569, B87F71C1D8C0A03E);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void FinishBlueprintShowcase(::System::UInt64 A78F5382FBA28263)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_FINISHBLUEPRINTSHOWCASE_OFFSET))(this, A78F5382FBA28263);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_DESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* GetShowcaseGoalList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETSHOWCASEGOALLIST_OFFSET))(this);
		}

		::System::Void PlaceBlueprint(::System::UInt64 F22A32D352CEE68A, ::UnityEngine::Vector2Int E8920379F5589FA7, ::miHoYo::HYG::FaceDir BCE7ABB9696C7107, ::UnityEngine::Vector2Int F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_PLACEBLUEPRINT_OFFSET))(this, F22A32D352CEE68A, E8920379F5589FA7, BCE7ABB9696C7107, F0C4195D45FF4AC5);
		}

		::System::UInt64 GetBlueprintGuidBySeedBoxGuid(::System::UInt64 FDC2488D29E404FF)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GETBLUEPRINTGUIDBYSEEDBOXGUID_OFFSET))(this, FDC2488D29E404FF);
		}

		::System::Void StopBreathEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_STOPBREATHEFFECT_OFFSET))(this);
		}

		::System::Void OnSceneBlueprintAllNotify(::Proto::SceneBlueprintAllDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_ONSCENEBLUEPRINTALLNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* get_BlueprintIdToPerformanceIdMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_GET_BLUEPRINTIDTOPERFORMANCEIDMAP_OFFSET))(this);
		}
	};
}
