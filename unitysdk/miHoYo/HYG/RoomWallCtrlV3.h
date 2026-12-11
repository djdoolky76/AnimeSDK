#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/WallDir.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/PaperType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class DoorInfo; }
namespace miHoYo::HYG { class WallUnit; }
namespace miHoYo::HYG { class WallpaperConfigurator; }

#define MIHOYO_HYG_ROOMWALLCTRLV3_CHANGEMATERIAL_OFFSET UNITYSDK_OFFSET(0xAD0A390)
#define MIHOYO_HYG_ROOMWALLCTRLV3_CHANGEWALLPAPER_OFFSET UNITYSDK_OFFSET(0xAD0BC70)
#define MIHOYO_HYG_ROOMWALLCTRLV3_INITDICTIONARIES_OFFSET UNITYSDK_OFFSET(0xAD095C0)
#define MIHOYO_HYG_ROOMWALLCTRLV3_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAD0B040)
#define MIHOYO_HYG_ROOMWALLCTRLV3_ONDIRTRANSPARENCYCHANGED_OFFSET UNITYSDK_OFFSET(0xAD09B40)
#define MIHOYO_HYG_ROOMWALLCTRLV3_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAD0AD60)
#define MIHOYO_HYG_ROOMWALLCTRLV3_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAD09410)
#define MIHOYO_HYG_ROOMWALLCTRLV3_OPENDOORSONWALLPAPER_OFFSET UNITYSDK_OFFSET(0xAD0BBD0)
#define MIHOYO_HYG_ROOMWALLCTRLV3_REGENERATEWALLPAPERMESHS_OFFSET UNITYSDK_OFFSET(0xAD09D40)
#define MIHOYO_HYG_ROOMWALLCTRLV3_TRYGETPLANEID_OFFSET UNITYSDK_OFFSET(0xAD0AF00)
#define MIHOYO_HYG_ROOMWALLCTRLV3_TRYLOADANDAPPLYMATERIALWITHHOUSELEVELPOSTFIX_OFFSET UNITYSDK_OFFSET(0xAD0B570)
#define MIHOYO_HYG_ROOMWALLCTRLV3_TRYLOADANDAPPLYMATERIAL_OFFSET UNITYSDK_OFFSET(0xAD0B170)
#define MIHOYO_HYG_ROOMWALLCTRLV3_UPDATEWALLPAPERINMATERIALMODSYSTEM_OFFSET UNITYSDK_OFFSET(0xAD0A540)
#define MIHOYO_HYG_ROOMWALLCTRLV3__CTOR_OFFSET UNITYSDK_OFFSET(0xAD0A070)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RoomWallCtrlV3_TypeDefinitionIndex = 4954;

	class RoomWallCtrlV3 : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DoorInfo*>* doorList; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::WallUnit*>* wallUnits; // 0x28
		::UnityEngine::GameObject* ceilingGridGo; // 0x30
		::UnityEngine::Transform* lightRoot; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::WallpaperConfigurator*>* complementaryWallpapers; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* lowerWallpaperDependentComponents; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* upperWallpaperDependentComponents; // 0x50
		::UnityEngine::GameObject* _ceilingGridsRoot; // 0x58
		::System::Collections::Generic::Dictionary_2<::WallDir, ::System::UInt32>* _wallDirToPlaneIdDic; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::WallUnit*>* _planeIdToWallUnitDic; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::WallpaperConfigurator*>* _planeIdToWallpaperDic; // 0x70
		::System::Collections::Generic::List_1<::System::UInt32>* _matHandles; // 0x78
		::System::Nullable_1<::miHoYo::HYG::GameSceneAccessor> _cachedGameSceneAccessor; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDirTransparencyChanged(::WallDir BCE7ABB9696C7107, ::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::WallDir, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_ONDIRTRANSPARENCYCHANGED_OFFSET))(this, BCE7ABB9696C7107, F640D4A0E765E77E);
		}

		::System::Void RegenerateWallpaperMeshs(::System::UInt32 B06E6DEDAE3AD0BC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_REGENERATEWALLPAPERMESHS_OFFSET))(this, B06E6DEDAE3AD0BC);
		}

		::System::Void ChangeMaterial(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_CHANGEMATERIAL_OFFSET))(this, BE688BEEBC74A929, F1CD1F88EA7405C7);
		}

		::System::Void UpdateWallPaperInMaterialModSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_UPDATEWALLPAPERINMATERIALMODSYSTEM_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean TryGetPlaneId(::WallDir BCE7ABB9696C7107, ::System::UInt32& B9D6E12E670C15C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::WallDir, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_TRYGETPLANEID_OFFSET))(this, BCE7ABB9696C7107, B9D6E12E670C15C6);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_ONDESTROY_OFFSET))(this);
		}

		::System::Void TryLoadAndApplyMaterial(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* E4D9DDA50B0E0A50, ::System::String* B31C1CA0E632F6BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_TRYLOADANDAPPLYMATERIAL_OFFSET))(this, E4D9DDA50B0E0A50, B31C1CA0E632F6BA);
		}

		::System::Void InitDictionaries()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_INITDICTIONARIES_OFFSET))(this);
		}

		::System::Void TryLoadAndApplyMaterialWithHouseLevelPostfix(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* E4D9DDA50B0E0A50, ::System::String* B31C1CA0E632F6BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_TRYLOADANDAPPLYMATERIALWITHHOUSELEVELPOSTFIX_OFFSET))(this, E4D9DDA50B0E0A50, B31C1CA0E632F6BA);
		}

		::System::Void OpenDoorsOnWallpaper()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_OPENDOORSONWALLPAPER_OFFSET))(this);
		}

		::System::Void ChangeWallPaper(::miHoYo::HYG::PaperType F001312809ED3B48, ::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PaperType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMWALLCTRLV3_CHANGEWALLPAPER_OFFSET))(this, F001312809ED3B48, B02D9A54DB0AAF1A);
		}
	};
}
