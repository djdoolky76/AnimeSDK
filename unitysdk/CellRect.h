#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System { class String; }

#define CELLRECT_CONTAINS_OFFSET UNITYSDK_OFFSET(0x9E35CF0)
#define CELLRECT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9E35730)
#define CELLRECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x9E354C0)
#define CELLRECT_EXPAND_OFFSET UNITYSDK_OFFSET(0x9E35A60)
#define CELLRECT_FROMMINSIZE_OFFSET UNITYSDK_OFFSET(0x9E35BA0)
#define CELLRECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9E35920)
#define CELLRECT_GET_CELLCOUNT_OFFSET UNITYSDK_OFFSET(0x9E356B0)
#define CELLRECT_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x9E35B50)
#define CELLRECT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x9E356F0)
#define CELLRECT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x9E355D0)
#define CELLRECT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x9E354F0)
#define CELLRECT_OVERLAPS_OFFSET UNITYSDK_OFFSET(0x9E35970)
#define CELLRECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E357A0)
#define CELLRECT__CTOR_OFFSET UNITYSDK_OFFSET(0x9E35960)
#define CELLRECT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E35C80)

inline static constexpr unsigned int CellRect_TypeDefinitionIndex = 23124;

struct alignas(4) CellRect
{
	::UnityEngine::Vector2Int Min; // 0x10
	::UnityEngine::Vector2Int Max; // 0x18

	::System::Void _ctor(::UnityEngine::Vector2Int B04B9FAB8C0083C9, ::UnityEngine::Vector2Int BE5CF0C79E86B7E6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CELLRECT__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}

	/*
	::System::Boolean Equals(::CellRect EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::CellRect))((::PBYTE)hIl2Cpp + CELLRECT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	static ::System::Boolean op_Inequality(::CellRect FCE701EDA934F910, ::CellRect EE5C8537E55DE083)
	{
		return ((::System::Boolean(*)(::CellRect, ::CellRect))((::PBYTE)hIl2Cpp + CELLRECT_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
	}
	*/

	/*
	static ::System::Boolean op_Equality(::CellRect FCE701EDA934F910, ::CellRect EE5C8537E55DE083)
	{
		return ((::System::Boolean(*)(::CellRect, ::CellRect))((::PBYTE)hIl2Cpp + CELLRECT_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
	}
	*/

	::System::Int32 get_CellCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CELLRECT_GET_CELLCOUNT_OFFSET))(this);
	}

	::UnityEngine::Vector2Int get_Size()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + CELLRECT_GET_SIZE_OFFSET))(this);
	}

	::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CELLRECT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CELLRECT_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CELLRECT_GETHASHCODE_OFFSET))(this);
	}

	/*
	::System::Boolean Overlaps(::CellRect EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::CellRect))((::PBYTE)hIl2Cpp + CELLRECT_OVERLAPS_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	::CellRect Expand(::System::Int32 FD8F9022F77992C4)
	{
		return ((::CellRect(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CELLRECT_EXPAND_OFFSET))(this, FD8F9022F77992C4);
	}
	*/

	::UnityEngine::Vector2 get_Center()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CELLRECT_GET_CENTER_OFFSET))(this);
	}

	/*
	static ::CellRect FromMinSize(::UnityEngine::Vector2Int B04B9FAB8C0083C9, ::UnityEngine::Vector2Int F0C4195D45FF4AC5)
	{
		return ((::CellRect(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CELLRECT_FROMMINSIZE_OFFSET))(B04B9FAB8C0083C9, F0C4195D45FF4AC5);
	}
	*/

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CELLRECT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	::System::Boolean Contains(::UnityEngine::Vector2Int ED5DAD3D97B5AF89)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CELLRECT_CONTAINS_OFFSET))(this, ED5DAD3D97B5AF89);
	}
};
