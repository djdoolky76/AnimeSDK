#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripts::Config { class SceneItemShowConfig_ItemShowCfg; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ADDTEMPLATE_OFFSET UNITYSDK_OFFSET(0xD3BF080)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_CONTAINID_OFFSET UNITYSDK_OFFSET(0xD3BDD30)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_DELETECONFIG_OFFSET UNITYSDK_OFFSET(0xD3BF2B0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_DELETETEMP_OFFSET UNITYSDK_OFFSET(0xD3BD880)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETALLTEMPLATE_OFFSET UNITYSDK_OFFSET(0xD3BDF20)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETASSETCONFIG_OFFSET UNITYSDK_OFFSET(0xD3BDA70)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETCONFIGWITHOUTDEF_OFFSET UNITYSDK_OFFSET(0xD3BECA0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD3BE8C0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_INITIDLISTFROMEXCEL_OFFSET UNITYSDK_OFFSET(0xD3BE2D0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_NEXTCFG_OFFSET UNITYSDK_OFFSET(0xD3BE080)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD3BDC50)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_PREVCFG_OFFSET UNITYSDK_OFFSET(0xD3BF660)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_SAVETODISK_OFFSET UNITYSDK_OFFSET(0xD3BDE80)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_SAVE_OFFSET UNITYSDK_OFFSET(0xD3BEAB0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD3BEE80)
#define MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3BF4E0)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int SceneItemShowConfig_TypeDefinitionIndex = 18310;

	class SceneItemShowConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::Scripts::Config::SceneItemShowConfig**)Il2CppClass::FromTypeDefinitionIndex(SceneItemShowConfig_TypeDefinitionIndex)->GetStaticField(0x7BE8, 2);
		}
		static ::System::String** StaticGet_CONFIG_FILE_PATH()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SceneItemShowConfig_TypeDefinitionIndex)->GetStaticField(0x7BF0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_ids()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(SceneItemShowConfig_TypeDefinitionIndex)->GetStaticField(0x7BF8, 2);
		}
		static ::System::String** StaticGet_ASSET_CONFIG_FILE_PATH()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SceneItemShowConfig_TypeDefinitionIndex)->GetStaticField(0x7C00, 2);
		}
		static ::System::Single* StaticGet_DEFAULT_ANGLE()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(SceneItemShowConfig_TypeDefinitionIndex)->GetStaticField(0x63F0, 1);
		}
		static ::System::Single* StaticGet_DEFAULT_ROTATE_SPEED()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(SceneItemShowConfig_TypeDefinitionIndex)->GetStaticField(0x63F4, 1);
		}
		::System::Collections::Generic::List_1<::System::Object*>* cfgs; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* temps; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Boolean DeleteTemp(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_DELETETEMP_OFFSET))(A49D34EC4D431153);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean ContainId(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_CONTAINID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void SaveToDisk()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_SAVETODISK_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetAllTemplate()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETALLTEMPLATE_OFFSET))();
		}

		static ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig* GetAssetConfig()
		{
			return ((::miHoYo::HYG::Scripts::Config::SceneItemShowConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETASSETCONFIG_OFFSET))();
		}

		static ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* NextCfg(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_NEXTCFG_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void InitIdListFromExcel()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_INITIDLISTFROMEXCEL_OFFSET))();
		}

		static ::System::Void Save(::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_SAVE_OFFSET))(A9FF222B598023D1);
		}

		static ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* GetConfig(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETCONFIG_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void AddTemplate(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_ADDTEMPLATE_OFFSET))(E72BDBB74FF9E4A2, A9FF222B598023D1);
		}

		static ::System::Void DeleteConfig(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_DELETECONFIG_OFFSET))(F91819856C862CCF);
		}

		static ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* GetConfigWithoutDef(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_GETCONFIGWITHOUTDEF_OFFSET))(F91819856C862CCF);
		}

		static ::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg* PrevCfg(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::SceneItemShowConfig_ItemShowCfg*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_SCENEITEMSHOWCONFIG_PREVCFG_OFFSET))(F91819856C862CCF);
		}
	};
}
