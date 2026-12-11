#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define P3D_RECT_ADD_1_OFFSET UNITYSDK_OFFSET(0xB7D8EF0)
#define P3D_RECT_ADD_2_OFFSET UNITYSDK_OFFSET(0xB7D8D40)
#define P3D_RECT_ADD_OFFSET UNITYSDK_OFFSET(0xB7D8B70)
#define P3D_RECT_CLEAR_OFFSET UNITYSDK_OFFSET(0xB7D8E50)
#define P3D_RECT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB7D90B0)
#define P3D_RECT_GET_ISSET_OFFSET UNITYSDK_OFFSET(0xB7D8A50)
#define P3D_RECT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xB7D8B60)
#define P3D_RECT_OVERLAPS_OFFSET UNITYSDK_OFFSET(0xB7D8930)
#define P3D_RECT_SET_OFFSET UNITYSDK_OFFSET(0xB7D8A90)
#define P3D_RECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D8A70)

inline static constexpr unsigned int P3D_Rect_TypeDefinitionIndex = 8922;

struct alignas(4) P3D_Rect
{
	::System::Int32 XMin; // 0x10
	::System::Int32 XMax; // 0x14
	::System::Int32 YMin; // 0x18
	::System::Int32 YMax; // 0x1C

	::System::Void _ctor(::System::Int32 B4BAD1DC17EDC4FA, ::System::Int32 A76A5A2E4972F21C, ::System::Int32 B2B51C36EA3DC965, ::System::Int32 B3C9B4C390D72730)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_RECT__CTOR_OFFSET))(this, B4BAD1DC17EDC4FA, A76A5A2E4972F21C, B2B51C36EA3DC965, B3C9B4C390D72730);
	}

	/*
	::System::Boolean Overlaps(::P3D_Rect EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_Rect))((::PBYTE)hIl2Cpp + P3D_RECT_OVERLAPS_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Boolean get_IsSet()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RECT_GET_ISSET_OFFSET))(this);
	}

	::System::Void Set(::System::Int32 B4BAD1DC17EDC4FA, ::System::Int32 A76A5A2E4972F21C, ::System::Int32 B2B51C36EA3DC965, ::System::Int32 B3C9B4C390D72730)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_RECT_SET_OFFSET))(this, B4BAD1DC17EDC4FA, A76A5A2E4972F21C, B2B51C36EA3DC965, B3C9B4C390D72730);
	}

	::System::Int32 get_Width()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RECT_GET_WIDTH_OFFSET))(this);
	}

	/*
	::System::Void Add(::P3D_Rect E06BE1C1951878ED)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_Rect))((::PBYTE)hIl2Cpp + P3D_RECT_ADD_OFFSET))(this, E06BE1C1951878ED);
	}
	*/

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RECT_CLEAR_OFFSET))(this);
	}

	::System::Void Add_1(::System::Int32 AE85BEB920DDB903, ::System::Int32 F26FAF9DA41F6384)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_RECT_ADD_1_OFFSET))(this, AE85BEB920DDB903, F26FAF9DA41F6384);
	}

	::System::Void Add_2(::System::Int32 B4BAD1DC17EDC4FA, ::System::Int32 A76A5A2E4972F21C, ::System::Int32 B2B51C36EA3DC965, ::System::Int32 B3C9B4C390D72730)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_RECT_ADD_2_OFFSET))(this, B4BAD1DC17EDC4FA, A76A5A2E4972F21C, B2B51C36EA3DC965, B3C9B4C390D72730);
	}

	::System::Int32 get_Height()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_RECT_GET_HEIGHT_OFFSET))(this);
	}
};
