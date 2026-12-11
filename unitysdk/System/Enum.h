#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/TypeCode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Enum_EnumResult.h"

namespace System { class Array; }
namespace System { class Enum_ValuesAndNames; }
namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_ENUM_COMPARETO_OFFSET UNITYSDK_OFFSET(0x142337A0)
#define SYSTEM_ENUM_EQUALS_OFFSET UNITYSDK_OFFSET(0x14232960)
#define SYSTEM_ENUM_FORMAT_OFFSET UNITYSDK_OFFSET(0x14233980)
#define SYSTEM_ENUM_GETCACHEDVALUESANDNAMES_OFFSET UNITYSDK_OFFSET(0x14232020)
#define SYSTEM_ENUM_GETENUMVALUESANDNAMES_OFFSET UNITYSDK_OFFSET(0x14231830)
#define SYSTEM_ENUM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x142347B0)
#define SYSTEM_ENUM_GETNAMES_OFFSET UNITYSDK_OFFSET(0x14231C60)
#define SYSTEM_ENUM_GETNAME_OFFSET UNITYSDK_OFFSET(0x14233920)
#define SYSTEM_ENUM_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x142333E0)
#define SYSTEM_ENUM_GETUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x142329D0)
#define SYSTEM_ENUM_GETVALUES_OFFSET UNITYSDK_OFFSET(0x14233F70)
#define SYSTEM_ENUM_GETVALUE_OFFSET UNITYSDK_OFFSET(0x14230B40)
#define SYSTEM_ENUM_GET_HASHCODE_OFFSET UNITYSDK_OFFSET(0x14234830)
#define SYSTEM_ENUM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14233F60)
#define SYSTEM_ENUM_HASFLAG_OFFSET UNITYSDK_OFFSET(0x142348F0)
#define SYSTEM_ENUM_INTERNALBOXENUM_OFFSET UNITYSDK_OFFSET(0x142305A0)
#define SYSTEM_ENUM_INTERNALCOMPARETO_OFFSET UNITYSDK_OFFSET(0x14230EF0)
#define SYSTEM_ENUM_INTERNALFLAGSFORMAT_OFFSET UNITYSDK_OFFSET(0x14231DD0)
#define SYSTEM_ENUM_INTERNALFORMATTEDHEXSTRING_OFFSET UNITYSDK_OFFSET(0x142322E0)
#define SYSTEM_ENUM_INTERNALFORMAT_OFFSET UNITYSDK_OFFSET(0x14230C40)
#define SYSTEM_ENUM_INTERNALGETNAMES_OFFSET UNITYSDK_OFFSET(0x14234DA0)
#define SYSTEM_ENUM_INTERNALGETUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x142345A0)
#define SYSTEM_ENUM_INTERNALGETVALUES_OFFSET UNITYSDK_OFFSET(0x14232790)
#define SYSTEM_ENUM_INTERNALHASFLAG_OFFSET UNITYSDK_OFFSET(0x14234AD0)
#define SYSTEM_ENUM_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x142335A0)
#define SYSTEM_ENUM_PARSE_1_OFFSET UNITYSDK_OFFSET(0x14230DE0)
#define SYSTEM_ENUM_PARSE_OFFSET UNITYSDK_OFFSET(0x14230D60)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x14233600)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x14230BC0)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x14234060)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x14232170)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x14230AB0)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x142340E0)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x14233FD0)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x142328D0)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x14230CE0)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x14231860)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x14234DC0)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x14234050)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x14232260)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x14234520)
#define SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x14230E70)
#define SYSTEM_ENUM_TOOBJECT_10_OFFSET UNITYSDK_OFFSET(0x14234C80)
#define SYSTEM_ENUM_TOOBJECT_1_OFFSET UNITYSDK_OFFSET(0x14230990)
#define SYSTEM_ENUM_TOOBJECT_2_OFFSET UNITYSDK_OFFSET(0x14230F00)
#define SYSTEM_ENUM_TOOBJECT_3_OFFSET UNITYSDK_OFFSET(0x14231B40)
#define SYSTEM_ENUM_TOOBJECT_4_OFFSET UNITYSDK_OFFSET(0x142327B0)
#define SYSTEM_ENUM_TOOBJECT_5_OFFSET UNITYSDK_OFFSET(0x142332C0)
#define SYSTEM_ENUM_TOOBJECT_6_OFFSET UNITYSDK_OFFSET(0x14233680)
#define SYSTEM_ENUM_TOOBJECT_7_OFFSET UNITYSDK_OFFSET(0x14234400)
#define SYSTEM_ENUM_TOOBJECT_8_OFFSET UNITYSDK_OFFSET(0x14234B60)
#define SYSTEM_ENUM_TOOBJECT_9_OFFSET UNITYSDK_OFFSET(0x14232A30)
#define SYSTEM_ENUM_TOOBJECT_OFFSET UNITYSDK_OFFSET(0x14230870)
#define SYSTEM_ENUM_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14234160)
#define SYSTEM_ENUM_TOSTRING_2_OFFSET UNITYSDK_OFFSET(0x14234840)
#define SYSTEM_ENUM_TOSTRING_3_OFFSET UNITYSDK_OFFSET(0x14234170)
#define SYSTEM_ENUM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1420DF10)
#define SYSTEM_ENUM_TOUINT64_OFFSET UNITYSDK_OFFSET(0x14231CC0)
#define SYSTEM_ENUM_TRYPARSEENUM_OFFSET UNITYSDK_OFFSET(0x14231060)
#define SYSTEM_ENUM_TRYPARSE_3_OFFSET UNITYSDK_OFFSET(0x14234860)
#define SYSTEM_ENUM_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x14231020)
#define SYSTEM_ENUM__CCTOR_OFFSET UNITYSDK_OFFSET(0x142348A0)
#define SYSTEM_ENUM__CTOR_OFFSET UNITYSDK_OFFSET(0x14233F50)

