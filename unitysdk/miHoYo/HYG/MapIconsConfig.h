#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/MapIconConfig_Type.h"
#include "unitysdk/miHoYo/HYG/MapIconsConfig_MapBlurryTrackingConfig.h"
#include "unitysdk/miHoYo/HYG/MapIconsConfig_MiniPointerModelConfig.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class MapIconConfig; }
namespace miHoYo::HYG { class MapIconConfigList; }
namespace miHoYo::HYG { class MapTagIconConfig; }

#define MIHOYO_HYG_MAPICONSCONFIG_COMBINELEVELANDCONFIGID_OFFSET UNITYSDK_OFFSET(0xB10BA10)
#define MIHOYO_HYG_MAPICONSCONFIG_EXTRACTCONFIGID_OFFSET UNITYSDK_OFFSET(0xB10BB60)
#define MIHOYO_HYG_MAPICONSCONFIG_EXTRACTLEVEL_OFFSET UNITYSDK_OFFSET(0xB10D060)
#define MIHOYO_HYG_MAPICONSCONFIG_GETMAPICONCONFIG_1_OFFSET UNITYSDK_OFFSET(0xB10D140)
#define MIHOYO_HYG_MAPICONSCONFIG_GETMAPICONCONFIG_OFFSET UNITYSDK_OFFSET(0xB10BC40)
#define MIHOYO_HYG_MAPICONSCONFIG_GETMAPICONCONFIG_WITHOUTNPC_OFFSET UNITYSDK_OFFSET(0xB10CE10)
#define MIHOYO_HYG_MAPICONSCONFIG_GETNPCHOUSECONFIG_OFFSET UNITYSDK_OFFSET(0xB10C230)
#define MIHOYO_HYG_MAPICONSCONFIG_GETUPGRADABLEHOUSECONFIG_OFFSET UNITYSDK_OFFSET(0xB10C960)
#define MIHOYO_HYG_MAPICONSCONFIG_GET_BLURRYTRACKINGCONFIG_OFFSET UNITYSDK_OFFSET(0xB10BB20)
#define MIHOYO_HYG_MAPICONSCONFIG_GET_CONFIGLISTS_OFFSET UNITYSDK_OFFSET(0xB10BB00)
#define MIHOYO_HYG_MAPICONSCONFIG_GET_MAPMINIPOINTERMODELCONFIG_OFFSET UNITYSDK_OFFSET(0xB10BB30)
#define MIHOYO_HYG_MAPICONSCONFIG_GET_TAGCONFIGS_OFFSET UNITYSDK_OFFSET(0xB10BB50)
#define MIHOYO_HYG_MAPICONSCONFIG_HASMATCHINGTAGCONFIG_OFFSET UNITYSDK_OFFSET(0xB10C070)
#define MIHOYO_HYG_MAPICONSCONFIG_SET_BLURRYTRACKINGCONFIG_OFFSET UNITYSDK_OFFSET(0xB10BB10)
#define MIHOYO_HYG_MAPICONSCONFIG_SET_CONFIGLISTS_OFFSET UNITYSDK_OFFSET(0xB10CE00)
#define MIHOYO_HYG_MAPICONSCONFIG_SET_MAPMINIPOINTERMODELCONFIG_OFFSET UNITYSDK_OFFSET(0xB10D370)
#define MIHOYO_HYG_MAPICONSCONFIG_SET_TAGCONFIGS_OFFSET UNITYSDK_OFFSET(0xB10BEE0)
#define MIHOYO_HYG_MAPICONSCONFIG_TRYGETCONFIGBYTAG_OFFSET UNITYSDK_OFFSET(0xB10CC00)
#define MIHOYO_HYG_MAPICONSCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xB10CBD0)
#define MIHOYO_HYG_MAPICONSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB10BEF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconsConfig_TypeDefinitionIndex = 6384;

	class MapIconsConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::UInt32* StaticGet_LevelMask()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(MapIconsConfig_TypeDefinitionIndex)->GetStaticField(0x7C10, 1);
		}
		static ::System::Int32* StaticGet_LevelBits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MapIconsConfig_TypeDefinitionIndex)->GetStaticField(0x7C14, 1);
		}
		static ::System::Int32* StaticGet_LevelShift()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MapIconsConfig_TypeDefinitionIndex)->GetStaticField(0x7C18, 1);
		}
		static ::System::UInt32* StaticGet_ConfigIdMask()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(MapIconsConfig_TypeDefinitionIndex)->GetStaticField(0x7C1C, 1);
		}
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapIconConfigList*>* _configLists; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapTagIconConfig*>* _tagConfigs; // 0x20
		::miHoYo::HYG::MapIconsConfig_MiniPointerModelConfig _mapMiniPointerModelConfig; // 0x28
		::miHoYo::HYG::MapIconsConfig_MapBlurryTrackingConfig _blurryTrackingConfig; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG__CCTOR_OFFSET))();
		}

		static ::System::UInt32 CombineLevelAndConfigId(::System::UInt32 B87F71C1D8C0A03E, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_COMBINELEVELANDCONFIGID_OFFSET))(B87F71C1D8C0A03E, A798D77589A1327C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::MapIconConfigList*>* get_ConfigLists()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::MapIconConfigList*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GET_CONFIGLISTS_OFFSET))(this);
		}

		::System::Void set_BlurryTrackingConfig(::miHoYo::HYG::MapIconsConfig_MapBlurryTrackingConfig E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapIconsConfig_MapBlurryTrackingConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_SET_BLURRYTRACKINGCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::MapIconsConfig_MapBlurryTrackingConfig get_BlurryTrackingConfig()
		{
			return ((::miHoYo::HYG::MapIconsConfig_MapBlurryTrackingConfig(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GET_BLURRYTRACKINGCONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::MapIconsConfig_MiniPointerModelConfig get_MapMiniPointerModelConfig()
		{
			return ((::miHoYo::HYG::MapIconsConfig_MiniPointerModelConfig(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GET_MAPMINIPOINTERMODELCONFIG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::MapTagIconConfig*>* get_TagConfigs()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::MapTagIconConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GET_TAGCONFIGS_OFFSET))(this);
		}

		static ::System::UInt32 ExtractConfigId(::System::UInt32 E2C76242935CC093)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_EXTRACTCONFIGID_OFFSET))(E2C76242935CC093);
		}

		::miHoYo::HYG::MapIconConfig* GetMapIconConfig(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::MapIconConfig*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GETMAPICONCONFIG_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void set_TagConfigs(::System::Collections::Generic::List_1<::miHoYo::HYG::MapTagIconConfig*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapTagIconConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_SET_TAGCONFIGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasMatchingTagConfig(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_HASMATCHINGTAGCONFIG_OFFSET))(this, A798D77589A1327C);
		}

		::miHoYo::HYG::MapIconConfig* GetNpcHouseConfig(::System::UInt32 AF9E013A91040551, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::miHoYo::HYG::MapIconConfig*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GETNPCHOUSECONFIG_OFFSET))(this, AF9E013A91040551, B5E838D11F7E6DA5);
		}

		::miHoYo::HYG::MapIconConfig* GetUpgradableHouseConfig(::System::UInt32 A798D77589A1327C, ::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::MapIconConfig*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GETUPGRADABLEHOUSECONFIG_OFFSET))(this, A798D77589A1327C, B87F71C1D8C0A03E);
		}

		::miHoYo::HYG::MapTagIconConfig* TryGetConfigByTag(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::MapTagIconConfig*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_TRYGETCONFIGBYTAG_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void set_ConfigLists(::System::Collections::Generic::List_1<::miHoYo::HYG::MapIconConfigList*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapIconConfigList*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_SET_CONFIGLISTS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::MapIconConfig* GetMapIconConfig_WithoutNPC(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::MapIconConfig*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GETMAPICONCONFIG_WITHOUTNPC_OFFSET))(this, A798D77589A1327C);
		}

		static ::System::UInt32 ExtractLevel(::System::UInt32 E2C76242935CC093)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_EXTRACTLEVEL_OFFSET))(E2C76242935CC093);
		}

		::miHoYo::HYG::MapIconConfig* GetMapIconConfig_1(::miHoYo::HYG::MapIconConfig_Type F001312809ED3B48, ::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::MapIconConfig*(*)(::PVOID, ::miHoYo::HYG::MapIconConfig_Type, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_GETMAPICONCONFIG_1_OFFSET))(this, F001312809ED3B48, A798D77589A1327C);
		}

		::System::Void set_MapMiniPointerModelConfig(::miHoYo::HYG::MapIconsConfig_MiniPointerModelConfig E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapIconsConfig_MiniPointerModelConfig))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG_SET_MAPMINIPOINTERMODELCONFIG_OFFSET))(this, E195662459BB85EA);
		}
	};
}
