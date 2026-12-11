#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripts/Config/ModelPreviewDataType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Scripts/Config/ModelPreviewConfig_Layer.h"
#include "unitysdk/miHoYo/HYG/Scripts/Config/ModelPreviewConfig_LoadRecord.h"

class E02208A2B782C6D8;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace miHoYo::HYG::Scripts::Config { class AvatarReactPreviewData; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewBaseConfig; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewData; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewDataTemp; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewRealSizeCfg; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewViewLayer; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewViewOverride; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ADD_LOADRECORDED_OFFSET UNITYSDK_OFFSET(0xD09A770)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_APPLYVIEWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD09D790)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_BASELAYER_OFFSET UNITYSDK_OFFSET(0xD09A650)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_BEGINLOADRECORD_OFFSET UNITYSDK_OFFSET(0xD09A200)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_CALCTYPETAGPRIORITY_OFFSET UNITYSDK_OFFSET(0xD09BD70)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_COLLECTCONFIGUREDIDS_OFFSET UNITYSDK_OFFSET(0xD096D40)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_COLLECTTAGCHAIN_OFFSET UNITYSDK_OFFSET(0xD09DB10)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_COMPUTEREALSIZEFACTOR_OFFSET UNITYSDK_OFFSET(0xD09C9A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_DESCRIBELOADRECORDS_OFFSET UNITYSDK_OFFSET(0xD09A830)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_DESCRIBESOURCE_OFFSET UNITYSDK_OFFSET(0xD09A460)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ENDLOADRECORD_OFFSET UNITYSDK_OFFSET(0xD09EEF0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYFURNITURE_OFFSET UNITYSDK_OFFSET(0xD09CE40)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYID_OFFSET UNITYSDK_OFFSET(0xD0990B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYTAGCHAIN_OFFSET UNITYSDK_OFFSET(0xD0992A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYTAG_OFFSET UNITYSDK_OFFSET(0xD098E20)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDFURNITURECASCADE_OFFSET UNITYSDK_OFFSET(0xD09D3D0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDREALSIZEBYTAG_OFFSET UNITYSDK_OFFSET(0xD09F850)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDREGISTEREDVIEWNAMEIGNORECASE_OFFSET UNITYSDK_OFFSET(0xD09E890)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FURNITUREKEY_OFFSET UNITYSDK_OFFSET(0xD09F7A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETALLTEMPLATE_OFFSET UNITYSDK_OFFSET(0xD09A120)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETBASE_OFFSET UNITYSDK_OFFSET(0xD096FD0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCARRIERID_OFFSET UNITYSDK_OFFSET(0xD099D00)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCARRIERNAME_OFFSET UNITYSDK_OFFSET(0xD097D50)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIGFORVIEW_1_OFFSET UNITYSDK_OFFSET(0xD09E120)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIGFORVIEW_OFFSET UNITYSDK_OFFSET(0xD09E010)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIGINLAYER_OFFSET UNITYSDK_OFFSET(0xD09CF80)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD09E770)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTANGLE_OFFSET UNITYSDK_OFFSET(0xD09F350)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTMANUALRSPEED_OFFSET UNITYSDK_OFFSET(0xD09FA00)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTMODELSCALE_OFFSET UNITYSDK_OFFSET(0xD09E430)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTRSPEED_OFFSET UNITYSDK_OFFSET(0xD09EC90)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETFURNITURECONFIGSINLAYER_OFFSET UNITYSDK_OFFSET(0xD09D8A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETFURNITUREDISPLAYDB_OFFSET UNITYSDK_OFFSET(0xD099E90)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETIDCONFIGSINLAYER_OFFSET UNITYSDK_OFFSET(0xD09E520)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETINTERACTIONCONFIGBYATLTAG_OFFSET UNITYSDK_OFFSET(0xD09EA90)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETINTERACTIONCONFIGS_OFFSET UNITYSDK_OFFSET(0xD0985B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETITEMTYPETAGS_OFFSET UNITYSDK_OFFSET(0xD09B310)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETLAYER_OFFSET UNITYSDK_OFFSET(0xD098970)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETPLACECFGID_OFFSET UNITYSDK_OFFSET(0xD09D1E0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETREALSIZECFG_OFFSET UNITYSDK_OFFSET(0xD09CD50)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETREALSIZEFACTOR_OFFSET UNITYSDK_OFFSET(0xD09C6B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETTYPECONFIGSINLAYER_OFFSET UNITYSDK_OFFSET(0xD09C240)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD09ED80)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWLAYER_OFFSET UNITYSDK_OFFSET(0xD0977B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWNAMES_OFFSET UNITYSDK_OFFSET(0xD0981D0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD09C850)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GET_ISBASELOADED_OFFSET UNITYSDK_OFFSET(0xD09EA20)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GET_LASTBASELOAD_OFFSET UNITYSDK_OFFSET(0xD09D520)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GET_LOADRECORDS_OFFSET UNITYSDK_OFFSET(0xD09F9C0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASFURNITURECONFIGINLAYER_1_OFFSET UNITYSDK_OFFSET(0xD09CBE0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASFURNITURECONFIGINLAYER_OFFSET UNITYSDK_OFFSET(0xD09CAF0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASIDCONFIGINLAYER_OFFSET UNITYSDK_OFFSET(0xD0997F0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASTAGCONFIGINLAYER_OFFSET UNITYSDK_OFFSET(0xD098810)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASVIEWLAYER_OFFSET UNITYSDK_OFFSET(0xD098FD0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_INDEXOFFURNITURE_OFFSET UNITYSDK_OFFSET(0xD09F650)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_INDEXOFID_OFFSET UNITYSDK_OFFSET(0xD09F510)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_INDEXOFTAG_OFFSET UNITYSDK_OFFSET(0xD098430)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ISBASELAYERVIEW_OFFSET UNITYSDK_OFFSET(0xD0993A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ISFURNITURE_OFFSET UNITYSDK_OFFSET(0xD097EB0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ISVALIDVIEWNAME_OFFSET UNITYSDK_OFFSET(0xD099B00)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_MARKLAYER_OFFSET UNITYSDK_OFFSET(0xD097F90)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_MARKPARSED_OFFSET UNITYSDK_OFFSET(0xD099620)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_PRELOAD_OFFSET UNITYSDK_OFFSET(0xD09F440)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RELOADFURNITUREDISPLAYDB_OFFSET UNITYSDK_OFFSET(0xD09D6B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RELOADVIEW_OFFSET UNITYSDK_OFFSET(0xD099500)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RELOAD_OFFSET UNITYSDK_OFFSET(0xD099940)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_REMOVE_LOADRECORDED_OFFSET UNITYSDK_OFFSET(0xD0991E0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RESOLVEREALSIZE_OFFSET UNITYSDK_OFFSET(0xD09B1A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ROOTOF_OFFSET UNITYSDK_OFFSET(0xD09C4B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_SORTBYTYPETAGPRIORITY_OFFSET UNITYSDK_OFFSET(0xD09B940)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_TOLAYER_OFFSET UNITYSDK_OFFSET(0xD099C40)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD09BF20)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewConfig_TypeDefinitionIndex = 17166;

	class ModelPreviewConfig : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::System::UInt32>*>** StaticGet_s_typeTagCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFD98, 2);
		}
		static ::miHoYo::HYG::Scripts::Config::ModelPreviewBaseConfig** StaticGet__base()
		{
			return (::miHoYo::HYG::Scripts::Config::ModelPreviewBaseConfig**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDA0, 2);
		}
		static ::System::Func_3<::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>** StaticGet_s_findRealSizeByTag()
		{
			return (::System::Func_3<::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDA8, 2);
		}
		static ::System::Func_3<::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Scripts::Config::ModelPreviewData*>** StaticGet_s_findDataByTag()
		{
			return (::System::Func_3<::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Scripts::Config::ModelPreviewData*>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDB0, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_s_tagChainNext()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDB8, 2);
		}
		static ::System::Diagnostics::Stopwatch** StaticGet__loadWatch()
		{
			return (::System::Diagnostics::Stopwatch**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDC0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__loadRecords()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDC8, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_s_tagChainCur()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDD0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripts::Config::ModelPreviewViewLayer*>** StaticGet__viewCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripts::Config::ModelPreviewViewLayer*>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDD8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_s_typeTagPriorityScratch()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDE0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_s_tagRootCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDE8, 2);
		}
		static ::E02208A2B782C6D8** StaticGet_s_fallbackFurnitureDb()
		{
			return (::E02208A2B782C6D8**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDF0, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet_LoadRecorded()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFDF8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_s_typeTagScratch()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0xFE00, 2);
		}
		static ::System::Double* StaticGet__loadParseMs()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0x8CC0, 1);
		}
		static ::System::Int64* StaticGet__loadAlloc0()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0x8CC8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_loadViewMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0x8CD0, 1);
		}
		static ::System::Boolean* StaticGet__baseLoadTried()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0x8CD8, 1);
		}
		static ::System::Boolean* StaticGet__baseFromDisk()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0x8CD9, 1);
		}
		static ::System::Double* StaticGet_SlowLoadWarnMs()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0x8CE0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_loadBaseMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ModelPreviewConfig_TypeDefinitionIndex)->GetStaticField(0x8CE8, 1);
		}
		// static const ::System::String* ConfigDir; // 0x0
		// static const ::System::String* BaseConfigPath; // 0x0
		// static const ::System::String* ViewsDir; // 0x0
		// static const ::System::String* BaseLayerViewName; // 0x0
		// static const ::System::Int32 MaxLoadRecords = 0x40; // 0x0
		// static const ::System::Int32 TAG_CHAIN_MAX_DEPTH = 0x10; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG__CCTOR_OFFSET))();
		}

		static ::System::Void CollectConfiguredIds(::System::Collections::Generic::HashSet_1<::System::Int32>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_COLLECTCONFIGUREDIDS_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::String* GetCarrierName(::System::UInt32 ACBD103E38A70A51)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCARRIERNAME_OFFSET))(ACBD103E38A70A51);
		}

		static ::System::Boolean IsFurniture(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ISFURNITURE_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void MarkLayer(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::miHoYo::HYG::Scripts::Config::ModelPreviewDataType F001312809ED3B48, ::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::miHoYo::HYG::Scripts::Config::ModelPreviewDataType, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_MARKLAYER_OFFSET))(E35136D3F9C59332, F001312809ED3B48, F7C15C554A9C64B5);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* GetViewNames()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWNAMES_OFFSET))();
		}

		static ::System::Int32 IndexOfTag(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_INDEXOFTAG_OFFSET))(E35136D3F9C59332, AF861BD530DB4C30);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData*>* GetInteractionConfigs()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETINTERACTIONCONFIGS_OFFSET))();
		}

		static ::System::Boolean HasTagConfigInLayer(::System::UInt32 AF861BD530DB4C30, ::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASTAGCONFIGINLAYER_OFFSET))(AF861BD530DB4C30, F7C15C554A9C64B5);
		}

		static ::System::Boolean HasViewLayer(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASVIEWLAYER_OFFSET))(F7C15C554A9C64B5);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* FindById(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYID_OFFSET))(E35136D3F9C59332, F91819856C862CCF);
		}

		static ::System::Void remove_LoadRecorded(::System::Action_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_REMOVE_LOADRECORDED_OFFSET))(E195662459BB85EA);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* FindByTagChain(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* AA56A9432FDBABB5, ::System::Collections::Generic::IList_1<::System::UInt32>* F629E263D883427D)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYTAGCHAIN_OFFSET))(AA56A9432FDBABB5, F629E263D883427D);
		}

		static ::System::Boolean IsBaseLayerView(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ISBASELAYERVIEW_OFFSET))(F7C15C554A9C64B5);
		}

		static ::System::Void ReloadView(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RELOADVIEW_OFFSET))(F7C15C554A9C64B5);
		}

		static ::System::Void MarkParsed(::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord& AF6C613368DD3B15, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_MARKPARSED_OFFSET))(AF6C613368DD3B15, B43ACA30C7AD4716);
		}

		static ::System::Boolean HasIdConfigInLayer(::System::Int32 F91819856C862CCF, ::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASIDCONFIGINLAYER_OFFSET))(F91819856C862CCF, F7C15C554A9C64B5);
		}

		static ::System::Void Reload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RELOAD_OFFSET))();
		}

		static ::System::Boolean IsValidViewName(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ISVALIDVIEWNAME_OFFSET))(F7C15C554A9C64B5);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer ToLayer(::miHoYo::HYG::Scripts::Config::ModelPreviewViewLayer* ADECC1808F931619)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewViewLayer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_TOLAYER_OFFSET))(ADECC1808F931619);
		}

		static ::System::UInt32 GetCarrierId(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCARRIERID_OFFSET))(F91819856C862CCF);
		}

		static ::E02208A2B782C6D8* GetFurnitureDisplayDb()
		{
			return ((::E02208A2B782C6D8*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETFURNITUREDISPLAYDB_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewDataTemp*>* GetAllTemplate()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewDataTemp*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETALLTEMPLATE_OFFSET))();
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord BeginLoadRecord(::System::String* B85D74BA09C7BCB4, ::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_BEGINLOADRECORD_OFFSET))(B85D74BA09C7BCB4, F3750C4E81B54C2E);
		}

		static ::System::String* DescribeSource(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_DESCRIBESOURCE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer BaseLayer()
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_BASELAYER_OFFSET))();
		}

		static ::System::Void add_LoadRecorded(::System::Action_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ADD_LOADRECORDED_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* DescribeLoadRecords()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_DESCRIBELOADRECORDS_OFFSET))();
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* ResolveRealSize(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* E98E3D86325A404A, ::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RESOLVEREALSIZE_OFFSET))(E98E3D86325A404A, F91819856C862CCF);
		}

		static ::System::Void SortByTypeTagPriority(::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7, ::System::Collections::Generic::List_1<::System::UInt32>* B832E3683B106279)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_SORTBYTYPETAGPRIORITY_OFFSET))(ECBE07B088EA8FC7, B832E3683B106279);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* GetTypeConfigsInLayer(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETTYPECONFIGSINLAYER_OFFSET))(F7C15C554A9C64B5);
		}

		static ::System::UInt32 RootOf(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ROOTOF_OFFSET))(FB421A126CA35979);
		}

		static ::System::Single GetRealSizeFactor(::System::Int32 F91819856C862CCF, ::System::String* F7C15C554A9C64B5, ::System::Single FF718855707000CC, ::System::Single FFB0994C490807E2, ::System::Single E08C9A96A2846833)
		{
			return ((::System::Single(*)(::System::Int32, ::System::String*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETREALSIZEFACTOR_OFFSET))(F91819856C862CCF, F7C15C554A9C64B5, FF718855707000CC, FFB0994C490807E2, E08C9A96A2846833);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* FindByTag(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYTAG_OFFSET))(E35136D3F9C59332, AF861BD530DB4C30);
		}

		static ::System::Boolean HasFurnitureConfigInLayer(::System::UInt32 B1C84F569319781E, ::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASFURNITURECONFIGINLAYER_OFFSET))(B1C84F569319781E, F7C15C554A9C64B5);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* GetRealSizeCfg(::System::Int32 F91819856C862CCF, ::System::String* F7C15C554A9C64B5)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETREALSIZECFG_OFFSET))(F91819856C862CCF, F7C15C554A9C64B5);
		}

		static ::System::Boolean HasFurnitureConfigInLayer_1(::System::UInt32 B1C84F569319781E, ::System::UInt32 ACBD103E38A70A51, ::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_HASFURNITURECONFIGINLAYER_1_OFFSET))(B1C84F569319781E, ACBD103E38A70A51, F7C15C554A9C64B5);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* GetConfigInLayer(::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer B85D74BA09C7BCB4, ::System::Int32 F91819856C862CCF, ::System::Boolean EDF8437FF5CA7B37)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIGINLAYER_OFFSET))(B85D74BA09C7BCB4, F91819856C862CCF, EDF8437FF5CA7B37);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord get_LastBaseLoad()
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GET_LASTBASELOAD_OFFSET))();
		}

		static ::System::Void ReloadFurnitureDisplayDb()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_RELOADFURNITUREDISPLAYDB_OFFSET))();
		}

		static ::System::Int32 ApplyViewOverride(::miHoYo::HYG::Scripts::Config::ModelPreviewData* AB86B43DFE29D347, ::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewData*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_APPLYVIEWOVERRIDE_OFFSET))(AB86B43DFE29D347, F7C15C554A9C64B5);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* GetFurnitureConfigsInLayer(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETFURNITURECONFIGSINLAYER_OFFSET))(F7C15C554A9C64B5);
		}

		static ::System::Void CollectTagChain(::System::Int32 F91819856C862CCF, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_COLLECTTAGCHAIN_OFFSET))(F91819856C862CCF, EA4F97DD668BF1E6);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* GetViewOverride(::System::String* F7C15C554A9C64B5)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWOVERRIDE_OFFSET))(F7C15C554A9C64B5);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* GetConfigForView(::System::Int32 F91819856C862CCF, ::System::String* F7C15C554A9C64B5, ::System::Boolean EDF8437FF5CA7B37, ::System::Boolean BBD9F0E192284690)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIGFORVIEW_OFFSET))(F91819856C862CCF, F7C15C554A9C64B5, EDF8437FF5CA7B37, BBD9F0E192284690);
		}

		static ::System::Single GetDefaultModelScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTMODELSCALE_OFFSET))();
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* GetConfigForView_1(::System::Int32 F91819856C862CCF, ::System::String* F7C15C554A9C64B5, ::System::Boolean EDF8437FF5CA7B37, ::System::Boolean BBD9F0E192284690, ::System::Boolean FF699A27E3300B79)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIGFORVIEW_1_OFFSET))(F91819856C862CCF, F7C15C554A9C64B5, EDF8437FF5CA7B37, BBD9F0E192284690, FF699A27E3300B79);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* GetIdConfigsInLayer(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETIDCONFIGSINLAYER_OFFSET))(F7C15C554A9C64B5);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* FindByFurniture(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::System::UInt32 B1C84F569319781E, ::System::UInt32 ACBD103E38A70A51)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDBYFURNITURE_OFFSET))(E35136D3F9C59332, B1C84F569319781E, ACBD103E38A70A51);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* GetConfig(::System::Int32 F91819856C862CCF, ::System::Boolean EDF8437FF5CA7B37, ::System::Boolean BBD9F0E192284690)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETCONFIG_OFFSET))(F91819856C862CCF, EDF8437FF5CA7B37, BBD9F0E192284690);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer GetLayer(::System::String* F7C15C554A9C64B5, ::System::Boolean A1DD48FE3B92ED90, ::System::Boolean& FFC1FDC45F63DE58)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_Layer(*)(::System::String*, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETLAYER_OFFSET))(F7C15C554A9C64B5, A1DD48FE3B92ED90, FFC1FDC45F63DE58);
		}

		static ::System::Boolean get_IsBaseLoaded()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GET_ISBASELOADED_OFFSET))();
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewData* FindFurnitureCascade(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::System::UInt32 B1C84F569319781E, ::System::UInt32 ACBD103E38A70A51)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewData*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDFURNITURECASCADE_OFFSET))(E35136D3F9C59332, B1C84F569319781E, ACBD103E38A70A51);
		}

		static ::System::String* FindRegisteredViewNameIgnoreCase(::miHoYo::HYG::Scripts::Config::ModelPreviewBaseConfig* F2F925339EB3F793, ::System::String* F7C15C554A9C64B5)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewBaseConfig*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDREGISTEREDVIEWNAMEIGNORECASE_OFFSET))(F2F925339EB3F793, F7C15C554A9C64B5);
		}

		static ::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData* GetInteractionConfigByAtlTag(::System::UInt32 AE3EDE2EB4DC8564, ::System::Boolean EDF8437FF5CA7B37, ::System::Boolean BBD9F0E192284690)
		{
			return ((::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData*(*)(::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETINTERACTIONCONFIGBYATLTAG_OFFSET))(AE3EDE2EB4DC8564, EDF8437FF5CA7B37, BBD9F0E192284690);
		}

		static ::System::Single GetDefaultRSpeed()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTRSPEED_OFFSET))();
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewViewLayer* GetViewLayer(::System::String* F7C15C554A9C64B5)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewViewLayer*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWLAYER_OFFSET))(F7C15C554A9C64B5);
		}

		static ::System::Single GetDefaultAngle()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTANGLE_OFFSET))();
		}

		static ::System::Void Preload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_PRELOAD_OFFSET))();
		}

		static ::System::Int32 IndexOfId(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_INDEXOFID_OFFSET))(E35136D3F9C59332, F91819856C862CCF);
		}

		static ::System::String* GetViewConfigPath(::System::String* F7C15C554A9C64B5)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETVIEWCONFIGPATH_OFFSET))(F7C15C554A9C64B5);
		}

		static ::System::Int32 IndexOfFurniture(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* E35136D3F9C59332, ::System::UInt32 B1C84F569319781E, ::System::UInt32 ACBD103E38A70A51)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_INDEXOFFURNITURE_OFFSET))(E35136D3F9C59332, B1C84F569319781E, ACBD103E38A70A51);
		}

		static ::System::UInt64 FurnitureKey(::System::UInt32 B1C84F569319781E, ::System::UInt32 ACBD103E38A70A51)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FURNITUREKEY_OFFSET))(B1C84F569319781E, ACBD103E38A70A51);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg* FindRealSizeByTag(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>* E35136D3F9C59332, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_FINDREALSIZEBYTAG_OFFSET))(E35136D3F9C59332, AF861BD530DB4C30);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_LoadRecords()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GET_LOADRECORDS_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetItemTypeTags(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETITEMTYPETAGS_OFFSET))(F91819856C862CCF);
		}

		static ::System::Single ComputeRealSizeFactor(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride* E98E3D86325A404A, ::System::Int32 F91819856C862CCF, ::UnityEngine::Vector3 FB1D9A10ADA171D0, ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*& BA1AA1DEAD5785F4)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewViewOverride*, ::System::Int32, ::UnityEngine::Vector3, ::miHoYo::HYG::Scripts::Config::ModelPreviewRealSizeCfg*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_COMPUTEREALSIZEFACTOR_OFFSET))(E98E3D86325A404A, F91819856C862CCF, FB1D9A10ADA171D0, BA1AA1DEAD5785F4);
		}

		static ::System::UInt32 GetPlaceCfgId(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETPLACECFGID_OFFSET))(F91819856C862CCF);
		}

		static ::miHoYo::HYG::Scripts::Config::ModelPreviewBaseConfig* GetBase()
		{
			return ((::miHoYo::HYG::Scripts::Config::ModelPreviewBaseConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETBASE_OFFSET))();
		}

		static ::System::Void EndLoadRecord(::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord& AF6C613368DD3B15)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripts::Config::ModelPreviewConfig_LoadRecord&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_ENDLOADRECORD_OFFSET))(AF6C613368DD3B15);
		}

		static ::System::Single GetDefaultManualRSpeed()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_GETDEFAULTMANUALRSPEED_OFFSET))();
		}

		static ::System::Int32 CalcTypeTagPriority(::System::UInt32 AF861BD530DB4C30, ::System::Collections::Generic::List_1<::System::UInt32>* B832E3683B106279)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_CALCTYPETAGPRIORITY_OFFSET))(AF861BD530DB4C30, B832E3683B106279);
		}
	};
}
