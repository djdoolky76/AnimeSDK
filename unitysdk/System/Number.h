#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/NumberStyles.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Text/ValueStringBuilder.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Number_NumberBuffer.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System::Globalization { class NumberFormatInfo; }

#define SYSTEM_NUMBER_ABS_OFFSET UNITYSDK_OFFSET(0x143056E0)
#define SYSTEM_NUMBER_DECIMALTONUMBER_OFFSET UNITYSDK_OFFSET(0x14305AB0)
#define SYSTEM_NUMBER_DIGITSTOINT_OFFSET UNITYSDK_OFFSET(0x143056A0)
#define SYSTEM_NUMBER_DOUBLETONUMBER_OFFSET UNITYSDK_OFFSET(0x14303E90)
#define SYSTEM_NUMBER_FINDSECTION_OFFSET UNITYSDK_OFFSET(0x1430BE90)
#define SYSTEM_NUMBER_FORMATCURRENCY_OFFSET UNITYSDK_OFFSET(0x143090E0)
#define SYSTEM_NUMBER_FORMATDECIMAL_OFFSET UNITYSDK_OFFSET(0x14309DE0)
#define SYSTEM_NUMBER_FORMATDOUBLE_1_OFFSET UNITYSDK_OFFSET(0x14306F70)
#define SYSTEM_NUMBER_FORMATDOUBLE_OFFSET UNITYSDK_OFFSET(0x14308F90)
#define SYSTEM_NUMBER_FORMATEXPONENT_OFFSET UNITYSDK_OFFSET(0x14304C40)
#define SYSTEM_NUMBER_FORMATFIXED_OFFSET UNITYSDK_OFFSET(0x143092D0)
#define SYSTEM_NUMBER_FORMATGENERAL_OFFSET UNITYSDK_OFFSET(0x14305720)
#define SYSTEM_NUMBER_FORMATINT32_OFFSET UNITYSDK_OFFSET(0x142CFD30)
#define SYSTEM_NUMBER_FORMATINT64_OFFSET UNITYSDK_OFFSET(0x1430CCF0)
#define SYSTEM_NUMBER_FORMATNUMBER_OFFSET UNITYSDK_OFFSET(0x14309750)
#define SYSTEM_NUMBER_FORMATPERCENT_OFFSET UNITYSDK_OFFSET(0x14309940)
#define SYSTEM_NUMBER_FORMATSCIENTIFIC_OFFSET UNITYSDK_OFFSET(0x14304AB0)
#define SYSTEM_NUMBER_FORMATSINGLE_1_OFFSET UNITYSDK_OFFSET(0x142DA2C0)
#define SYSTEM_NUMBER_FORMATSINGLE_OFFSET UNITYSDK_OFFSET(0x14303C30)
#define SYSTEM_NUMBER_FORMATUINT32_OFFSET UNITYSDK_OFFSET(0x142FFC90)
#define SYSTEM_NUMBER_FORMATUINT64_OFFSET UNITYSDK_OFFSET(0x1430C180)
#define SYSTEM_NUMBER_HIGH32_OFFSET UNITYSDK_OFFSET(0x14304690)
#define SYSTEM_NUMBER_INT32TOHEXCHARS_OFFSET UNITYSDK_OFFSET(0x14302B80)
#define SYSTEM_NUMBER_INT32TOHEXSTR_OFFSET UNITYSDK_OFFSET(0x14300350)
#define SYSTEM_NUMBER_INT32TONUMBER_OFFSET UNITYSDK_OFFSET(0x14309D20)
#define SYSTEM_NUMBER_INT64DIVMOD1E9_OFFSET UNITYSDK_OFFSET(0x143045F0)
#define SYSTEM_NUMBER_INT64TOHEXSTR_OFFSET UNITYSDK_OFFSET(0x1430C450)
#define SYSTEM_NUMBER_INT64TONUMBER_OFFSET UNITYSDK_OFFSET(0x14305570)
#define SYSTEM_NUMBER_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x14302B60)
#define SYSTEM_NUMBER_ISWHITE_OFFSET UNITYSDK_OFFSET(0x14302AF0)
#define SYSTEM_NUMBER_LOW32_OFFSET UNITYSDK_OFFSET(0x143046A0)
#define SYSTEM_NUMBER_MATCHCHARS_OFFSET UNITYSDK_OFFSET(0x14302B10)
#define SYSTEM_NUMBER_MUL32X32TO64_OFFSET UNITYSDK_OFFSET(0x143056D0)
#define SYSTEM_NUMBER_MUL64LOSSY_OFFSET UNITYSDK_OFFSET(0x143056F0)
#define SYSTEM_NUMBER_NEGATIVEINT32TODECSTR_OFFSET UNITYSDK_OFFSET(0x14302150)
#define SYSTEM_NUMBER_NEGATIVEINT64TODECSTR_OFFSET UNITYSDK_OFFSET(0x1430C6B0)
#define SYSTEM_NUMBER_NUMBERBUFFERTODECIMAL_OFFSET UNITYSDK_OFFSET(0x143046B0)
#define SYSTEM_NUMBER_NUMBERBUFFERTODOUBLE_OFFSET UNITYSDK_OFFSET(0x14308A10)
#define SYSTEM_NUMBER_NUMBERTODOUBLE_OFFSET UNITYSDK_OFFSET(0x14303FA0)
#define SYSTEM_NUMBER_NUMBERTOINT32_OFFSET UNITYSDK_OFFSET(0x14302BF0)
#define SYSTEM_NUMBER_NUMBERTOINT64_OFFSET UNITYSDK_OFFSET(0x1430AF90)
#define SYSTEM_NUMBER_NUMBERTOSTRINGFORMAT_OFFSET UNITYSDK_OFFSET(0x14300CD0)
#define SYSTEM_NUMBER_NUMBERTOSTRING_OFFSET UNITYSDK_OFFSET(0x14300430)
#define SYSTEM_NUMBER_NUMBERTOUINT32_OFFSET UNITYSDK_OFFSET(0x14303BD0)
#define SYSTEM_NUMBER_NUMBERTOUINT64_OFFSET UNITYSDK_OFFSET(0x1430BAF0)
#define SYSTEM_NUMBER_PARSEDECIMAL_OFFSET UNITYSDK_OFFSET(0x143048D0)
#define SYSTEM_NUMBER_PARSEDOUBLE_OFFSET UNITYSDK_OFFSET(0x1430D130)
#define SYSTEM_NUMBER_PARSEFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x14300230)
#define SYSTEM_NUMBER_PARSEINT32_OFFSET UNITYSDK_OFFSET(0x142CFB80)
#define SYSTEM_NUMBER_PARSEINT64_OFFSET UNITYSDK_OFFSET(0x1430A7A0)
#define SYSTEM_NUMBER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x14302280)
#define SYSTEM_NUMBER_PARSESINGLE_OFFSET UNITYSDK_OFFSET(0x142D9E20)
#define SYSTEM_NUMBER_PARSEUINT32_OFFSET UNITYSDK_OFFSET(0x14302C60)
#define SYSTEM_NUMBER_PARSEUINT64_OFFSET UNITYSDK_OFFSET(0x1430B000)
#define SYSTEM_NUMBER_ROUNDNUMBER_OFFSET UNITYSDK_OFFSET(0x14309020)
#define SYSTEM_NUMBER_STRINGTONUMBER_OFFSET UNITYSDK_OFFSET(0x14303AE0)
#define SYSTEM_NUMBER_THROWOVERFLOWORFORMATEXCEPTION_OFFSET UNITYSDK_OFFSET(0x143035B0)
#define SYSTEM_NUMBER_TRAILINGZEROS_OFFSET UNITYSDK_OFFSET(0x14304EC0)
#define SYSTEM_NUMBER_TRYCOPYTO_OFFSET UNITYSDK_OFFSET(0x14305CE0)
#define SYSTEM_NUMBER_TRYFORMATDECIMAL_OFFSET UNITYSDK_OFFSET(0x14305970)
#define SYSTEM_NUMBER_TRYFORMATDOUBLE_OFFSET UNITYSDK_OFFSET(0x14306EB0)
#define SYSTEM_NUMBER_TRYFORMATINT32_OFFSET UNITYSDK_OFFSET(0x142D04C0)
#define SYSTEM_NUMBER_TRYFORMATINT64_OFFSET UNITYSDK_OFFSET(0x14304F30)
#define SYSTEM_NUMBER_TRYFORMATSINGLE_OFFSET UNITYSDK_OFFSET(0x142DAE20)
#define SYSTEM_NUMBER_TRYFORMATUINT32_OFFSET UNITYSDK_OFFSET(0x1430C8D0)
#define SYSTEM_NUMBER_TRYFORMATUINT64_OFFSET UNITYSDK_OFFSET(0x1430BB50)
#define SYSTEM_NUMBER_TRYINT32TOHEXSTR_OFFSET UNITYSDK_OFFSET(0x14302070)
#define SYSTEM_NUMBER_TRYINT64TOHEXSTR_OFFSET UNITYSDK_OFFSET(0x143053D0)
#define SYSTEM_NUMBER_TRYNEGATIVEINT32TODECSTR_OFFSET UNITYSDK_OFFSET(0x14301F40)
#define SYSTEM_NUMBER_TRYNEGATIVEINT64TODECSTR_OFFSET UNITYSDK_OFFSET(0x143051A0)
#define SYSTEM_NUMBER_TRYPARSEDECIMAL_OFFSET UNITYSDK_OFFSET(0x1430D4E0)
#define SYSTEM_NUMBER_TRYPARSEDOUBLE_OFFSET UNITYSDK_OFFSET(0x143071C0)
#define SYSTEM_NUMBER_TRYPARSEINT32INTEGERSTYLE_OFFSET UNITYSDK_OFFSET(0x14305D40)
#define SYSTEM_NUMBER_TRYPARSEINT32_OFFSET UNITYSDK_OFFSET(0x142D02F0)
#define SYSTEM_NUMBER_TRYPARSEINT64INTEGERSTYLE_OFFSET UNITYSDK_OFFSET(0x14306570)
#define SYSTEM_NUMBER_TRYPARSEINT64_OFFSET UNITYSDK_OFFSET(0x1430BF40)
#define SYSTEM_NUMBER_TRYPARSESINGLE_OFFSET UNITYSDK_OFFSET(0x142DAB10)
#define SYSTEM_NUMBER_TRYPARSEUINT32HEXNUMBERSTYLE_OFFSET UNITYSDK_OFFSET(0x14303660)
#define SYSTEM_NUMBER_TRYPARSEUINT32INTEGERSTYLE_OFFSET UNITYSDK_OFFSET(0x14302DC0)
#define SYSTEM_NUMBER_TRYPARSEUINT32_OFFSET UNITYSDK_OFFSET(0x1430C060)
#define SYSTEM_NUMBER_TRYPARSEUINT64HEXNUMBERSTYLE_OFFSET UNITYSDK_OFFSET(0x1430A920)
#define SYSTEM_NUMBER_TRYPARSEUINT64INTEGERSTYLE_OFFSET UNITYSDK_OFFSET(0x1430B170)
#define SYSTEM_NUMBER_TRYPARSEUINT64_OFFSET UNITYSDK_OFFSET(0x1430D010)
#define SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET UNITYSDK_OFFSET(0x14308170)
#define SYSTEM_NUMBER_TRYUINT32TODECSTR_OFFSET UNITYSDK_OFFSET(0x14301E30)
#define SYSTEM_NUMBER_TRYUINT64TODECSTR_OFFSET UNITYSDK_OFFSET(0x14304410)
#define SYSTEM_NUMBER_UINT32TODECCHARS_OFFSET UNITYSDK_OFFSET(0x14304620)
#define SYSTEM_NUMBER_UINT32TODECSTR_OFFSET UNITYSDK_OFFSET(0x14300120)
#define SYSTEM_NUMBER_UINT32TONUMBER_OFFSET UNITYSDK_OFFSET(0x1430C600)
#define SYSTEM_NUMBER_UINT64TODECSTR_OFFSET UNITYSDK_OFFSET(0x14309B40)
#define SYSTEM_NUMBER_UINT64TONUMBER_OFFSET UNITYSDK_OFFSET(0x14304980)
#define SYSTEM_NUMBER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14309F00)

