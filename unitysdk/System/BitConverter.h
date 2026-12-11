#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class String; }

#define SYSTEM_BITCONVERTER_DOUBLETOINT64BITS_OFFSET UNITYSDK_OFFSET(0x14378FF0)
#define SYSTEM_BITCONVERTER_GETBYTES_1_OFFSET UNITYSDK_OFFSET(0x14378C80)
#define SYSTEM_BITCONVERTER_GETBYTES_2_OFFSET UNITYSDK_OFFSET(0x14378CD0)
#define SYSTEM_BITCONVERTER_GETBYTES_3_OFFSET UNITYSDK_OFFSET(0x14378D20)
#define SYSTEM_BITCONVERTER_GETBYTES_4_OFFSET UNITYSDK_OFFSET(0x14378E90)
#define SYSTEM_BITCONVERTER_GETBYTES_5_OFFSET UNITYSDK_OFFSET(0x14378EE0)
#define SYSTEM_BITCONVERTER_GETBYTES_6_OFFSET UNITYSDK_OFFSET(0x14378F80)
#define SYSTEM_BITCONVERTER_GETBYTES_7_OFFSET UNITYSDK_OFFSET(0x14379030)
#define SYSTEM_BITCONVERTER_GETBYTES_8_OFFSET UNITYSDK_OFFSET(0x14379080)
#define SYSTEM_BITCONVERTER_GETBYTES_9_OFFSET UNITYSDK_OFFSET(0x143791E0)
#define SYSTEM_BITCONVERTER_GETBYTES_OFFSET UNITYSDK_OFFSET(0x14378840)
#define SYSTEM_BITCONVERTER_INT32BITSTOSINGLE_OFFSET UNITYSDK_OFFSET(0x14379000)
#define SYSTEM_BITCONVERTER_INT64BITSTODOUBLE_OFFSET UNITYSDK_OFFSET(0x143787E0)
#define SYSTEM_BITCONVERTER_SINGLETOINT32BITS_OFFSET UNITYSDK_OFFSET(0x14378810)
#define SYSTEM_BITCONVERTER_TOCHAR_1_OFFSET UNITYSDK_OFFSET(0x14379140)
#define SYSTEM_BITCONVERTER_TOCHAR_OFFSET UNITYSDK_OFFSET(0x14378FD0)
#define SYSTEM_BITCONVERTER_TODOUBLE_1_OFFSET UNITYSDK_OFFSET(0x14378DD0)
#define SYSTEM_BITCONVERTER_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x14378700)
#define SYSTEM_BITCONVERTER_TOINT16_1_OFFSET UNITYSDK_OFFSET(0x14378E00)
#define SYSTEM_BITCONVERTER_TOINT16_OFFSET UNITYSDK_OFFSET(0x143787F0)
#define SYSTEM_BITCONVERTER_TOINT32_1_OFFSET UNITYSDK_OFFSET(0x14378B90)
#define SYSTEM_BITCONVERTER_TOINT32_OFFSET UNITYSDK_OFFSET(0x14378D90)
#define SYSTEM_BITCONVERTER_TOINT64_OFFSET UNITYSDK_OFFSET(0x14378770)
#define SYSTEM_BITCONVERTER_TOSINGLE_1_OFFSET UNITYSDK_OFFSET(0x143791B0)
#define SYSTEM_BITCONVERTER_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x14378B20)
#define SYSTEM_BITCONVERTER_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x143788C0)
#define SYSTEM_BITCONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14378890)
#define SYSTEM_BITCONVERTER_TOUINT16_1_OFFSET UNITYSDK_OFFSET(0x143790D0)
#define SYSTEM_BITCONVERTER_TOUINT16_OFFSET UNITYSDK_OFFSET(0x14378DB0)
#define SYSTEM_BITCONVERTER_TOUINT32_OFFSET UNITYSDK_OFFSET(0x14378C70)
#define SYSTEM_BITCONVERTER_TOUINT64_1_OFFSET UNITYSDK_OFFSET(0x14379250)
#define SYSTEM_BITCONVERTER_TOUINT64_OFFSET UNITYSDK_OFFSET(0x14378C00)
#define SYSTEM_BITCONVERTER_TRYWRITEBYTES_1_OFFSET UNITYSDK_OFFSET(0x14378D70)
#define SYSTEM_BITCONVERTER_TRYWRITEBYTES_2_OFFSET UNITYSDK_OFFSET(0x14378E70)
#define SYSTEM_BITCONVERTER_TRYWRITEBYTES_3_OFFSET UNITYSDK_OFFSET(0x14378F40)
#define SYSTEM_BITCONVERTER_TRYWRITEBYTES_4_OFFSET UNITYSDK_OFFSET(0x14378F60)
#define SYSTEM_BITCONVERTER_TRYWRITEBYTES_5_OFFSET UNITYSDK_OFFSET(0x14379010)
#define SYSTEM_BITCONVERTER_TRYWRITEBYTES_6_OFFSET UNITYSDK_OFFSET(0x14379230)
#define SYSTEM_BITCONVERTER_TRYWRITEBYTES_OFFSET UNITYSDK_OFFSET(0x14378820)
#define SYSTEM_BITCONVERTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14378F30)

