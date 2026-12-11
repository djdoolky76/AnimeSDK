#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconRendererBase.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Map/Icon/MapIconHandle.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Sprite; }

#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_CREATE2DICON_OFFSET UNITYSDK_OFFSET(0xBCA7170)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_CREATE3DMARKER_OFFSET UNITYSDK_OFFSET(0xBCA6F90)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_DESTROY_OFFSET UNITYSDK_OFFSET(0xBCA8220)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETBUBBLEANCHORSCREENPOS_OFFSET UNITYSDK_OFFSET(0xBCA78E0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETFOCUSWORLDPOS_OFFSET UNITYSDK_OFFSET(0xBCA7E40)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETICONSPRITE_OFFSET UNITYSDK_OFFSET(0xBCA7CF0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETPIVOTPOINT_OFFSET UNITYSDK_OFFSET(0xBCA75D0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETRAYCASTENABLED_OFFSET UNITYSDK_OFFSET(0xBCA72D0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETROTATION_OFFSET UNITYSDK_OFFSET(0xBCA8380)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETSCALEWITHUI_OFFSET UNITYSDK_OFFSET(0xBCA7670)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xBCA7370)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETSIZE_OFFSET UNITYSDK_OFFSET(0xBCA7840)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_INTERNALHIDE_OFFSET UNITYSDK_OFFSET(0xBCA7710)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_INTERNALSETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xBCA7530)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_INTERNALSHOW_OFFSET UNITYSDK_OFFSET(0xBCA6EE0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_SETBUBBLEANCHORTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBCA7D90)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xBCA7F60)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_UPDATEROTATION_OFFSET UNITYSDK_OFFSET(0xBCA80D0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA8470)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D___IFIXBASEPROXY_INTERNALHIDE_OFFSET UNITYSDK_OFFSET(0xBCA7830)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D___IFIXBASEPROXY_INTERNALSETHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0xBCA80C0)
#define MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D___IFIXBASEPROXY_INTERNALSHOW_OFFSET UNITYSDK_OFFSET(0xBCA6ED0)

namespace miHoYo::HYG::Map::Icon
{
	inline static constexpr unsigned int MapIconRenderer2D_TypeDefinitionIndex = 10410;

	class MapIconRenderer2D : public ::miHoYo::HYG::Map::Icon::MapIconRendererBase
	{
	public:
		::UnityEngine::Sprite* _iconSprite; // 0x20
		::UnityEngine::GameObject* _marker; // 0x28
		::UnityEngine::RectTransform* _bubbleAnchorTransform; // 0x30
		::UnityEngine::Vector2 _pivotPoint; // 0x38
		::System::Boolean _raycastEnabled; // 0x40
		::System::Boolean _scaleWithUI; // 0x41
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 _size; // 0x44

		::System::Void _ctor(::miHoYo::HYG::Map::Icon::MapIconHandle E60C781D5FF2FD9B, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Boolean BB06A7D88B6A1B6E, ::UnityEngine::Vector2 A33845FDDF0B8EAE, ::UnityEngine::Sprite* F3ABC0500478AA66, ::System::Boolean E8990E4CADF1A506)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Map::Icon::MapIconHandle, ::UnityEngine::Vector2, ::System::Boolean, ::UnityEngine::Vector2, ::UnityEngine::Sprite*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D__CTOR_OFFSET))(this, E60C781D5FF2FD9B, F0C4195D45FF4AC5, BB06A7D88B6A1B6E, A33845FDDF0B8EAE, F3ABC0500478AA66, E8990E4CADF1A506);
		}

		::System::Boolean __iFixBaseProxy_InternalShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D___IFIXBASEPROXY_INTERNALSHOW_OFFSET))(this);
		}

		::System::Boolean InternalShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_INTERNALSHOW_OFFSET))(this);
		}

		::System::Boolean GetRaycastEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETRAYCASTENABLED_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetScreenPosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETSCREENPOSITION_OFFSET))(this);
		}

		::System::Void InternalSetHighlighted(::System::Boolean F62F4083DC67612F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_INTERNALSETHIGHLIGHTED_OFFSET))(this, F62F4083DC67612F);
		}

		::UnityEngine::Vector2 GetPivotPoint()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETPIVOTPOINT_OFFSET))(this);
		}

		::System::Boolean GetScaleWithUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETSCALEWITHUI_OFFSET))(this);
		}

		::System::Boolean InternalHide()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_INTERNALHIDE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_InternalHide()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D___IFIXBASEPROXY_INTERNALHIDE_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETSIZE_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector2> GetBubbleAnchorScreenPos()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETBUBBLEANCHORSCREENPOS_OFFSET))(this);
		}

		::UnityEngine::Sprite* GetIconSprite()
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETICONSPRITE_OFFSET))(this);
		}

		::System::Void SetBubbleAnchorTransform(::UnityEngine::RectTransform* A10143C709BB3C3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_SETBUBBLEANCHORTRANSFORM_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Nullable_1<::UnityEngine::Vector3> GetFocusWorldPos()
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETFOCUSWORLDPOS_OFFSET))(this);
		}

		::System::Void UpdatePosition(::UnityEngine::Vector3 AEC8D42E59162A9C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_UPDATEPOSITION_OFFSET))(this, AEC8D42E59162A9C);
		}

		::System::Void __iFixBaseProxy_InternalSetHighlighted(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D___IFIXBASEPROXY_INTERNALSETHIGHLIGHTED_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Create3DMarker()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_CREATE3DMARKER_OFFSET))(this);
		}

		::System::Void UpdateRotation(::UnityEngine::Quaternion E18335CD8BAB3166)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_UPDATEROTATION_OFFSET))(this, E18335CD8BAB3166);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_DESTROY_OFFSET))(this);
		}

		::UnityEngine::Quaternion GetRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_GETROTATION_OFFSET))(this);
		}

		::System::Void Create2DIcon()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAP_ICON_MAPICONRENDERER2D_CREATE2DICON_OFFSET))(this);
		}
	};
}
