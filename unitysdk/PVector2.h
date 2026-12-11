#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace System { class String; }

#define PVECTOR2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xCAA8540)
#define PVECTOR2_EQUALS_2_OFFSET UNITYSDK_OFFSET(0xCAA8460)
#define PVECTOR2_EQUALS_OFFSET UNITYSDK_OFFSET(0xCAA8270)
#define PVECTOR2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCAA8BD0)
#define PVECTOR2_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0xCAA8D00)
#define PVECTOR2_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xCAA90B0)
#define PVECTOR2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xCAA8F50)
#define PVECTOR2_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0xCAA8970)
#define PVECTOR2_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0xCAA8890)
#define PVECTOR2_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0xCAA9450)
#define PVECTOR2_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCAA8620)
#define PVECTOR2_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xCAA8A50)
#define PVECTOR2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xCAA87E0)
#define PVECTOR2_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0xCAA8AF0)
#define PVECTOR2_OP_INEQUALITY_2_OFFSET UNITYSDK_OFFSET(0xCAA8C20)
#define PVECTOR2_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCAA8700)
#define PVECTOR2_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0xCAA9280)
#define PVECTOR2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xCAA8E70)
#define PVECTOR2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xCAA9360)
#define PVECTOR2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCAA8D20)
#define PVECTOR2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCAA8E60)
#define PVECTOR2__CTOR_2_OFFSET UNITYSDK_OFFSET(0xCAA9530)
#define PVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA8880)
#define PVECTOR2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCAA9040)

inline static constexpr unsigned int PVector2_TypeDefinitionIndex = 1625;

struct alignas(4) PVector2
{
	::System::Single x; // 0x10
	::System::Single y; // 0x14

	::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR2__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Void _ctor_1(::UnityEngine::Vector2 E7DC3DBFD92E2696)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PVECTOR2__CTOR_1_OFFSET))(this, E7DC3DBFD92E2696);
	}

	/*
	::System::Void _ctor_2(::PVector2 E7DC3DBFD92E2696)
	{
		return ((::System::Void(*)(::PVOID, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2__CTOR_2_OFFSET))(this, E7DC3DBFD92E2696);
	}
	*/

	::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PVECTOR2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
	}

	/*
	static ::System::Boolean op_Equality(::PVector2 AFCA99D64D1661F2, ::UnityEngine::Vector2 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Boolean Equals_1(::UnityEngine::Vector2 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PVECTOR2_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
	}

	/*
	static ::System::Boolean op_Inequality(::UnityEngine::Vector2 AFCA99D64D1661F2, ::PVector2 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::UnityEngine::Vector2 op_Implicit(::PVector2 A1602CC9D020D358)
	{
		return ((::UnityEngine::Vector2(*)(::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_IMPLICIT_OFFSET))(A1602CC9D020D358);
	}
	*/

	/*
	::System::Boolean Equals_2(::PVector2 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	static ::PVector2 op_Division(::PVector2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::PVector2, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR2_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector2 op_Implicit_1(::UnityEngine::Vector2 EA22924C70403BEB)
	{
		return ((::PVector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
	}
	*/

	/*
	static ::System::Boolean op_Inequality_1(::PVector2 AFCA99D64D1661F2, ::PVector2 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_INEQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean op_Inequality_2(::PVector2 AFCA99D64D1661F2, ::UnityEngine::Vector2 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_INEQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Single get_Magnitude()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2_GET_MAGNITUDE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2_TOSTRING_OFFSET))(this);
	}

	/*
	static ::System::Boolean op_Equality_1(::PVector2 AFCA99D64D1661F2, ::PVector2 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector2, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_EQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector2 op_Multiply(::System::Single AFCA99D64D1661F2, ::PVector2 F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::System::Single, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector2 op_Addition(::PVector2 AFCA99D64D1661F2, ::PVector2 F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::PVector2, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	/*
	::PVector2 Normalize()
	{
		return ((::PVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR2_NORMALIZE_OFFSET))(this);
	}
	*/

	/*
	static ::PVector2 op_Subtraction(::PVector2 AFCA99D64D1661F2, ::PVector2 F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::PVector2, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Equality_2(::UnityEngine::Vector2 AFCA99D64D1661F2, ::PVector2 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::PVector2))((::PBYTE)hIl2Cpp + PVECTOR2_OP_EQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector2 op_Multiply_1(::PVector2 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
	{
		return ((::PVector2(*)(::PVector2, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR2_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/
};
