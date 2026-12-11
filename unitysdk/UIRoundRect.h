#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UIRoundRect_B97ECD8AB0ADDA38.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine::UI { class VertexHelper; }

#define UIROUNDRECT_BILINEARCOLOR_OFFSET UNITYSDK_OFFSET(0xC6DBE60)
#define UIROUNDRECT_BILINEARUV_OFFSET UNITYSDK_OFFSET(0xC6DC140)
#define UIROUNDRECT_BUILDPERIMETER_OFFSET UNITYSDK_OFFSET(0xC6DC3E0)
#define UIROUNDRECT_DRAWFILL_OFFSET UNITYSDK_OFFSET(0xC6DC990)
#define UIROUNDRECT_DRAWSOFTEDGE_OFFSET UNITYSDK_OFFSET(0xC6DB340)
#define UIROUNDRECT_EMITARC_OFFSET UNITYSDK_OFFSET(0xC6DC6F0)
#define UIROUNDRECT_ENSUREBUFFER_OFFSET UNITYSDK_OFFSET(0xC6DC310)
#define UIROUNDRECT_EXTRACTCORNERDATA_OFFSET UNITYSDK_OFFSET(0xC6DD670)
#define UIROUNDRECT_GET_CORNERRADII_OFFSET UNITYSDK_OFFSET(0xC6DDC30)
#define UIROUNDRECT_GET_CORNERSEGMENTS_OFFSET UNITYSDK_OFFSET(0xC6DC980)
#define UIROUNDRECT_GET_INDEPENDENTCORNERS_OFFSET UNITYSDK_OFFSET(0xC6DB330)
#define UIROUNDRECT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xC6DB190)
#define UIROUNDRECT_GET_SOFTEDGEPIXELS_OFFSET UNITYSDK_OFFSET(0xC6DB1A0)
#define UIROUNDRECT_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xC6DB1C0)
#define UIROUNDRECT_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xC6DDC40)
#define UIROUNDRECT_SET_CORNERRADII_OFFSET UNITYSDK_OFFSET(0xC6DB1B0)
#define UIROUNDRECT_SET_CORNERSEGMENTS_OFFSET UNITYSDK_OFFSET(0xC6DB310)
#define UIROUNDRECT_SET_INDEPENDENTCORNERS_OFFSET UNITYSDK_OFFSET(0xC6DD660)
#define UIROUNDRECT_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xC6DC920)
#define UIROUNDRECT_SET_SOFTEDGEPIXELS_OFFSET UNITYSDK_OFFSET(0xC6DDC10)
#define UIROUNDRECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC6DC940)

inline static constexpr unsigned int UIRoundRect_TypeDefinitionIndex = 13864;

