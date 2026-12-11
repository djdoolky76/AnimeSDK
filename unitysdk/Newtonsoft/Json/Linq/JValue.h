#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Linq/JToken.h"
#include "unitysdk/Newtonsoft/Json/Linq/JTokenType.h"
#include "unitysdk/System/Linq/Expressions/ExpressionType.h"
#include "unitysdk/System/TypeCode.h"
#include "unitysdk/System/Numerics/BigInteger.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/TimeSpan.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace Newtonsoft::Json::Linq { class JsonCloneSettings; }
namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { class Uri; }
namespace System::Dynamic { class DynamicMetaObject; }
namespace System::Linq::Expressions { class Expression; }

#define NEWTONSOFT_JSON_LINQ_JVALUE_CLONETOKEN_OFFSET UNITYSDK_OFFSET(0x14482630)
#define NEWTONSOFT_JSON_LINQ_JVALUE_COMPAREBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x144820C0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_COMPAREFLOAT_OFFSET UNITYSDK_OFFSET(0x14480CB0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14481ED0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_COMPARE_OFFSET UNITYSDK_OFFSET(0x1447FEF0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CREATECOMMENT_OFFSET UNITYSDK_OFFSET(0x14483470)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CREATENULL_OFFSET UNITYSDK_OFFSET(0x14481D90)
#define NEWTONSOFT_JSON_LINQ_JVALUE_CREATEUNDEFINED_OFFSET UNITYSDK_OFFSET(0x14483430)
#define NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14481C20)
#define NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14481BB0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14481DD0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETMETAOBJECT_OFFSET UNITYSDK_OFFSET(0x14481DF0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETSTRINGVALUETYPE_OFFSET UNITYSDK_OFFSET(0x14482560)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GETVALUETYPE_OFFSET UNITYSDK_OFFSET(0x14481800)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GET_HASVALUES_OFFSET UNITYSDK_OFFSET(0x14480C70)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14482490)
#define NEWTONSOFT_JSON_LINQ_JVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14482620)
#define NEWTONSOFT_JSON_LINQ_JVALUE_OPERATION_OFFSET UNITYSDK_OFFSET(0x144826D0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1447FEA0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x144830F0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x144824B0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x14482670)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x14481750)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x14482090)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x14481780)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x144831E0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x144826A0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x14480C40)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x14483510)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x14480C80)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x144825F0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x144824A0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x14480AF0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x14480D90)
#define NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x14482530)
#define NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14480C10)
#define NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_2_OFFSET UNITYSDK_OFFSET(0x14480B30)
#define NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14480B20)
#define NEWTONSOFT_JSON_LINQ_JVALUE_VALUESEQUALS_OFFSET UNITYSDK_OFFSET(0x144834C0)
#define NEWTONSOFT_JSON_LINQ_JVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x14480DC0)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_10_OFFSET UNITYSDK_OFFSET(0x14483190)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_11_OFFSET UNITYSDK_OFFSET(0x14483210)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_12_OFFSET UNITYSDK_OFFSET(0x14483260)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_13_OFFSET UNITYSDK_OFFSET(0x144832B0)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_14_OFFSET UNITYSDK_OFFSET(0x14483540)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14481A20)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14481C70)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14481CC0)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14481F00)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14482040)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_6_OFFSET UNITYSDK_OFFSET(0x14482360)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_7_OFFSET UNITYSDK_OFFSET(0x144819E0)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_8_OFFSET UNITYSDK_OFFSET(0x144824E0)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_9_OFFSET UNITYSDK_OFFSET(0x14482580)
#define NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x144817C0)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JValue_TypeDefinitionIndex = 55545;

	class JValue : public ::Newtonsoft::Json::Linq::JToken
	{
	public:
		::System::Object* _value; // 0x30
		::Newtonsoft::Json::Linq::JTokenType _valueType; // 0x38

		::System::Void _ctor(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_2(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_3(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_4(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_4_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_5(::System::Guid E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_5_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_6(::Newtonsoft::Json::Linq::JValue* EA7DFFDE8620248D, ::Newtonsoft::Json::Linq::JsonCloneSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Linq::JValue*, ::Newtonsoft::Json::Linq::JsonCloneSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_6_OFFSET))(this, EA7DFFDE8620248D, A2EE92131F221271);
		}

		::System::Void _ctor_7(::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Linq::JTokenType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Linq::JTokenType))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_7_OFFSET))(this, E195662459BB85EA, F001312809ED3B48);
		}

		::System::Void _ctor_8(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_8_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_9(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_9_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_10(::System::TimeSpan E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_10_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_11(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_11_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_12(::System::DateTimeOffset E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTimeOffset))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_12_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_13(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Decimal))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_13_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_14(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE__CTOR_14_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 System_IComparable_CompareTo(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt16(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::String* ToString(::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_OFFSET))(this, B3F8F3EB8FDB9791);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_1_OFFSET))(this);
		}

		::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Boolean get_HasValues()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_GET_HASVALUES_OFFSET))(this);
		}

		::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::SByte(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Int32 CompareFloat(::System::Object* B21058B270ED53BB, ::System::Object* B039AA41AA52FD33)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_COMPAREFLOAT_OFFSET))(B21058B270ED53BB, B039AA41AA52FD33);
		}

		::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Void WriteTo(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* A1261D74D77B42E1)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_WRITETO_OFFSET))(this, B206610914361C19, A1261D74D77B42E1);
		}

		::System::Char System_IConvertible_ToChar(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Char(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Decimal System_IConvertible_ToDecimal(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Decimal(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::Newtonsoft::Json::Linq::JValue* CreateNull()
		{
			return ((::Newtonsoft::Json::Linq::JValue*(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_CREATENULL_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_GETHASHCODE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* GetMetaObject(::System::Linq::Expressions::Expression* A45CB6BAABFE5407)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_GETMETAOBJECT_OFFSET))(this, A45CB6BAABFE5407);
		}

		::System::Int32 CompareTo(::Newtonsoft::Json::Linq::JValue* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::Newtonsoft::Json::Linq::JValue*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_COMPARETO_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::DateTime System_IConvertible_ToDateTime(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Int32 Compare(::Newtonsoft::Json::Linq::JTokenType A305C6D1845B2700, ::System::Object* B21058B270ED53BB, ::System::Object* B039AA41AA52FD33)
		{
			return ((::System::Int32(*)(::Newtonsoft::Json::Linq::JTokenType, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_COMPARE_OFFSET))(A305C6D1845B2700, B21058B270ED53BB, B039AA41AA52FD33);
		}

		static ::System::Int32 CompareBigInteger(::System::Numerics::BigInteger A9B7BEB1A5E63B75, ::System::Object* E7B3040BE72F978B)
		{
			return ((::System::Int32(*)(::System::Numerics::BigInteger, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_COMPAREBIGINTEGER_OFFSET))(A9B7BEB1A5E63B75, E7B3040BE72F978B);
		}

		::Newtonsoft::Json::Linq::JTokenType get_Type()
		{
			return ((::Newtonsoft::Json::Linq::JTokenType(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_GET_TYPE_OFFSET))(this);
		}

		::System::Object* System_IConvertible_ToType(::System::Type* ED878625F8B0F257, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET))(this, ED878625F8B0F257, B6C1F58957DAAAF5);
		}

		::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::String* ToString_2(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_TOSTRING_2_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		static ::Newtonsoft::Json::Linq::JTokenType GetStringValueType(::System::Nullable_1<::Newtonsoft::Json::Linq::JTokenType> E8EE855F8FC58C4C)
		{
			return ((::Newtonsoft::Json::Linq::JTokenType(*)(::System::Nullable_1<::Newtonsoft::Json::Linq::JTokenType>))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_GETSTRINGVALUETYPE_OFFSET))(E8EE855F8FC58C4C);
		}

		::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Single(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_GET_VALUE_OFFSET))(this);
		}

		::Newtonsoft::Json::Linq::JToken* CloneToken(::Newtonsoft::Json::Linq::JsonCloneSettings* A2EE92131F221271)
		{
			return ((::Newtonsoft::Json::Linq::JToken*(*)(::PVOID, ::Newtonsoft::Json::Linq::JsonCloneSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_CLONETOKEN_OFFSET))(this, A2EE92131F221271);
		}

		::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Byte(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int16(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Boolean Operation(::System::Linq::Expressions::ExpressionType AB15D141AA907F63, ::System::Object* B21058B270ED53BB, ::System::Object* B039AA41AA52FD33, ::System::Object*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Linq::Expressions::ExpressionType, ::System::Object*, ::System::Object*, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_OPERATION_OFFSET))(AB15D141AA907F63, B21058B270ED53BB, B039AA41AA52FD33, EA4F97DD668BF1E6);
		}

		static ::Newtonsoft::Json::Linq::JTokenType GetValueType(::System::Nullable_1<::Newtonsoft::Json::Linq::JTokenType> E8EE855F8FC58C4C, ::System::Object* E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Linq::JTokenType(*)(::System::Nullable_1<::Newtonsoft::Json::Linq::JTokenType>, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_GETVALUETYPE_OFFSET))(E8EE855F8FC58C4C, E195662459BB85EA);
		}

		::System::TypeCode System_IConvertible_GetTypeCode()
		{
			return ((::System::TypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_GETTYPECODE_OFFSET))(this);
		}

		::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Double(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::Newtonsoft::Json::Linq::JValue* CreateUndefined()
		{
			return ((::Newtonsoft::Json::Linq::JValue*(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_CREATEUNDEFINED_OFFSET))();
		}

		static ::Newtonsoft::Json::Linq::JValue* CreateComment(::System::String* E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Linq::JValue*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_CREATECOMMENT_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean Equals_1(::Newtonsoft::Json::Linq::JValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Linq::JValue*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Boolean ValuesEquals(::Newtonsoft::Json::Linq::JValue* A718FDDE4D3BD62B, ::Newtonsoft::Json::Linq::JValue* B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Linq::JValue*, ::Newtonsoft::Json::Linq::JValue*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_VALUESEQUALS_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int64(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JVALUE_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET))(this, B6C1F58957DAAAF5);
		}
	};
}
