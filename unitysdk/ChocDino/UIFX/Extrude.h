#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/ExtrudeProjection.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class FilterBase; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_EXTRUDE_ANGLETOOFFSET_OFFSET UNITYSDK_OFFSET(0xD8204B0)
#define CHOCDINO_UIFX_EXTRUDE_CREATEMATERIALFROMSHADER_OFFSET UNITYSDK_OFFSET(0xD81FD80)
#define CHOCDINO_UIFX_EXTRUDE_CREATESHADERS_OFFSET UNITYSDK_OFFSET(0xD81FC90)
#define CHOCDINO_UIFX_EXTRUDE_CREATETEXTURES_OFFSET UNITYSDK_OFFSET(0xD81FC10)
#define CHOCDINO_UIFX_EXTRUDE_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7E6D80)
#define CHOCDINO_UIFX_EXTRUDE_FREESHADERS_OFFSET UNITYSDK_OFFSET(0xD820550)
#define CHOCDINO_UIFX_EXTRUDE_FREETEXTURES_OFFSET UNITYSDK_OFFSET(0xD81FB90)
#define CHOCDINO_UIFX_EXTRUDE_GETADJUSTEDBOUNDS_OFFSET UNITYSDK_OFFSET(0xD7E82E0)
#define CHOCDINO_UIFX_EXTRUDE_GETSCALEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xD820480)
#define CHOCDINO_UIFX_EXTRUDE_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD81FD70)
#define CHOCDINO_UIFX_EXTRUDE_GET_COLOR1_OFFSET UNITYSDK_OFFSET(0xD820570)
#define CHOCDINO_UIFX_EXTRUDE_GET_COLOR2_OFFSET UNITYSDK_OFFSET(0xD8205F0)
#define CHOCDINO_UIFX_EXTRUDE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD820580)
#define CHOCDINO_UIFX_EXTRUDE_GET_GRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD820540)
#define CHOCDINO_UIFX_EXTRUDE_GET_MULTIPLYSOURCE_OFFSET UNITYSDK_OFFSET(0xD8205B0)
#define CHOCDINO_UIFX_EXTRUDE_GET_PERSPECTIVEDISTANCE_OFFSET UNITYSDK_OFFSET(0xD820560)
#define CHOCDINO_UIFX_EXTRUDE_GET_PROJECTION_OFFSET UNITYSDK_OFFSET(0xD820590)
#define CHOCDINO_UIFX_EXTRUDE_GET_RECTRATIO_OFFSET UNITYSDK_OFFSET(0xD81FE20)
#define CHOCDINO_UIFX_EXTRUDE_GET_REVERSEFILL_OFFSET UNITYSDK_OFFSET(0xD8205A0)
#define CHOCDINO_UIFX_EXTRUDE_GET_SCROLL_OFFSET UNITYSDK_OFFSET(0xD81F6B0)
#define CHOCDINO_UIFX_EXTRUDE_GET_USEGRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD81FE30)
#define CHOCDINO_UIFX_EXTRUDE_PROCESS_OFFSET UNITYSDK_OFFSET(0xD7E6AA0)
#define CHOCDINO_UIFX_EXTRUDE_SETUPRESOURCES_OFFSET UNITYSDK_OFFSET(0xD81F6C0)
#define CHOCDINO_UIFX_EXTRUDE_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD7E7920)
#define CHOCDINO_UIFX_EXTRUDE_SET_COLOR1_OFFSET UNITYSDK_OFFSET(0xD7E7AB0)
#define CHOCDINO_UIFX_EXTRUDE_SET_COLOR2_OFFSET UNITYSDK_OFFSET(0xD7E7BA0)
#define CHOCDINO_UIFX_EXTRUDE_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD7E79A0)
#define CHOCDINO_UIFX_EXTRUDE_SET_GRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7E7FC0)
#define CHOCDINO_UIFX_EXTRUDE_SET_MULTIPLYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7E80E0)
#define CHOCDINO_UIFX_EXTRUDE_SET_PERSPECTIVEDISTANCE_OFFSET UNITYSDK_OFFSET(0xD7E7A20)
#define CHOCDINO_UIFX_EXTRUDE_SET_PROJECTION_OFFSET UNITYSDK_OFFSET(0xD7E7890)
#define CHOCDINO_UIFX_EXTRUDE_SET_RECTRATIO_OFFSET UNITYSDK_OFFSET(0xD7E8160)
#define CHOCDINO_UIFX_EXTRUDE_SET_REVERSEFILL_OFFSET UNITYSDK_OFFSET(0xD7E7FD0)
#define CHOCDINO_UIFX_EXTRUDE_SET_SCROLL_OFFSET UNITYSDK_OFFSET(0xD7E8050)
#define CHOCDINO_UIFX_EXTRUDE_SET_USEGRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7E7C90)
#define CHOCDINO_UIFX_EXTRUDE_UPDATEMATERIALS_OFFSET UNITYSDK_OFFSET(0xD81FE40)
#define CHOCDINO_UIFX_EXTRUDE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD8205C0)
#define CHOCDINO_UIFX_EXTRUDE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E6EF0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int Extrude_TypeDefinitionIndex = 57951;

	class Extrude : public ::System::Object
	{
	public:
		// static const ::System::String* ShaderId; // 0x0
		::UnityEngine::RenderTexture* _rt; // 0x10
		::UnityEngine::Texture* _gradientTexture; // 0x18
		::ChocDino::UIFX::FilterBase* _parentFilter; // 0x20
		::UnityEngine::RenderTexture* _sourceTexture; // 0x28
		::UnityEngine::Material* _material; // 0x30
		::UnityEngine::Rect _rectRatio; // 0x38
		::UnityEngine::Rect _sourceRect; // 0x48
		::UnityEngine::Color _color2; // 0x58
		::UnityEngine::Color _color1; // 0x68
		::System::Single _distance; // 0x78
		::System::Single _angle; // 0x7C
		::System::Boolean _multiplySource; // 0x80
		::System::Boolean _reverseFill; // 0x81
		::System::Boolean _useGradientTexture; // 0x82
		::System::Boolean _materialsDirty; // 0x83
		::System::Single _perspectiveDistance; // 0x84
		::System::Single _scroll; // 0x88
		::ChocDino::UIFX::ExtrudeProjection _projection; // 0x8C

		::System::Void _ctor(::ChocDino::UIFX::FilterBase* B4AA2C6C48CF21AE)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FilterBase*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE__CTOR_OFFSET))(this, B4AA2C6C48CF21AE);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE__CTOR_1_OFFSET))(this);
		}

		::System::Single get_Scroll()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_SCROLL_OFFSET))(this);
		}

		::System::Void set_RectRatio(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_RECTRATIO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Color1(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_COLOR1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseGradientTexture(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_USEGRADIENTTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupResources(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SETUPRESOURCES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void set_Projection(::ChocDino::UIFX::ExtrudeProjection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::ExtrudeProjection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_PROJECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FreeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_FREETEXTURES_OFFSET))(this);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_ANGLE_OFFSET))(this);
		}

		static ::UnityEngine::Material* CreateMaterialFromShader(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_CREATEMATERIALFROMSHADER_OFFSET))(EEF172B140080CBD);
		}

		::UnityEngine::Rect get_RectRatio()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_RECTRATIO_OFFSET))(this);
		}

		::System::Void set_MultiplySource(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_MULTIPLYSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseGradientTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_USEGRADIENTTEXTURE_OFFSET))(this);
		}

		::System::Void UpdateMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_UPDATEMATERIALS_OFFSET))(this);
		}

		::UnityEngine::Texture* get_GradientTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_GRADIENTTEXTURE_OFFSET))(this);
		}

		::System::Void CreateTextures(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_CREATETEXTURES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_FREERESOURCES_OFFSET))(this);
		}

		::System::Single get_PerspectiveDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_PERSPECTIVEDISTANCE_OFFSET))(this);
		}

		::System::Void CreateShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_CREATESHADERS_OFFSET))(this);
		}

		::System::Void set_ReverseFill(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_REVERSEFILL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GradientTexture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_GRADIENTTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Vector2 AngleToOffset(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector2 BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_ANGLETOOFFSET_OFFSET))(F94EBBF50F4E7D67, BE6B880A8A179B1B);
		}

		::System::Void FreeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_FREESHADERS_OFFSET))(this);
		}

		::UnityEngine::Color get_Color1()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_COLOR1_OFFSET))(this);
		}

		::System::Single GetScaledDistance(::System::Single A304563C19C0F5A9)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GETSCALEDDISTANCE_OFFSET))(this, A304563C19C0F5A9);
		}

		::System::Single get_Distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_DISTANCE_OFFSET))(this);
		}

		::System::Void set_Distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* Process(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_PROCESS_OFFSET))(this, FD3041836DF6D607);
		}

		::ChocDino::UIFX::ExtrudeProjection get_Projection()
		{
			return ((::ChocDino::UIFX::ExtrudeProjection(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_PROJECTION_OFFSET))(this);
		}

		::System::Boolean get_ReverseFill()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_REVERSEFILL_OFFSET))(this);
		}

		::System::Boolean get_MultiplySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_MULTIPLYSOURCE_OFFSET))(this);
		}

		::System::Boolean GetAdjustedBounds(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GETADJUSTEDBOUNDS_OFFSET))(this, E06BE1C1951878ED, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void set_Color2(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_COLOR2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PerspectiveDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_PERSPECTIVEDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Scroll(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_SCROLL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_Color2()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_GET_COLOR2_OFFSET))(this);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDE_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