namespace System
{
	inline static constexpr unsigned int Number_TypeDefinitionIndex = 42860;

	class Number : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_posPercentFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB28, 2);
		}
		static ::Il2CppArray<::System::Int16>** StaticGet_s_rgexp64Power10By16()
		{
			return (::Il2CppArray<::System::Int16>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB30, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_posCurrencyFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB38, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_negPercentFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB40, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_negNumberFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB48, 2);
		}
		static ::Il2CppArray<::System::UInt64>** StaticGet_s_rgval64Power10By16()
		{
			return (::Il2CppArray<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB50, 2);
		}
		static ::Il2CppArray<::System::UInt64>** StaticGet_s_rgval64Power10()
		{
			return (::Il2CppArray<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB58, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_negCurrencyFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB60, 2);
		}
		static ::Il2CppArray<::System::SByte>** StaticGet_s_rgexp64Power10()
		{
			return (::Il2CppArray<::System::SByte>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB68, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_charToHexLookup()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Number_TypeDefinitionIndex)->GetStaticField(0x2CB70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NUMBER__CCTOR_OFFSET))();
		}

		static ::System::String* FormatUInt32(::System::UInt32 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::System::UInt32, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATUINT32_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::Boolean TryFormatInt32(::System::Int32 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYFORMATINT32_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::String* FormatInt32(::System::Int32 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATINT32_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::Boolean ParseNumber(::PVOID& B672955B96487E21, ::PVOID BA698E978D013502, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Boolean A56BBE70BDA329DE)
		{
			return ((::System::Boolean(*)(::PVOID&, ::PVOID, ::System::Globalization::NumberStyles, ::System::Number_NumberBuffer&, ::System::Globalization::NumberFormatInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSENUMBER_OFFSET))(B672955B96487E21, BA698E978D013502, A9175763E7088336, AE15C5AA9A92795E, B3024CD6CFE45067, A56BBE70BDA329DE);
		}

		static ::System::Boolean TryInt32ToHexStr(::System::Int32 E195662459BB85EA, ::System::Char BBF649DB200A91E8, ::System::Int32 BB005DE2F98DE661, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Char, ::System::Int32, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYINT32TOHEXSTR_OFFSET))(E195662459BB85EA, BBF649DB200A91E8, BB005DE2F98DE661, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Boolean NumberToInt32(::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Number_NumberBuffer&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERTOINT32_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::UInt32 ParseUInt32(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSEUINT32_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067);
		}

		static ::System::String* FormatSingle(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Single E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::String*(*)(::System::Text::ValueStringBuilder&, ::System::Single, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATSINGLE_OFFSET))(F6B9AE4BB8478CD7, E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}

		static ::System::Boolean IsWhite(::System::Int32 FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_ISWHITE_OFFSET))(FB8C9B6D1B255601);
		}

		static ::System::Boolean TryUInt64ToDecStr(::System::UInt64 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::Int32, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYUINT64TODECSTR_OFFSET))(E195662459BB85EA, BB005DE2F98DE661, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Char ParseFormatSpecifier(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32& BB005DE2F98DE661)
		{
			return ((::System::Char(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSEFORMATSPECIFIER_OFFSET))(FE25F91B8C8E97FF, BB005DE2F98DE661);
		}

		static ::System::Boolean NumberBufferToDecimal(::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Decimal& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Number_NumberBuffer&, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERBUFFERTODECIMAL_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::Void DoubleToNumber(::System::Double E195662459BB85EA, ::System::Int32 E8BD6C343974BF27, ::System::Number_NumberBuffer& AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::System::Double, ::System::Int32, ::System::Number_NumberBuffer&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_DOUBLETONUMBER_OFFSET))(E195662459BB85EA, E8BD6C343974BF27, AE15C5AA9A92795E);
		}

		static ::System::Decimal ParseDecimal(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Decimal(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSEDECIMAL_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067);
		}

		static ::System::Void UInt64ToNumber(::System::UInt64 E195662459BB85EA, ::System::Number_NumberBuffer& AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Number_NumberBuffer&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_UINT64TONUMBER_OFFSET))(E195662459BB85EA, AE15C5AA9A92795E);
		}

		static ::System::Void FormatScientific(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Char A24F5AF654D593C7)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATSCIENTIFIC_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067, A24F5AF654D593C7);
		}

		static ::System::Boolean NumberToUInt32(::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::UInt32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Number_NumberBuffer&, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERTOUINT32_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::Void FormatExponent(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Int32 E195662459BB85EA, ::System::Char A24F5AF654D593C7, ::System::Int32 B2297E235C47E408, ::System::Boolean F761657A59EFA2E9)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Globalization::NumberFormatInfo*, ::System::Int32, ::System::Char, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATEXPONENT_OFFSET))(F6B9AE4BB8478CD7, B3024CD6CFE45067, E195662459BB85EA, A24F5AF654D593C7, B2297E235C47E408, F761657A59EFA2E9);
		}

		static ::System::Boolean TryParseUInt32HexNumberStyle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::UInt32& EA4F97DD668BF1E6, ::System::Boolean& F14AA52BA96D381D)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEUINT32HEXNUMBERSTYLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6, F14AA52BA96D381D);
		}

		static ::System::Boolean TryFormatInt64(::System::Int64 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Int64, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYFORMATINT64_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Double NumberToDouble(::System::Number_NumberBuffer& AE15C5AA9A92795E)
		{
			return ((::System::Double(*)(::System::Number_NumberBuffer&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERTODOUBLE_OFFSET))(AE15C5AA9A92795E);
		}

		static ::System::Void FormatGeneral(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Char A24F5AF654D593C7, ::System::Boolean AAEE29DA3A8C260E)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATGENERAL_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067, A24F5AF654D593C7, AAEE29DA3A8C260E);
		}

		static ::System::Boolean TryFormatDecimal(::System::Decimal E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Decimal, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYFORMATDECIMAL_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::PVOID Int32ToHexChars(::PVOID BB05D173188559F3, ::System::UInt32 E195662459BB85EA, ::System::Int32 BBF649DB200A91E8, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::PVOID(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_INT32TOHEXCHARS_OFFSET))(BB05D173188559F3, E195662459BB85EA, BBF649DB200A91E8, BB005DE2F98DE661);
		}

		static ::System::Boolean TryCopyTo(::System::String* FF234AD3F764F6AB, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYCOPYTO_OFFSET))(FF234AD3F764F6AB, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Int32 ParseInt32(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSEINT32_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067);
		}

		static ::System::Int32 abs(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_ABS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryParseInt64IntegerStyle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Int64& EA4F97DD668BF1E6, ::System::Boolean& F14AA52BA96D381D)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int64&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEINT64INTEGERSTYLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6, F14AA52BA96D381D);
		}

		static ::System::Boolean TrailingZeros(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRAILINGZEROS_OFFSET))(E195662459BB85EA, A49D34EC4D431153);
		}

		static ::System::Void DecimalToNumber(::System::Decimal E195662459BB85EA, ::System::Number_NumberBuffer& AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::System::Decimal, ::System::Number_NumberBuffer&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_DECIMALTONUMBER_OFFSET))(E195662459BB85EA, AE15C5AA9A92795E);
		}

		static ::System::Boolean TryFormatDouble(::System::Double E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Double, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYFORMATDOUBLE_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::String* FormatSingle_1(::System::Single E195662459BB85EA, ::System::String* FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::String*(*)(::System::Single, ::System::String*, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATSINGLE_1_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}

		static ::System::Boolean TryParseDouble(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Double& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Double&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEDOUBLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::String* FormatDouble(::System::Double E195662459BB85EA, ::System::String* FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::String*(*)(::System::Double, ::System::String*, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATDOUBLE_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}

		static ::System::Void NumberToString(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Char FE25F91B8C8E97FF, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Boolean E659877E794B1C23)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::Char, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERTOSTRING_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, FE25F91B8C8E97FF, F52E00790DE1E59A, B3024CD6CFE45067, E659877E794B1C23);
		}

		static ::System::String* UInt64ToDecStr(::System::UInt64 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::String*(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_UINT64TODECSTR_OFFSET))(E195662459BB85EA, BB005DE2F98DE661);
		}

		static ::System::Void Int32ToNumber(::System::Int32 E195662459BB85EA, ::System::Number_NumberBuffer& AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Number_NumberBuffer&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_INT32TONUMBER_OFFSET))(E195662459BB85EA, AE15C5AA9A92795E);
		}

		static ::System::UInt32 DigitsToInt(::PVOID A1602CC9D020D358, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_DIGITSTOINT_OFFSET))(A1602CC9D020D358, A8641AFB2F850245);
		}

		static ::System::Void StringToNumber(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Boolean A56BBE70BDA329DE)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Number_NumberBuffer&, ::System::Globalization::NumberFormatInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_STRINGTONUMBER_OFFSET))(E195662459BB85EA, A9175763E7088336, AE15C5AA9A92795E, B3024CD6CFE45067, A56BBE70BDA329DE);
		}

		static ::System::String* FormatDecimal(::System::Decimal E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::String*(*)(::System::Decimal, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATDECIMAL_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}

		static ::System::UInt64 Mul32x32To64(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_MUL32X32TO64_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::String* FormatDouble_1(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Double E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::String*(*)(::System::Text::ValueStringBuilder&, ::System::Double, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATDOUBLE_1_OFFSET))(F6B9AE4BB8478CD7, E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}

		static ::System::Single ParseSingle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Single(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSESINGLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067);
		}

		static ::System::UInt64 Mul64Lossy(::System::UInt64 BF834F5665C88EA2, ::System::UInt64 E127E220E7FA5ED0, ::System::Int32& EF198EAD17FAC573)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt64, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_MUL64LOSSY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, EF198EAD17FAC573);
		}

		static ::System::Void FormatNumber(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATNUMBER_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067);
		}

		static ::System::Int64 ParseInt64(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Int64(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSEINT64_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067);
		}

		static ::System::UInt64 ParseUInt64(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::UInt64(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSEUINT64_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067);
		}

		static ::System::UInt32 Int64DivMod1E9(::System::UInt64& E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::UInt64&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_INT64DIVMOD1E9_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryFormatUInt64(::System::UInt64 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYFORMATUINT64_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Void FormatFixed(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::Il2CppArray<::System::Int32>* A84004C5225CF809, ::System::String* A673A7A1F1EF9C2E, ::System::String* B76C289A05F66055)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATFIXED_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067, A84004C5225CF809, A673A7A1F1EF9C2E, B76C289A05F66055);
		}

		static ::System::Int32 FindSection(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 EFB59DCFFA8C782F)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FINDSECTION_OFFSET))(FE25F91B8C8E97FF, EFB59DCFFA8C782F);
		}

		static ::System::Boolean NumberToUInt64(::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::UInt64& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Number_NumberBuffer&, ::System::UInt64&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERTOUINT64_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::Boolean TryParseInt64(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Int64& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEINT64_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::Void ThrowOverflowOrFormatException(::System::Boolean ECF90E7EA7F63A64, ::System::String* ACB61ACA6D8A4131)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_THROWOVERFLOWORFORMATEXCEPTION_OFFSET))(ECF90E7EA7F63A64, ACB61ACA6D8A4131);
		}

		static ::System::Boolean TryFormatSingle(::System::Single E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYFORMATSINGLE_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Boolean TryParseUInt32(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::UInt32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEUINT32_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryNegativeInt64ToDecStr(::System::Int64 ED98CF975E7FF3B0, ::System::Int32 BB005DE2F98DE661, ::System::String* B85DA743D178A08E, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Int64, ::System::Int32, ::System::String*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYNEGATIVEINT64TODECSTR_OFFSET))(ED98CF975E7FF3B0, BB005DE2F98DE661, B85DA743D178A08E, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::UInt32 High32(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_HIGH32_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean NumberToInt64(::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int64& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Number_NumberBuffer&, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERTOINT64_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::Void NumberToStringFormat(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERTOSTRINGFORMAT_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}

		static ::System::UInt32 Low32(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_LOW32_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RoundNumber(::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::System::Number_NumberBuffer&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_ROUNDNUMBER_OFFSET))(AE15C5AA9A92795E, AF78CCBDE604A425);
		}

		static ::PVOID MatchChars(::PVOID A1602CC9D020D358, ::PVOID FD8D6F6A0EF70E91, ::System::String* E195662459BB85EA)
		{
			return ((::PVOID(*)(::PVOID, ::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_MATCHCHARS_OFFSET))(A1602CC9D020D358, FD8D6F6A0EF70E91, E195662459BB85EA);
		}

		static ::System::Boolean IsDigit(::System::Int32 FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_ISDIGIT_OFFSET))(FB8C9B6D1B255601);
		}

		static ::System::String* FormatUInt64(::System::UInt64 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::System::UInt64, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATUINT64_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::Boolean TryParseUInt64HexNumberStyle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::UInt64& EA4F97DD668BF1E6, ::System::Boolean& F14AA52BA96D381D)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt64&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEUINT64HEXNUMBERSTYLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6, F14AA52BA96D381D);
		}

		static ::System::Void UInt32ToNumber(::System::UInt32 E195662459BB85EA, ::System::Number_NumberBuffer& AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Number_NumberBuffer&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_UINT32TONUMBER_OFFSET))(E195662459BB85EA, AE15C5AA9A92795E);
		}

		static ::System::String* NegativeInt64ToDecStr(::System::Int64 ED98CF975E7FF3B0, ::System::Int32 BB005DE2F98DE661, ::System::String* B85DA743D178A08E)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NEGATIVEINT64TODECSTR_OFFSET))(ED98CF975E7FF3B0, BB005DE2F98DE661, B85DA743D178A08E);
		}

		static ::System::Boolean NumberBufferToDouble(::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Double& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Number_NumberBuffer&, ::System::Double&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NUMBERBUFFERTODOUBLE_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::String* Int32ToHexStr(::System::Int32 E195662459BB85EA, ::System::Char BBF649DB200A91E8, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_INT32TOHEXSTR_OFFSET))(E195662459BB85EA, BBF649DB200A91E8, BB005DE2F98DE661);
		}

		static ::System::Boolean TryParseSingle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Single& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Single&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSESINGLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParseInt32IntegerStyle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Int32& EA4F97DD668BF1E6, ::System::Boolean& F14AA52BA96D381D)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEINT32INTEGERSTYLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6, F14AA52BA96D381D);
		}

		static ::System::Boolean TryParseInt32(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEINT32_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::String* Int64ToHexStr(::System::Int64 E195662459BB85EA, ::System::Char BBF649DB200A91E8, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_INT64TOHEXSTR_OFFSET))(E195662459BB85EA, BBF649DB200A91E8, BB005DE2F98DE661);
		}

		static ::System::Void FormatPercent(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATPERCENT_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067);
		}

		static ::System::Boolean TryFormatUInt32(::System::UInt32 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYFORMATUINT32_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Void FormatCurrency(::System::Text::ValueStringBuilder& F6B9AE4BB8478CD7, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder&, ::System::Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATCURRENCY_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067);
		}

		static ::System::Boolean TryStringToNumber(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Number_NumberBuffer& AE15C5AA9A92795E, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Boolean A56BBE70BDA329DE)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Number_NumberBuffer&, ::System::Globalization::NumberFormatInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYSTRINGTONUMBER_OFFSET))(E195662459BB85EA, A9175763E7088336, AE15C5AA9A92795E, B3024CD6CFE45067, A56BBE70BDA329DE);
		}

		static ::System::String* NegativeInt32ToDecStr(::System::Int32 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661, ::System::String* B85DA743D178A08E)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_NEGATIVEINT32TODECSTR_OFFSET))(E195662459BB85EA, BB005DE2F98DE661, B85DA743D178A08E);
		}

		static ::System::String* FormatInt64(::System::Int64 E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::System::Int64, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_FORMATINT64_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::Boolean TryUInt32ToDecStr(::System::UInt32 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYUINT32TODECSTR_OFFSET))(E195662459BB85EA, BB005DE2F98DE661, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::PVOID UInt32ToDecChars(::PVOID FFBB418049269BBA, ::System::UInt32 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::PVOID(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_UINT32TODECCHARS_OFFSET))(FFBB418049269BBA, E195662459BB85EA, BB005DE2F98DE661);
		}

		static ::System::Boolean TryParseUInt64(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::UInt64& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt64&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEUINT64_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryNegativeInt32ToDecStr(::System::Int32 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661, ::System::String* B85DA743D178A08E, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYNEGATIVEINT32TODECSTR_OFFSET))(E195662459BB85EA, BB005DE2F98DE661, B85DA743D178A08E, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Double ParseDouble(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Double(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_PARSEDOUBLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067);
		}

		static ::System::Boolean TryParseUInt32IntegerStyle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::UInt32& EA4F97DD668BF1E6, ::System::Boolean& F14AA52BA96D381D)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEUINT32INTEGERSTYLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6, F14AA52BA96D381D);
		}

		static ::System::Boolean TryParseUInt64IntegerStyle(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::UInt64& EA4F97DD668BF1E6, ::System::Boolean& F14AA52BA96D381D)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::UInt64&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEUINT64INTEGERSTYLE_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6, F14AA52BA96D381D);
		}

		static ::System::Boolean TryParseDecimal(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Decimal& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYPARSEDECIMAL_OFFSET))(E195662459BB85EA, A9175763E7088336, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryInt64ToHexStr(::System::Int64 E195662459BB85EA, ::System::Char BBF649DB200A91E8, ::System::Int32 BB005DE2F98DE661, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::Int64, ::System::Char, ::System::Int32, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_TRYINT64TOHEXSTR_OFFSET))(E195662459BB85EA, BBF649DB200A91E8, BB005DE2F98DE661, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::String* UInt32ToDecStr(::System::UInt32 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::String*(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_UINT32TODECSTR_OFFSET))(E195662459BB85EA, BB005DE2F98DE661);
		}

		static ::System::Void Int64ToNumber(::System::Int64 ED98CF975E7FF3B0, ::System::Number_NumberBuffer& AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::System::Int64, ::System::Number_NumberBuffer&))((::PBYTE)hIl2Cpp + SYSTEM_NUMBER_INT64TONUMBER_OFFSET))(ED98CF975E7FF3B0, AE15C5AA9A92795E);
		}
	};
}
