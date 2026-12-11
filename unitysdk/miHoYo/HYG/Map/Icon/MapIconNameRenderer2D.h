#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase_DirectionRelativeToCamera.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_CREATE2DICON_OFFSET UNITYSDK_OFFSET(0xCE47EB0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_CREATE3DMARKER_OFFSET UNITYSDK_OFFSET(0xCE475A0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_DESTROY_OFFSET UNITYSDK_OFFSET(0xCE47B80)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETBUBBLEANCHORSCREENPOS_OFFSET UNITYSDK_OFFSET(0xCE47990)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETDIRECTIONRELATIVETOCAMERA_OFFSET UNITYSDK_OFFSET(0xCE47500)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETFOCUSWORLDPOS_OFFSET UNITYSDK_OFFSET(0xCE47CE0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETPLAYERNAME_OFFSET UNITYSDK_OFFSET(0xCE47060)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETROTATION_OFFSET UNITYSDK_OFFSET(0xCE46DB0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETSCREENPOSITIONX_OFFSET UNITYSDK_OFFSET(0xCE477A0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETSCREENPOSITIONY_OFFSET UNITYSDK_OFFSET(0xCE47100)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xCE471B0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_INTERNALHIDE_OFFSET UNITYSDK_OFFSET(0xCE46F40)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_INTERNALSETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xCE46EA0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_INTERNALSHOW_OFFSET UNITYSDK_OFFSET(0xCE47E00)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_SETDIRECTIONRELATIVETOCAMERA_OFFSET UNITYSDK_OFFSET(0xCE48010)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xCE473A0)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0xCE47840)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D__CTOR_OFFSET UNITYSDK_OFFSET(0xCE47370)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D___IFIXBASEPROXY_INTERNALHIDE_OFFSET UNITYSDK_OFFSET(0xCE47B60)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D___IFIXBASEPROXY_INTERNALSETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xCE47B70)
#define MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D___IFIXBASEPROXY_INTERNALSHOW_OFFSET UNITYSDK_OFFSET(0xCE480B0)

namespace miHoYo::HYG::Map::Icon
{
	inline static constexpr unsigned int MapIconNameRenderer2D_TypeDefinitionIndex = 16495;

	class MapIconNameRenderer2D : public ::miHoYo::HYG::Map::Icon::MapIconRendererBase
	{
	public:
		::UnityEngine::GameObject* _marker; // 0x20
		::System::String* _playerName; // 0x28
		::miHoYo::HYG::Map::Icon::MapIconRendererBase_DirectionRelativeToCamera _directionRelativeToCamera; // 0x30

		::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B, ::System::String* FE54805C1D436984)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D__CTOR_OFFSET))(this, E60C781D5FF2FD9B, FE54805C1D436984);
		}

		::UnityEngine::Quaternion GetRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETROTATION_OFFSET))(this);
		}

		::System::Void InternalSetHighlighted(::System::Boolean F62F4083DC67612F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_INTERNALSETHIGHLIGHTED_OFFSET))(this, F62F4083DC67612F);
		}

		::System::Boolean InternalHide()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_INTERNALHIDE_OFFSET))(this);
		}

		::System::String* GetPlayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETPLAYERNAME_OFFSET))(this);
		}

		::System::Single GetScreenPositionY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETSCREENPOSITIONY_OFFSET))(this);
		}

		::System::Void UpdatePosition(::UnityEngine::Vector3 AEC8D42E59162A9C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_UPDATEPOSITION_OFFSET))(this, AEC8D42E59162A9C);
		}

		::System::Int32 GetDirectionRelativeToCamera()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETDIRECTIONRELATIVETOCAMERA_OFFSET))(this);
		}

		::System::Void Create3DMarker()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_CREATE3DMARKER_OFFSET))(this);
		}

		::System::Single GetScreenPositionX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETSCREENPOSITIONX_OFFSET))(this);
		}

		::System::Void UpdateRotation(::UnityEngine::Quaternion E18335CD8BAB3166)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_UPDATEROTATION_OFFSET))(this, E18335CD8BAB3166);
		}

		::UnityEngine::Vector2 GetScreenPosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETSCREENPOSITION_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector2> GetBubbleAnchorScreenPos()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETBUBBLEANCHORSCREENPOS_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_InternalHide()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D___IFIXBASEPROXY_INTERNALHIDE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalSetHighlighted(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D___IFIXBASEPROXY_INTERNALSETHIGHLIGHTED_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_DESTROY_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector3> GetFocusWorldPos()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_GETFOCUSWORLDPOS_OFFSET))(this);
		}

		::System::Boolean InternalShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_INTERNALSHOW_OFFSET))(this);
		}

		::System::Void SetDirectionRelativeToCamera(::miHoYo::HYG::Map::Icon::MapIconRendererBase_DirectionRelativeToCamera EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconRendererBase_DirectionRelativeToCamera))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_SETDIRECTIONRELATIVETOCAMERA_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Boolean __iFixBaseProxy_InternalShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D___IFIXBASEPROXY_INTERNALSHOW_OFFSET))(this);
		}

		::System::Void Create2DIcon()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONNAMERENDERER2D_CREATE2DICON_OFFSET))(this);
		}
	};
}
