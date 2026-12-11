#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }
namespace System { class String; }

#define PCOLOR_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x986EC10)
#define PCOLOR_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x986EDD0)
#define PCOLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x986E8F0)
#define PCOLOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x986F300)
#define PCOLOR_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x986F3A0)
#define PCOLOR_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x986E7F0)
#define PCOLOR_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0x986F100)
#define PCOLOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x986E6F0)
#define PCOLOR_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x986FA90)
#define PCOLOR_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x986F700)
#define PCOLOR_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x986F200)
#define PCOLOR_OP_INEQUALITY_2_OFFSET UNITYSDK_OFFSET(0x986F600)
#define PCOLOR_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x986F000)
#define PCOLOR_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x986F4F0)
#define PCOLOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x986F7B0)
#define PCOLOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x986F4D0)
#define PCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x986F4B0)
#define PCOLOR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x986EF90)

inline static constexpr unsigned int PColor_TypeDefinitionIndex = 21885;

struct alignas(4) PColor
{
	::System::Single r; // 0x10
	::System::Single g; // 0x14
	::System::Single b; // 0x18
	::System::Single a; // 0x1C

	::System::Void _ctor(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCOLOR__CTOR_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
	}

	::System::Void _ctor_1(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCOLOR__CTOR_1_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0);
	}

	/*
	static ::System::Boolean op_Equality(::PColor AFCA99D64D1661F2, ::PColor F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PColor, ::PColor))((::PBYTE)hIl2Cpp + PCOLOR_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Equality_1(::UnityEngine::Color AFCA99D64D1661F2, ::PColor F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Color, ::PColor))((::PBYTE)hIl2Cpp + PCOLOR_OP_EQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PCOLOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::String* __iFixBaseProxy_ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCOLOR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
	}

	/*
	static ::System::Boolean op_Inequality(::PColor AFCA99D64D1661F2, ::PColor F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PColor, ::PColor))((::PBYTE)hIl2Cpp + PCOLOR_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Equality_2(::PColor AFCA99D64D1661F2, ::UnityEngine::Color F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PColor, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + PCOLOR_OP_EQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	::System::Boolean Equals_1(::PColor EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::PColor))((::PBYTE)hIl2Cpp + PCOLOR_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	static ::System::Boolean op_Inequality_1(::PColor AFCA99D64D1661F2, ::UnityEngine::Color F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::PColor, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + PCOLOR_OP_INEQUALITY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCOLOR_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::PColor op_Addition(::PColor AFCA99D64D1661F2, ::PColor F80D0E884F6BF686)
	{
		return ((::PColor(*)(::PColor, ::PColor))((::PBYTE)hIl2Cpp + PCOLOR_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	::System::Boolean Equals_2(::UnityEngine::Color EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + PCOLOR_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
	}

	/*
	static ::PColor op_Subtraction(::PColor AFCA99D64D1661F2, ::PColor F80D0E884F6BF686)
	{
		return ((::PColor(*)(::PColor, ::PColor))((::PBYTE)hIl2Cpp + PCOLOR_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::System::Boolean op_Inequality_2(::UnityEngine::Color AFCA99D64D1661F2, ::PColor F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::UnityEngine::Color, ::PColor))((::PBYTE)hIl2Cpp + PCOLOR_OP_INEQUALITY_2_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::PColor op_Implicit(::UnityEngine::Color EA22924C70403BEB)
	{
		return ((::PColor(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + PCOLOR_OP_IMPLICIT_OFFSET))(EA22924C70403BEB);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCOLOR_TOSTRING_OFFSET))(this);
	}

	/*
	static ::UnityEngine::Color op_Implicit_1(::PColor A1602CC9D020D358)
	{
		return ((::UnityEngine::Color(*)(::PColor))((::PBYTE)hIl2Cpp + PCOLOR_OP_IMPLICIT_1_OFFSET))(A1602CC9D020D358);
	}
	*/
};
