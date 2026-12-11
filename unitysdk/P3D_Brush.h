#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/P3D_BlendMode.h"
#include "unitysdk/P3D_Matrix.h"
#include "unitysdk/P3D_Rect.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Texture2D; }

#define P3D_BRUSH_CALCULATERECT_OFFSET UNITYSDK_OFFSET(0xD27C5F0)
#define P3D_BRUSH_COPYTO_OFFSET UNITYSDK_OFFSET(0xD27C8C0)
#define P3D_BRUSH_GETTEMPCLONE_OFFSET UNITYSDK_OFFSET(0xD27C9E0)
#define P3D_BRUSH_GET_TEMPINSTANCE_OFFSET UNITYSDK_OFFSET(0xD27C4D0)
#define P3D_BRUSH_ISINSIDESHAPE_OFFSET UNITYSDK_OFFSET(0xD27CD70)
#define P3D_BRUSH_PAINT_OFFSET UNITYSDK_OFFSET(0xD27CEA0)
#define P3D_BRUSH_SAMPLEREPEAT_OFFSET UNITYSDK_OFFSET(0xD27CBF0)
#define P3D_BRUSH__CCTOR_OFFSET UNITYSDK_OFFSET(0xD27CBE0)
#define P3D_BRUSH__CTOR_OFFSET UNITYSDK_OFFSET(0xD27C5B0)

inline static constexpr unsigned int P3D_Brush_TypeDefinitionIndex = 17809;

class P3D_Brush : public ::System::Object
{
public:
	static ::UnityEngine::Texture2D** StaticGet_canvas()
	{
		return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x10868, 2);
	}
	static ::UnityEngine::Texture2D** StaticGet_shape()
	{
		return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x10870, 2);
	}
	static ::UnityEngine::Texture2D** StaticGet_canvasCopy()
	{
		return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x10878, 2);
	}
	static ::UnityEngine::Texture2D** StaticGet_detail()
	{
		return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x10880, 2);
	}
	static ::System::Action_2<::UnityEngine::Texture2D*, ::P3D_Rect>** StaticGet_OnPrePaint()
	{
		return (::System::Action_2<::UnityEngine::Texture2D*, ::P3D_Rect>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x10888, 2);
	}
	static ::P3D_Brush** StaticGet_tempInstance()
	{
		return (::P3D_Brush**)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x10890, 2);
	}
	static ::System::Action_2<::UnityEngine::Texture2D*, ::P3D_Rect>** StaticGet_OnPostPaint()
	{
		return (::System::Action_2<::UnityEngine::Texture2D*, ::P3D_Rect>**)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x10898, 2);
	}
	static ::P3D_Matrix* StaticGet_inverse()
	{
		return (::P3D_Matrix*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x9438, 1);
	}
	static ::System::Int32* StaticGet_canvasW()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x945C, 1);
	}
	static ::UnityEngine::Vector2* StaticGet_direction()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x9460, 1);
	}
	static ::System::Single* StaticGet_OPACITY_SCALE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x9468, 1);
	}
	static ::P3D_Matrix* StaticGet_matrix()
	{
		return (::P3D_Matrix*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x946C, 1);
	}
	static ::UnityEngine::Vector2* StaticGet_detailScale()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x9490, 1);
	}
	static ::UnityEngine::Color* StaticGet_color()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x9498, 1);
	}
	static ::P3D_Rect* StaticGet_rect()
	{
		return (::P3D_Rect*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x94A8, 1);
	}
	static ::System::Int32* StaticGet_canvasH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x94B8, 1);
	}
	static ::System::Single* StaticGet_opacity()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(P3D_Brush_TypeDefinitionIndex)->GetStaticField(0x94BC, 1);
	}
	::System::String* Name; // 0x10
	::System::Single Opacity; // 0x18
	::System::Single Angle; // 0x1C
	::UnityEngine::Vector2 Offset; // 0x20
	::UnityEngine::Vector2 Size; // 0x28
	::P3D_BlendMode Blend; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::Texture2D* Shape; // 0x38
	::UnityEngine::Color Color; // 0x40
	::UnityEngine::Vector2 Direction; // 0x50
	::UnityEngine::Texture2D* Detail; // 0x58
	::UnityEngine::Vector2 DetailScale; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_BRUSH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSH__CCTOR_OFFSET))();
	}

	static ::P3D_Brush* get_TempInstance()
	{
		return ((::P3D_Brush*(*)())((::PBYTE)hIl2Cpp + P3D_BRUSH_GET_TEMPINSTANCE_OFFSET))();
	}

	::System::Boolean CalculateRect(::P3D_Rect& E06BE1C1951878ED)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_Rect&))((::PBYTE)hIl2Cpp + P3D_BRUSH_CALCULATERECT_OFFSET))(this, E06BE1C1951878ED);
	}

	::System::Void CopyTo(::P3D_Brush* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Brush*))((::PBYTE)hIl2Cpp + P3D_BRUSH_COPYTO_OFFSET))(this, EA7DFFDE8620248D);
	}

	::P3D_Brush* GetTempClone()
	{
		return ((::P3D_Brush*(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_BRUSH_GETTEMPCLONE_OFFSET))(this);
	}

	static ::UnityEngine::Color SampleRepeat(::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Single B5A0EA7A5F9F4908, ::System::Single EA22924C70403BEB)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Texture2D*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_BRUSH_SAMPLEREPEAT_OFFSET))(B8D498C47B287F78, B5A0EA7A5F9F4908, EA22924C70403BEB);
	}

	static ::System::Boolean IsInsideShape(::P3D_Matrix AE935B7DF54935E3, ::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::UnityEngine::Vector2& FE7A4AA35FAD3AA4)
	{
		return ((::System::Boolean(*)(::P3D_Matrix, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + P3D_BRUSH_ISINSIDESHAPE_OFFSET))(AE935B7DF54935E3, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, FE7A4AA35FAD3AA4);
	}

	::System::Void Paint(::UnityEngine::Texture2D* F6747B9870254F42, ::P3D_Matrix B34EBB3A4EC21FC7, ::UnityEngine::Texture2D* B5A054F04B558419)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::P3D_Matrix, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + P3D_BRUSH_PAINT_OFFSET))(this, F6747B9870254F42, B34EBB3A4EC21FC7, B5A054F04B558419);
	}
};