namespace System
{
	inline static constexpr unsigned int BitConverter_TypeDefinitionIndex = 43187;

	class BitConverter : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_IsLittleEndian()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BitConverter_TypeDefinitionIndex)->GetStaticField(0xD388, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER__CCTOR_OFFSET))();
		}

		static ::System::Double ToDouble(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Double(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TODOUBLE_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::Double Int64BitsToDouble(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Double(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_INT64BITSTODOUBLE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int16 ToInt16(::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Int16(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOINT16_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 SingleToInt32Bits(::System::Single E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_SINGLETOINT32BITS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryWriteBytes(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TRYWRITEBYTES_OFFSET))(A5EC181AC2EC5E6E, E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes(::System::UInt64 E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single ToSingle(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOSINGLE_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::UInt64 ToUInt64(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::UInt64(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOUINT64_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::UInt32 ToUInt32(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOUINT32_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_1(::System::Int32 E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_1_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_2(::System::Int64 E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_2_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_3(::System::UInt32 E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_3_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryWriteBytes_1(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TRYWRITEBYTES_1_OFFSET))(A5EC181AC2EC5E6E, E195662459BB85EA);
		}

		static ::System::Int32 ToInt32(::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOINT32_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt16 ToUInt16(::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::UInt16(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOUINT16_OFFSET))(E195662459BB85EA);
		}

		static ::System::Double ToDouble_1(::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Double(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TODOUBLE_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int16 ToInt16_1(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Int16(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOINT16_1_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::Boolean TryWriteBytes_2(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Double E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TRYWRITEBYTES_2_OFFSET))(A5EC181AC2EC5E6E, E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_4(::System::Single E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_4_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_5(::System::Char E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_5_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryWriteBytes_3(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Char E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TRYWRITEBYTES_3_OFFSET))(A5EC181AC2EC5E6E, E195662459BB85EA);
		}

		static ::System::String* ToString_1(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOSTRING_1_OFFSET))(E195662459BB85EA, B767C25FFE5994C1, A766843D968F3F74);
		}

		static ::System::Int32 ToInt32_1(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOINT32_1_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::Boolean TryWriteBytes_4(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Int16 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TRYWRITEBYTES_4_OFFSET))(A5EC181AC2EC5E6E, E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_6(::System::Double E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_6_OFFSET))(E195662459BB85EA);
		}

		static ::System::Char ToChar(::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Char(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOCHAR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int64 DoubleToInt64Bits(::System::Double E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_DOUBLETOINT64BITS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Int32BitsToSingle(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_INT32BITSTOSINGLE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryWriteBytes_5(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TRYWRITEBYTES_5_OFFSET))(A5EC181AC2EC5E6E, E195662459BB85EA);
		}

		static ::System::Int64 ToInt64(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Int64(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOINT64_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_7(::System::UInt16 E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_7_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_8(::System::Int16 E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_8_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt16 ToUInt16_1(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::UInt16(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOUINT16_1_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::Char ToChar_1(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Char(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOCHAR_1_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::Single ToSingle_1(::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOSINGLE_1_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes_9(::System::Boolean E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_GETBYTES_9_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryWriteBytes_6(::System::Span_1<::System::Byte> A5EC181AC2EC5E6E, ::System::UInt16 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Span_1<::System::Byte>, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TRYWRITEBYTES_6_OFFSET))(A5EC181AC2EC5E6E, E195662459BB85EA);
		}

		static ::System::UInt64 ToUInt64_1(::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::UInt64(*)(::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_BITCONVERTER_TOUINT64_1_OFFSET))(E195662459BB85EA);
		}
	};
}