class UIRoundRect : public ::UnityEngine::UI::BaseMeshEffect
{
public:
	::System::Single _radius; // 0x28
	::System::Boolean _independentCorners; // 0x2C
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector4 _cornerRadii; // 0x30
	::System::Int32 _cornerSegments; // 0x40
	::System::Single _softEdgePixels; // 0x44
	::Il2CppArray<::UnityEngine::Vector2>* _perimBuf; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDRECT__CTOR_OFFSET))(this);
	}

	::System::Single get_Radius()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDRECT_GET_RADIUS_OFFSET))(this);
	}

	::System::Single get_SoftEdgePixels()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDRECT_GET_SOFTEDGEPIXELS_OFFSET))(this);
	}

	::System::Void set_CornerRadii(::UnityEngine::Vector4 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UIROUNDRECT_SET_CORNERRADII_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_CornerSegments(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIROUNDRECT_SET_CORNERSEGMENTS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean get_IndependentCorners()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDRECT_GET_INDEPENDENTCORNERS_OFFSET))(this);
	}

	::System::Void DrawSoftEdge(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::UnityEngine::Rect E06BE1C1951878ED, ::System::Int32 E57B2E155DE3F5DA, ::UIRoundRect_B97ECD8AB0ADDA38 B40973C0507553B9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Rect, ::System::Int32, ::UIRoundRect_B97ECD8AB0ADDA38))((::PBYTE)hIl2Cpp + UIROUNDRECT_DRAWSOFTEDGE_OFFSET))(this, BF7991EF274D9E07, E06BE1C1951878ED, E57B2E155DE3F5DA, B40973C0507553B9);
	}

	::System::Void MarkDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDRECT_MARKDIRTY_OFFSET))(this);
	}

	static ::UnityEngine::Vector2 BilinearUV(::UnityEngine::Vector2 AF78CCBDE604A425, ::UnityEngine::Rect E06BE1C1951878ED, ::UIRoundRect_B97ECD8AB0ADDA38 A9CF98C4ADA39894)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Rect, ::UIRoundRect_B97ECD8AB0ADDA38))((::PBYTE)hIl2Cpp + UIROUNDRECT_BILINEARUV_OFFSET))(AF78CCBDE604A425, E06BE1C1951878ED, A9CF98C4ADA39894);
	}

	::System::Void EnsureBuffer(::System::Int32 FE6160C56CD6FF71)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIROUNDRECT_ENSUREBUFFER_OFFSET))(this, FE6160C56CD6FF71);
	}

	::System::Void BuildPerimeter(::UnityEngine::Rect E06BE1C1951878ED, ::System::Int32 AFE520526953B1C3, ::System::Int32 E57B2E155DE3F5DA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UIROUNDRECT_BUILDPERIMETER_OFFSET))(this, E06BE1C1951878ED, AFE520526953B1C3, E57B2E155DE3F5DA);
	}

	::System::Void set_Radius(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDRECT_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EmitArc(::System::Int32& B3851F917B499A71, ::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single B5A9D06389E88004, ::System::Single A0E16479B930D77F, ::System::Int32 AFE520526953B1C3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UIROUNDRECT_EMITARC_OFFSET))(this, B3851F917B499A71, FDA3051A4860F5DD, AD4685B9D31C01D3, B5A9D06389E88004, A0E16479B930D77F, AFE520526953B1C3);
	}

	::System::Int32 get_CornerSegments()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDRECT_GET_CORNERSEGMENTS_OFFSET))(this);
	}

	::System::Void DrawFill(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::UnityEngine::Rect E06BE1C1951878ED, ::System::Int32 E57B2E155DE3F5DA, ::UIRoundRect_B97ECD8AB0ADDA38 B40973C0507553B9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Rect, ::System::Int32, ::UIRoundRect_B97ECD8AB0ADDA38))((::PBYTE)hIl2Cpp + UIROUNDRECT_DRAWFILL_OFFSET))(this, BF7991EF274D9E07, E06BE1C1951878ED, E57B2E155DE3F5DA, B40973C0507553B9);
	}

	::System::Void set_IndependentCorners(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UIROUNDRECT_SET_INDEPENDENTCORNERS_OFFSET))(this, E195662459BB85EA);
	}

	static ::UIRoundRect_B97ECD8AB0ADDA38 ExtractCornerData(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::UnityEngine::Rect E06BE1C1951878ED)
	{
		return ((::UIRoundRect_B97ECD8AB0ADDA38(*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UIROUNDRECT_EXTRACTCORNERDATA_OFFSET))(BF7991EF274D9E07, E06BE1C1951878ED);
	}

	::System::Void set_SoftEdgePixels(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDRECT_SET_SOFTEDGEPIXELS_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector4 get_CornerRadii()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDRECT_GET_CORNERRADII_OFFSET))(this);
	}

	static ::UnityEngine::Color BilinearColor(::UnityEngine::Vector2 AF78CCBDE604A425, ::UnityEngine::Rect E06BE1C1951878ED, ::UIRoundRect_B97ECD8AB0ADDA38 A9CF98C4ADA39894)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Vector2, ::UnityEngine::Rect, ::UIRoundRect_B97ECD8AB0ADDA38))((::PBYTE)hIl2Cpp + UIROUNDRECT_BILINEARCOLOR_OFFSET))(AF78CCBDE604A425, E06BE1C1951878ED, A9CF98C4ADA39894);
	}

	::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UIROUNDRECT_MODIFYMESH_OFFSET))(this, BF7991EF274D9E07);
	}
};