namespace System
{
	inline static constexpr unsigned int Enum_TypeDefinitionIndex = 42363;

	class Enum : public ::System::ValueType
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_enumSeperatorCharArray()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Enum_TypeDefinitionIndex)->GetStaticField(0x2C608, 2);
		}
		// static const ::System::String* enumSeperator; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_ENUM__CCTOR_OFFSET))();
		}

		static ::System::Object* InternalBoxEnum(::System::RuntimeType* EE10EA112ED07760, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::RuntimeType*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALBOXENUM_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		static ::System::Object* ToObject(::System::Type* EE10EA112ED07760, ::System::Int16 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		static ::System::Object* ToObject_1(::System::Type* EE10EA112ED07760, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_1_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::Decimal System_IConvertible_ToDecimal(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Decimal(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Byte(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOSTRING_OFFSET))(this);
		}

		::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int64(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Object* Parse(::System::Type* EE10EA112ED07760, ::System::String* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_PARSE_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Int32 InternalCompareTo(::System::Object* B0B504433BD19049, ::System::Object* BB3C004A40F4E816)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALCOMPARETO_OFFSET))(B0B504433BD19049, BB3C004A40F4E816);
		}

		static ::System::Object* ToObject_2(::System::Type* EE10EA112ED07760, ::System::UInt16 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_2_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		static ::System::Boolean TryParse(::System::Type* EE10EA112ED07760, ::System::String* E195662459BB85EA, ::System::Boolean AB4F8487C7E67063, ::System::Object*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*, ::System::Boolean, ::System::Object*&))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TRYPARSE_OFFSET))(EE10EA112ED07760, E195662459BB85EA, AB4F8487C7E67063, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetEnumValuesAndNames(::System::RuntimeType* EE10EA112ED07760, ::Il2CppArray<::System::UInt64>*& A9379432D16BBB8D, ::Il2CppArray<::System::String*>*& FB6ADCF87CD8CABE)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::Il2CppArray<::System::UInt64>*&, ::Il2CppArray<::System::String*>*&))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETENUMVALUESANDNAMES_OFFSET))(EE10EA112ED07760, A9379432D16BBB8D, FB6ADCF87CD8CABE);
		}

		::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::SByte(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Object* Parse_1(::System::Type* EE10EA112ED07760, ::System::String* E195662459BB85EA, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_PARSE_1_OFFSET))(EE10EA112ED07760, E195662459BB85EA, AB4F8487C7E67063);
		}

		static ::System::Object* ToObject_3(::System::Type* EE10EA112ED07760, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_3_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		static ::Il2CppArray<::System::String*>* GetNames(::System::Type* EE10EA112ED07760)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETNAMES_OFFSET))(EE10EA112ED07760);
		}

		static ::System::UInt64 ToUInt64(::System::Object* E195662459BB85EA)
		{
			return ((::System::UInt64(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOUINT64_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* InternalFlagsFormat(::System::RuntimeType* B53F0856CF6C5336, ::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::RuntimeType*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALFLAGSFORMAT_OFFSET))(B53F0856CF6C5336, E195662459BB85EA);
		}

		::System::DateTime System_IConvertible_ToDateTime(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt16(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::String* InternalFormattedHexString(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALFORMATTEDHEXSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::UInt64>* InternalGetValues(::System::RuntimeType* EE10EA112ED07760)
		{
			return ((::Il2CppArray<::System::UInt64>*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALGETVALUES_OFFSET))(EE10EA112ED07760);
		}

		static ::System::Object* ToObject_4(::System::Type* EE10EA112ED07760, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_4_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Enum_ValuesAndNames* GetCachedValuesAndNames(::System::RuntimeType* EE10EA112ED07760, ::System::Boolean E9F5405C53C2B18B)
		{
			return ((::System::Enum_ValuesAndNames*(*)(::System::RuntimeType*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETCACHEDVALUESANDNAMES_OFFSET))(EE10EA112ED07760, E9F5405C53C2B18B);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Boolean TryParseEnum(::System::Type* EE10EA112ED07760, ::System::String* E195662459BB85EA, ::System::Boolean AB4F8487C7E67063, ::System::Enum_EnumResult& A0BC63ED35F18847)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*, ::System::Boolean, ::System::Enum_EnumResult&))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TRYPARSEENUM_OFFSET))(EE10EA112ED07760, E195662459BB85EA, AB4F8487C7E67063, A0BC63ED35F18847);
		}

		static ::System::Object* ToObject_5(::System::Type* EE10EA112ED07760, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_5_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::TypeCode GetTypeCode()
		{
			return ((::System::TypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETTYPECODE_OFFSET))(this);
		}

		static ::System::Boolean IsDefined(::System::Type* EE10EA112ED07760, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_ISDEFINED_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Object* ToObject_6(::System::Type* EE10EA112ED07760, ::System::Char E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_6_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::Int32 CompareTo(::System::Object* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_COMPARETO_OFFSET))(this, A729875DF9D84702);
		}

		static ::System::String* InternalFormat(::System::RuntimeType* B53F0856CF6C5336, ::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::RuntimeType*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALFORMAT_OFFSET))(B53F0856CF6C5336, E195662459BB85EA);
		}

		static ::System::String* Format(::System::Type* EE10EA112ED07760, ::System::Object* E195662459BB85EA, ::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::System::Type*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_FORMAT_OFFSET))(EE10EA112ED07760, E195662459BB85EA, FE25F91B8C8E97FF);
		}

		::System::Object* GetValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETVALUE_OFFSET))(this);
		}

		static ::System::Array* GetValues(::System::Type* EE10EA112ED07760)
		{
			return ((::System::Array*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETVALUES_OFFSET))(EE10EA112ED07760);
		}

		::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int16(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Object* System_IConvertible_ToType(::System::Type* F001312809ED3B48, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET))(this, F001312809ED3B48, B6C1F58957DAAAF5);
		}

		::System::Char System_IConvertible_ToChar(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Char(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::String* GetName(::System::Type* EE10EA112ED07760, ::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETNAME_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Double(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::Object* ToObject_7(::System::Type* EE10EA112ED07760, ::System::SByte E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::SByte))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_7_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::RuntimeType* InternalGetUnderlyingType(::System::RuntimeType* EE10EA112ED07760)
		{
			return ((::System::RuntimeType*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALGETUNDERLYINGTYPE_OFFSET))(EE10EA112ED07760);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString_2(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOSTRING_2_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Boolean TryParse_3(::System::Type* EE10EA112ED07760, ::System::String* E195662459BB85EA, ::System::Object*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*, ::System::Object*&))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TRYPARSE_3_OFFSET))(EE10EA112ED07760, E195662459BB85EA, EA4F97DD668BF1E6);
		}

		::System::Object* get_value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GET_VALUE_OFFSET))(this);
		}

		static ::System::Type* GetUnderlyingType(::System::Type* EE10EA112ED07760)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GETUNDERLYINGTYPE_OFFSET))(EE10EA112ED07760);
		}

		::System::Boolean HasFlag(::System::Enum* BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_HASFLAG_OFFSET))(this, BD376B44B1454F54);
		}

		::System::Int32 get_hashcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_GET_HASHCODE_OFFSET))(this);
		}

		::System::String* ToString_3(::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOSTRING_3_OFFSET))(this, FE25F91B8C8E97FF);
		}

		::System::Boolean InternalHasFlag(::System::Enum* A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALHASFLAG_OFFSET))(this, A7D557BFE69CBB13);
		}

		static ::System::Object* ToObject_8(::System::Type* EE10EA112ED07760, ::System::Byte E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_8_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		static ::System::Object* ToObject_9(::System::Type* EE10EA112ED07760, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_9_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}

		static ::Il2CppArray<::System::String*>* InternalGetNames(::System::RuntimeType* EE10EA112ED07760)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_INTERNALGETNAMES_OFFSET))(EE10EA112ED07760);
		}

		::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Single(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Object* ToObject_10(::System::Type* EE10EA112ED07760, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_TOOBJECT_10_OFFSET))(EE10EA112ED07760, E195662459BB85EA);
		}
	};
}
