#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Linq::Expressions { class ConstantExpression; }
namespace System::Linq::Expressions { class DefaultExpression; }

#define SYSTEM_LINQ_EXPRESSIONS_UTILS_CONSTANT_1_OFFSET UNITYSDK_OFFSET(0x145B2D10)
#define SYSTEM_LINQ_EXPRESSIONS_UTILS_CONSTANT_OFFSET UNITYSDK_OFFSET(0x14589000)
#define SYSTEM_LINQ_EXPRESSIONS_UTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x145B2510)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int Utils_TypeDefinitionIndex = 55131;

	class Utils : public ::System::Object
	{
	public:
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_Null()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x259D8, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultDecimal()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x259E0, 2);
		}
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_3()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x259E8, 2);
		}
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_false()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x259F0, 2);
		}
		static ::System::Object** StaticGet_BoxedTrue()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x259F8, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultUInt64()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A00, 2);
		}
		static ::System::Object** StaticGet_BoxedFalse()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A08, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultInt16()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A10, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultByte()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A18, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultDouble()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A20, 2);
		}
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_true()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A28, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultDateTime()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A30, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultChar()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A38, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultInt64()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A40, 2);
		}
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_1()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A48, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultUInt16()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A50, 2);
		}
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_0()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A58, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultSingle()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A60, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultSByte()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A68, 2);
		}
		static ::System::Linq::Expressions::DefaultExpression** StaticGet_Empty()
		{
			return (::System::Linq::Expressions::DefaultExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A70, 2);
		}
		static ::System::Object** StaticGet_BoxedDefaultUInt32()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A78, 2);
		}
		static ::System::Object** StaticGet_BoxedInt2()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A80, 2);
		}
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_2()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A88, 2);
		}
		static ::System::Object** StaticGet_BoxedIntM1()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A90, 2);
		}
		static ::System::Object** StaticGet_BoxedInt3()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25A98, 2);
		}
		static ::System::Object** StaticGet_BoxedInt0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25AA0, 2);
		}
		static ::System::Object** StaticGet_BoxedInt1()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25AA8, 2);
		}
		static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_m1()
		{
			return (::System::Linq::Expressions::ConstantExpression**)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0x25AB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_UTILS__CCTOR_OFFSET))();
		}

		static ::System::Linq::Expressions::ConstantExpression* Constant(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Linq::Expressions::ConstantExpression*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_UTILS_CONSTANT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Linq::Expressions::ConstantExpression* Constant_1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Linq::Expressions::ConstantExpression*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_UTILS_CONSTANT_1_OFFSET))(E195662459BB85EA);
		}
	};
}
