#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/LongShadowMethod.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class FilterBase; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_LONGSHADOW_ANGLETOOFFSET_OFFSET UNITYSDK_OFFSET(0xD80A060)
#define CHOCDINO_UIFX_LONGSHADOW_CREATEMATERIALFROMSHADER_OFFSET UNITYSDK_OFFSET(0xD80A5B0)
#define CHOCDINO_UIFX_LONGSHADOW_CREATESHADERS_OFFSET UNITYSDK_OFFSET(0xD809B00)
#define CHOCDINO_UIFX_LONGSHADOW_CREATETEXTURES_OFFSET UNITYSDK_OFFSET(0xD809A80)
#define CHOCDINO_UIFX_LONGSHADOW_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD80A290)
#define CHOCDINO_UIFX_LONGSHADOW_FREESHADERS_OFFSET UNITYSDK_OFFSET(0xD80A120)
#define CHOCDINO_UIFX_LONGSHADOW_FREETEXTURES_OFFSET UNITYSDK_OFFSET(0xD809A00)
#define CHOCDINO_UIFX_LONGSHADOW_GETADJUSTEDBOUNDS_OFFSET UNITYSDK_OFFSET(0xD80A370)
#define CHOCDINO_UIFX_LONGSHADOW_GETSCALEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xD8094F0)
#define CHOCDINO_UIFX_LONGSHADOW_GETTEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0xD80A890)
#define CHOCDINO_UIFX_LONGSHADOW_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD80A590)
#define CHOCDINO_UIFX_LONGSHADOW_GET_COLOR1_OFFSET UNITYSDK_OFFSET(0xD80A6D0)
#define CHOCDINO_UIFX_LONGSHADOW_GET_COLOR2_OFFSET UNITYSDK_OFFSET(0xD809520)
#define CHOCDINO_UIFX_LONGSHADOW_GET_DISTANCETEXTURE_OFFSET UNITYSDK_OFFSET(0xD80A5A0)
#define CHOCDINO_UIFX_LONGSHADOW_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD80A880)
#define CHOCDINO_UIFX_LONGSHADOW_GET_METHOD_OFFSET UNITYSDK_OFFSET(0xD80A870)
#define CHOCDINO_UIFX_LONGSHADOW_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD80A6F0)
#define CHOCDINO_UIFX_LONGSHADOW_GET_STEPSIZE_OFFSET UNITYSDK_OFFSET(0xD80A6E0)
#define CHOCDINO_UIFX_LONGSHADOW_PROCESS_OFFSET UNITYSDK_OFFSET(0xD80A130)
#define CHOCDINO_UIFX_LONGSHADOW_SETUPRESOURCES_OFFSET UNITYSDK_OFFSET(0xD809530)
#define CHOCDINO_UIFX_LONGSHADOW_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD80A510)
#define CHOCDINO_UIFX_LONGSHADOW_SET_COLOR1_OFFSET UNITYSDK_OFFSET(0xD80AAB0)
#define CHOCDINO_UIFX_LONGSHADOW_SET_COLOR2_OFFSET UNITYSDK_OFFSET(0xD80A700)
#define CHOCDINO_UIFX_LONGSHADOW_SET_DISTANCETEXTURE_OFFSET UNITYSDK_OFFSET(0xD80A320)
#define CHOCDINO_UIFX_LONGSHADOW_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD80A650)
#define CHOCDINO_UIFX_LONGSHADOW_SET_METHOD_OFFSET UNITYSDK_OFFSET(0xD809BD0)
#define CHOCDINO_UIFX_LONGSHADOW_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD80A7F0)
#define CHOCDINO_UIFX_LONGSHADOW_SET_STEPSIZE_OFFSET UNITYSDK_OFFSET(0xD80A210)
#define CHOCDINO_UIFX_LONGSHADOW_UPDATEMATERIALS_OFFSET UNITYSDK_OFFSET(0xD809C50)
#define CHOCDINO_UIFX_LONGSHADOW__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD80AA80)
#define CHOCDINO_UIFX_LONGSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0xD80A0F0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int LongShadow_TypeDefinitionIndex = 57909;

	class LongShadow : public ::System::Object
	{
	public:
		// static const ::System::String* ShaderId; // 0x0
		::UnityEngine::RenderTexture* _distanceTexture; // 0x10
		::UnityEngine::RenderTexture* _rt; // 0x18
		::UnityEngine::RenderTexture* _sourceTexture; // 0x20
		::ChocDino::UIFX::FilterBase* _parentFilter; // 0x28
		::UnityEngine::Material* _material; // 0x30
		::UnityEngine::Color _color2; // 0x38
		::System::Single _angle; // 0x48
		::System::Boolean _materialsDirty; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Single _distance; // 0x50
		::System::Single _stepSize; // 0x54
		::ChocDino::UIFX::LongShadowMethod _method; // 0x58
		::System::Single _pivot; // 0x5C
		::UnityEngine::Color _color1; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ChocDino::UIFX::FilterBase* B4AA2C6C48CF21AE)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FilterBase*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW__CTOR_1_OFFSET))(this, B4AA2C6C48CF21AE);
		}

		::System::Single GetScaledDistance(::System::Single A304563C19C0F5A9)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GETSCALEDDISTANCE_OFFSET))(this, A304563C19C0F5A9);
		}

		::UnityEngine::Color get_Color2()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_COLOR2_OFFSET))(this);
		}

		::System::Void SetupResources(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SETUPRESOURCES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void set_Method(::ChocDino::UIFX::LongShadowMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::LongShadowMethod))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_METHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_UPDATEMATERIALS_OFFSET))(this);
		}

		::System::Void FreeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_FREESHADERS_OFFSET))(this);
		}

		::System::Void CreateTextures(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_CREATETEXTURES_OFFSET))(this, FD3041836DF6D607);
		}

		::UnityEngine::RenderTexture* Process(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_PROCESS_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void set_StepSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_STEPSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_FREERESOURCES_OFFSET))(this);
		}

		::System::Void set_DistanceTexture(::UnityEngine::RenderTexture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_DISTANCETEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetAdjustedBounds(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GETADJUSTEDBOUNDS_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_ANGLE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DistanceTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_DISTANCETEXTURE_OFFSET))(this);
		}

		::System::Void CreateShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_CREATESHADERS_OFFSET))(this);
		}

		::System::Void set_Distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FreeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_FREETEXTURES_OFFSET))(this);
		}

		::UnityEngine::Color get_Color1()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_COLOR1_OFFSET))(this);
		}

		::System::Single get_StepSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_STEPSIZE_OFFSET))(this);
		}

		::System::Single get_Pivot()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_PIVOT_OFFSET))(this);
		}

		::System::Void set_Color2(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_COLOR2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Pivot(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_PIVOT_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::LongShadowMethod get_Method()
		{
			return ((::ChocDino::UIFX::LongShadowMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_METHOD_OFFSET))(this);
		}

		::System::Single get_Distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GET_DISTANCE_OFFSET))(this);
		}

		static ::UnityEngine::Material* CreateMaterialFromShader(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_CREATEMATERIALFROMSHADER_OFFSET))(EEF172B140080CBD);
		}

		static ::UnityEngine::Vector2 AngleToOffset(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector2 BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_ANGLETOOFFSET_OFFSET))(F94EBBF50F4E7D67, BE6B880A8A179B1B);
		}

		::UnityEngine::Vector2 GetTextureOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_GETTEXTUREOFFSET_OFFSET))(this);
		}

		::System::Void set_Color1(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOW_SET_COLOR1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
