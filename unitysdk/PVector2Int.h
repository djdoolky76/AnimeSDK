#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PVector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class Object; }
namespace System { class String; }

#define PVECTOR2INT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA6E6E30)
#define PVECTOR2INT_EQUALS_2_OFFSET UNITYSDK_OFFSET(0xA6E74A0)
#define PVECTOR2INT_EQUALS_OFFSET UNITYSDK_OFFSET(0xA6E6820)
#define PVECTOR2INT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA6E76E0)
#define PVECTOR2INT_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0xA6E6BB0)
#define PVECTOR2INT_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xA6E69D0)
#define PVECTOR2INT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xA6E72F0)
#define PVECTOR2INT_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0xA6E7210)
#define PVECTOR2INT_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0xA6E6D70)
#define PVECTOR2INT_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0xA6E6EE0)
#define PVECTOR2INT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xA6E68D0)
#define PVECTOR2INT_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xA6E7170)
#define PVECTOR2INT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xA6E70D0)
#define PVECTOR2INT_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0xA6E6CC0)
#define PVECTOR2INT_OP_INEQUALITY_2_OFFSET UNITYSDK_OFFSET(0xA6E7630)
#define PVECTOR2INT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xA6E6770)
#define PVECTOR2INT_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0xA6E73C0)
#define PVECTOR2INT_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xA6E6BE0)
#define PVECTOR2INT_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xA6E6690)
#define PVECTOR2INT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA6E6F90)
#define PVECTOR2INT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA6E70C0)
#define PVECTOR2INT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xA6E6760)
#define PVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E6E20)
#define PVECTOR2INT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA6E6980)

inline static constexpr unsigned int PVector2Int_TypeDefinitionIndex = 25751;

struct alignas(4) PVector2Int
{
	::System::Int32 x; // 0x10
	::System::Int32 y; // 0x14

	/*
	::System::Void _ctor(::PVector2Int E7DC3DBFD92E2696)
	{
		return ((::System::Void(*)(::PVOID, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT__CTOR_OFFSET))(this, E7DC3DBFD92E2696);
	}
	*/

	::System::Void _ctor_1(::UnityEngine::Vector2Int E7DC3DBFD92E2696)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT__CTOR_1_OFFSET))(this, E7DC3DBFD92E2696);
	}

	::System::Void _ctor_2(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PVECTOR2INT__CTOR_2_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	/*
	static ::PVector2Int op_Subtraction(::PVector2Int AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::PVector2Int(*)(::PVector2Int, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Inequality(::PVector2Int AFCA99D64D1661F2, ::UnityEngine::Vector2Int F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Boolean Equals(::UnityEngine::Vector2Int EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2INT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	/*
	static ::System::Boolean op_Equality(::PVector2Int AFCA99D64D1661F2, ::UnityEngine::Vector2Int F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::PVector2 Normalize()
	{
		return ((::PVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2INT_NORMALIZE_OFFSET))(this);
	}

	/*
	static ::System::Boolean op_Inequality_1(::UnityEngine::Vector2Int AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_INEQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Equality_1(::UnityEngine::Vector2Int AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_EQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector2 op_Multiply(::PVector2Int AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::PVector2Int, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	::System::Boolean Equals_1(::PVector2Int EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2INT_TOSTRING_OFFSET))(this);
	}

	/*
	static ::UnityEngine::Vector2Int op_Implicit(::PVector2Int A1602CC9D020D358)
	{
		return ((::UnityEngine::Vector2Int(*)(::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_IMPLICIT_OFFSET))(A1602CC9D020D358);
	}
	*/

	/*
	static ::PVector2Int op_Implicit_1(::UnityEngine::Vector2Int EA22924C70403BEB)
	{
		return ((::PVector2Int(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
	}
	*/

	/*
	static ::PVector2 op_Division(::PVector2Int AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::PVector2Int, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Single get_Magnitude()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2INT_GET_MAGNITUDE_OFFSET))(this);
	}

	/*
	static ::PVector2Int op_Addition(::PVector2Int AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::PVector2Int(*)(::PVector2Int, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Equality_2(::PVector2Int AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2Int, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_EQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector2 op_Multiply_1(::System::Single AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::System::Single, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Boolean Equals_2(::System::Object* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PVECTOR2INT_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
	}

	/*
	static ::System::Boolean op_Inequality_2(::PVector2Int AFCA99D64D1661F2, ::PVector2Int F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2Int, ::PVector2Int))((::PBYTE)hIl2Cpp + PVECTOR2INT_OP_INEQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2INT_GETHASHCODE_OFFSET))(this);
	}
};
