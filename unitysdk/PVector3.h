#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define PVECTOR3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xBE422A0)
#define PVECTOR3_EQUALS_2_OFFSET UNITYSDK_OFFSET(0xBE42130)
#define PVECTOR3_EQUALS_OFFSET UNITYSDK_OFFSET(0xBE41E70)
#define PVECTOR3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xBE431E0)
#define PVECTOR3_GET_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0xBE42870)
#define PVECTOR3_NORMALIZE_OFFSET UNITYSDK_OFFSET(0xBE42630)
#define PVECTOR3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xBE42520)
#define PVECTOR3_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0xBE42410)
#define PVECTOR3_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0xBE430E0)
#define PVECTOR3_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0xBE42E20)
#define PVECTOR3_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBE42C20)
#define PVECTOR3_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xBE43010)
#define PVECTOR3_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xBE42B30)
#define PVECTOR3_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0xBE42D20)
#define PVECTOR3_OP_INEQUALITY_2_OFFSET UNITYSDK_OFFSET(0xBE434C0)
#define PVECTOR3_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBE42990)
#define PVECTOR3_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0xBE42F20)
#define PVECTOR3_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xBE428A0)
#define PVECTOR3_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xBE433B0)
#define PVECTOR3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE43250)
#define PVECTOR3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBE42C00)
#define PVECTOR3__CTOR_2_OFFSET UNITYSDK_OFFSET(0xBE42510)
#define PVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xBE42A90)
#define PVECTOR3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE42AB0)

inline static constexpr unsigned int PVector3_TypeDefinitionIndex = 10912;

struct alignas(4) PVector3
{
	::System::Single x; // 0x10
	::System::Single y; // 0x14
	::System::Single z; // 0x18

	::System::Void _ctor(::UnityEngine::Vector3 A673A861093A5BEF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PVECTOR3__CTOR_OFFSET))(this, A673A861093A5BEF);
	}

	/*
	::System::Void _ctor_1(::PVector3 A673A861093A5BEF)
	{
		return ((::System::Void(*)(::PVOID, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3__CTOR_1_OFFSET))(this, A673A861093A5BEF);
	}
	*/

	::System::Void _ctor_2(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR3__CTOR_2_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
	}

	::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PVECTOR3_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
	}

	/*
	static ::PVector3 op_Division(::PVector3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
	{
		return ((::PVector3(*)(::PVector3, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR3_OP_DIVISION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector3 op_Addition(::PVector3 AFCA99D64D1661F2, ::PVector3 F80D0E884F6BF686)
	{
		return ((::PVector3(*)(::PVector3, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	::PVector3 Normalize()
	{
		return ((::PVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR3_NORMALIZE_OFFSET))(this);
	}
	*/

	/*
	static ::System::Boolean op_Inequality(::PVector3 AFCA99D64D1661F2, ::PVector3 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector3, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	/*
	static ::UnityEngine::Vector3 op_Implicit(::PVector3 A1602CC9D020D358)
	{
		return ((::UnityEngine::Vector3(*)(::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_IMPLICIT_OFFSET))(A1602CC9D020D358);
	}
	*/

	::System::Boolean Equals_1(::UnityEngine::Vector3 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PVECTOR3_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
	}

	/*
	static ::System::Boolean op_Equality(::PVector3 AFCA99D64D1661F2, ::UnityEngine::Vector3 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Inequality_1(::PVector3 AFCA99D64D1661F2, ::UnityEngine::Vector3 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_INEQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector3 op_Multiply(::PVector3 AFCA99D64D1661F2, ::System::Single F80D0E884F6BF686)
	{
		return ((::PVector3(*)(::PVector3, ::System::Single))((::PBYTE)hIl2Cpp + PVECTOR3_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	::System::Boolean Equals_2(::PVector3 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	static ::PVector3 op_Multiply_1(::System::Single AFCA99D64D1661F2, ::PVector3 F80D0E884F6BF686)
	{
		return ((::PVector3(*)(::System::Single, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector3 op_Implicit_1(::UnityEngine::Vector3 EA22924C70403BEB)
	{
		return ((::PVector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_IMPLICIT_1_OFFSET))(EA22924C70403BEB);
	}
	*/

	::System::Single get_Magnitude()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR3_GET_MAGNITUDE_OFFSET))(this);
	}

	/*
	static ::System::Boolean op_Equality_1(::UnityEngine::Vector3 AFCA99D64D1661F2, ::PVector3 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_EQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR3_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PVECTOR3_TOSTRING_OFFSET))(this);
	}

	/*
	static ::System::Boolean op_Equality_2(::PVector3 AFCA99D64D1661F2, ::PVector3 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PVector3, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_EQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PVector3 op_Subtraction(::PVector3 AFCA99D64D1661F2, ::PVector3 F80D0E884F6BF686)
	{
		return ((::PVector3(*)(::PVector3, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Inequality_2(::UnityEngine::Vector3 AFCA99D64D1661F2, ::PVector3 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::PVector3))((::PBYTE)hIl2Cpp + PVECTOR3_OP_INEQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/
};
