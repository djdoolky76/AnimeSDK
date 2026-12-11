#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class ParameterInfo; }
namespace XLua { class DelegateBridgeBase; }

#define XLUA_OBJECTTRANSLATOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9CFE040)
#define XLUA_OBJECTTRANSLATOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9CFE060)
#define XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_0_OFFSET UNITYSDK_OFFSET(0x9CFE270)
#define XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_1_OFFSET UNITYSDK_OFFSET(0x9CFE070)
#define XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_2_OFFSET UNITYSDK_OFFSET(0x9CFE130)
#define XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_3_OFFSET UNITYSDK_OFFSET(0x9CFE170)
#define XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_4_OFFSET UNITYSDK_OFFSET(0x9CFE230)
#define XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_5_OFFSET UNITYSDK_OFFSET(0x9CFE280)
#define XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_6_OFFSET UNITYSDK_OFFSET(0x9CFE290)
#define XLUA_OBJECTTRANSLATOR___C__GETDELEGATE_B__228_0_OFFSET UNITYSDK_OFFSET(0x9CFE2C0)

namespace XLua
{
	inline static constexpr unsigned int ObjectTranslator___c_TypeDefinitionIndex = 22772;

	class ObjectTranslator___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x90D8, 2);
		}
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Int32>** StaticGet___9__227_4()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x90E0, 2);
		}
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>** StaticGet___9__227_1()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x90E8, 2);
		}
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>** StaticGet___9__227_3()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x90F0, 2);
		}
		static ::System::Func_2<::XLua::DelegateBridgeBase*, ::System::Delegate*>** StaticGet___9__227_5()
		{
			return (::System::Func_2<::XLua::DelegateBridgeBase*, ::System::Delegate*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x90F8, 2);
		}
		static ::System::Func_2<::XLua::DelegateBridgeBase*, ::System::Delegate*>** StaticGet___9__227_0()
		{
			return (::System::Func_2<::XLua::DelegateBridgeBase*, ::System::Delegate*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x9100, 2);
		}
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Int32>** StaticGet___9__227_2()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x9108, 2);
		}
		static ::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>** StaticGet___9__227_6()
		{
			return (::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x9110, 2);
		}
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>** StaticGet___9__228_0()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ObjectTranslator___c_TypeDefinitionIndex)->GetStaticField(0x9118, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _getCreatorUsingGeneric_b__227_1(::System::Reflection::MethodInfo* BE07DDE78696B027)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_1_OFFSET))(this, BE07DDE78696B027);
		}

		::System::Int32 _getCreatorUsingGeneric_b__227_2(::System::Reflection::MethodInfo* BE07DDE78696B027)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_2_OFFSET))(this, BE07DDE78696B027);
		}

		::System::Boolean _getCreatorUsingGeneric_b__227_3(::System::Reflection::MethodInfo* BE07DDE78696B027)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_3_OFFSET))(this, BE07DDE78696B027);
		}

		::System::Int32 _getCreatorUsingGeneric_b__227_4(::System::Reflection::MethodInfo* BE07DDE78696B027)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_4_OFFSET))(this, BE07DDE78696B027);
		}

		::System::Delegate* _getCreatorUsingGeneric_b__227_0(::XLua::DelegateBridgeBase* EFF1A49B2A0B062F)
		{
			return ((::System::Delegate*(*)(::PVOID, ::XLua::DelegateBridgeBase*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Delegate* _getCreatorUsingGeneric_b__227_5(::XLua::DelegateBridgeBase* EFF1A49B2A0B062F)
		{
			return ((::System::Delegate*(*)(::PVOID, ::XLua::DelegateBridgeBase*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_5_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Type* _getCreatorUsingGeneric_b__227_6(::System::Reflection::ParameterInfo* F0FF8233043AC275)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Reflection::ParameterInfo*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETCREATORUSINGGENERIC_B__227_6_OFFSET))(this, F0FF8233043AC275);
		}

		::System::Boolean _getDelegate_b__228_0(::System::Reflection::MethodInfo* BE07DDE78696B027)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__GETDELEGATE_B__228_0_OFFSET))(this, BE07DDE78696B027);
		}
	};
}
