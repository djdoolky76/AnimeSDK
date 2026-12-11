#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/MapIconConfig_LocatorType.h"
#include "unitysdk/miHoYo/HYG/MapIconConfig_Type.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }

#define MIHOYO_HYG_MAPICONCONFIG_FROMTYPE_OFFSET UNITYSDK_OFFSET(0x8C934E0)
#define MIHOYO_HYG_MAPICONCONFIG_GETLOCATORTYPE_OFFSET UNITYSDK_OFFSET(0x8C93CA0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x8C932E0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_DEFAULTNAME_OFFSET UNITYSDK_OFFSET(0x8C93320)
#define MIHOYO_HYG_MAPICONCONFIG_GET_ICONSPRITE_OFFSET UNITYSDK_OFFSET(0x8C938D0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0x8C945D0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x8C93AE0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0x8C94110)
#define MIHOYO_HYG_MAPICONCONFIG_GET_MINIICONSPRITE_OFFSET UNITYSDK_OFFSET(0x8C943C0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_MINIICON_OFFSET UNITYSDK_OFFSET(0x8C93B90)
#define MIHOYO_HYG_MAPICONCONFIG_GET_MINIMODELPATH_OFFSET UNITYSDK_OFFSET(0x8C94100)
#define MIHOYO_HYG_MAPICONCONFIG_GET_MINIMODELPREFAB_OFFSET UNITYSDK_OFFSET(0x8C940D0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x8C94130)
#define MIHOYO_HYG_MAPICONCONFIG_GET_PIVOTPOINT_OFFSET UNITYSDK_OFFSET(0x8C93C60)
#define MIHOYO_HYG_MAPICONCONFIG_GET_PIXELSIZE_OFFSET UNITYSDK_OFFSET(0x8C940E0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_ROTATEWITHENTITY_OFFSET UNITYSDK_OFFSET(0x8C945E0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_SCALEWITHUI_OFFSET UNITYSDK_OFFSET(0x8C94600)
#define MIHOYO_HYG_MAPICONCONFIG_GET_SHOWINACTUALSIZE_OFFSET UNITYSDK_OFFSET(0x8C934D0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_SIDEICONSPRITE_OFFSET UNITYSDK_OFFSET(0x8C936B0)
#define MIHOYO_HYG_MAPICONCONFIG_GET_SIDEICON_OFFSET UNITYSDK_OFFSET(0x8C93230)
#define MIHOYO_HYG_MAPICONCONFIG_GET_USECUSTOMNAME_OFFSET UNITYSDK_OFFSET(0x8C94630)
#define MIHOYO_HYG_MAPICONCONFIG_RELEASE_OFFSET UNITYSDK_OFFSET(0x8C94150)
#define MIHOYO_HYG_MAPICONCONFIG_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x8C93C90)
#define MIHOYO_HYG_MAPICONCONFIG_SET_ICONSPRITE_OFFSET UNITYSDK_OFFSET(0x8C940C0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0x8C94120)
#define MIHOYO_HYG_MAPICONCONFIG_SET_ICON_OFFSET UNITYSDK_OFFSET(0x8C940F0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0x8C93C40)
#define MIHOYO_HYG_MAPICONCONFIG_SET_MINIICONSPRITE_OFFSET UNITYSDK_OFFSET(0x8C934A0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_MINIICON_OFFSET UNITYSDK_OFFSET(0x8C93C50)
#define MIHOYO_HYG_MAPICONCONFIG_SET_MINIMODELPATH_OFFSET UNITYSDK_OFFSET(0x8C936A0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_MINIMODELPREFAB_OFFSET UNITYSDK_OFFSET(0x8C93C80)
#define MIHOYO_HYG_MAPICONCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0x8C945F0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_PIXELSIZE_OFFSET UNITYSDK_OFFSET(0x8C93300)
#define MIHOYO_HYG_MAPICONCONFIG_SET_ROTATEWITHENTITY_OFFSET UNITYSDK_OFFSET(0x8C94620)
#define MIHOYO_HYG_MAPICONCONFIG_SET_SCALEWITHUI_OFFSET UNITYSDK_OFFSET(0x8C94610)
#define MIHOYO_HYG_MAPICONCONFIG_SET_SHOWINACTUALSIZE_OFFSET UNITYSDK_OFFSET(0x8C934B0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_SIDEICONSPRITE_OFFSET UNITYSDK_OFFSET(0x8C932F0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_SIDEICON_OFFSET UNITYSDK_OFFSET(0x8C934C0)
#define MIHOYO_HYG_MAPICONCONFIG_SET_USECUSTOMNAME_OFFSET UNITYSDK_OFFSET(0x8C938C0)
#define MIHOYO_HYG_MAPICONCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C93DE0)
#define MIHOYO_HYG_MAPICONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8C93310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconConfig_TypeDefinitionIndex = 20861;

	class MapIconConfig : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::MapIconConfig*>** StaticGet__templates()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::MapIconConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MapIconConfig_TypeDefinitionIndex)->GetStaticField(0x7B40, 2);
		}
		::System::String* _name; // 0x10
		::System::Boolean _useCustomName; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::MapIconConfig_Type _type; // 0x1C
		::System::Int32 _configId; // 0x20
		::System::Boolean _showInActualSize; // 0x24
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2Int _pixelSize; // 0x28
		::System::Boolean _rotateWithEntity; // 0x30
		::System::Boolean _scaleWithUI; // 0x31
		::System::Boolean _isStatic; // 0x32
		::System::Byte _padding2[0x5];
		::System::String* _icon; // 0x38
		::System::String* _miniIcon; // 0x40
		::System::String* _sideIcon; // 0x48
		::System::String* _miniModelPath; // 0x50
		::UnityEngine::Sprite* _iconSprite; // 0x58
		::System::UInt32 _iconSpriteHandle; // 0x60
		::System::Byte _padding3[0x4];
		::UnityEngine::Sprite* _miniIconSprite; // 0x68
		::System::UInt32 _miniIconSpriteHandle; // 0x70
		::System::Byte _padding4[0x4];
		::UnityEngine::Sprite* _sideIconSprite; // 0x78
		::System::UInt32 _sideIconSpriteHandle; // 0x80
		::System::Byte _padding5[0x4];
		::UnityEngine::GameObject* _miniModelPrefab; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG__CCTOR_OFFSET))();
		}

		::System::String* get_SideIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_SIDEICON_OFFSET))(this);
		}

		::System::Int32 get_ConfigId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_SideIconSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_SIDEICONSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PixelSize(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_PIXELSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DefaultName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_DEFAULTNAME_OFFSET))(this);
		}

		::System::Void set_MiniIconSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_MINIICONSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShowInActualSize(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_SHOWINACTUALSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SideIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_SIDEICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ShowInActualSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_SHOWINACTUALSIZE_OFFSET))(this);
		}

		static ::miHoYo::HYG::MapIconConfig* FromType(::miHoYo::HYG::MapIconConfig_Type F001312809ED3B48)
		{
			return ((::miHoYo::HYG::MapIconConfig*(*)(::miHoYo::HYG::MapIconConfig_Type))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_FROMTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Void set_MiniModelPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_MINIMODELPATH_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Sprite* get_SideIconSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_SIDEICONSPRITE_OFFSET))(this);
		}

		::System::Void set_UseCustomName(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_USECUSTOMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Sprite* get_IconSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_ICONSPRITE_OFFSET))(this);
		}

		::System::String* get_Icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_ICON_OFFSET))(this);
		}

		::System::String* get_MiniIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_MINIICON_OFFSET))(this);
		}

		::System::Void set_IsStatic(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_ISSTATIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MiniIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_MINIICON_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_PivotPoint()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_PIVOTPOINT_OFFSET))(this);
		}

		::System::Void set_MiniModelPrefab(::UnityEngine::GameObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_MINIMODELPREFAB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::MapIconConfig_LocatorType GetLocatorType()
		{
			return ((::miHoYo::HYG::MapIconConfig_LocatorType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GETLOCATORTYPE_OFFSET))(this);
		}

		::System::Void set_IconSprite(::UnityEngine::Sprite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_ICONSPRITE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::GameObject* get_MiniModelPrefab()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_MINIMODELPREFAB_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_PixelSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_PIXELSIZE_OFFSET))(this);
		}

		::System::Void set_Icon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_ICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_MiniModelPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_MINIMODELPATH_OFFSET))(this);
		}

		::System::Boolean get_IsStatic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_ISSTATIC_OFFSET))(this);
		}

		::System::Void set_IconType(::miHoYo::HYG::MapIconConfig_Type E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapIconConfig_Type))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_ICONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_RELEASE_OFFSET))(this);
		}

		::UnityEngine::Sprite* get_MiniIconSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_MINIICONSPRITE_OFFSET))(this);
		}

		::miHoYo::HYG::MapIconConfig_Type get_IconType()
		{
			return ((::miHoYo::HYG::MapIconConfig_Type(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_ICONTYPE_OFFSET))(this);
		}

		::System::Boolean get_RotateWithEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_ROTATEWITHENTITY_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ScaleWithUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_SCALEWITHUI_OFFSET))(this);
		}

		::System::Void set_ScaleWithUI(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_SCALEWITHUI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RotateWithEntity(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_SET_ROTATEWITHENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseCustomName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONCONFIG_GET_USECUSTOMNAME_OFFSET))(this);
		}
	};
}
