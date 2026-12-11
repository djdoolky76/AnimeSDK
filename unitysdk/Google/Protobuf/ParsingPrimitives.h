#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParserInternalState.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace Google::Protobuf { class ByteString; }
namespace System { class String; }
namespace System::IO { class Stream; }

#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_DECODEZIGZAG32_OFFSET UNITYSDK_OFFSET(0x13C50450)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_DECODEZIGZAG64_OFFSET UNITYSDK_OFFSET(0x13C51420)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_ISDATAAVAILABLEINSOURCE_OFFSET UNITYSDK_OFFSET(0x13C50160)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_ISDATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0x13C50110)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_MAYBECONSUMETAG_OFFSET UNITYSDK_OFFSET(0x13C4FE40)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSEDOUBLE_OFFSET UNITYSDK_OFFSET(0x13C513D0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSEFLOATSLOW_OFFSET UNITYSDK_OFFSET(0x13C504F0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSEFLOAT_OFFSET UNITYSDK_OFFSET(0x13C50550)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSELENGTH_OFFSET UNITYSDK_OFFSET(0x13C502F0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN32SLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C501A0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN32_OFFSET UNITYSDK_OFFSET(0x13C3AEA0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN64SLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C50370)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN64_OFFSET UNITYSDK_OFFSET(0x13C3AF30)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT32SLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C51500)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT32_OFFSET UNITYSDK_OFFSET(0x13C3B040)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT64SLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C51220)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT64_OFFSET UNITYSDK_OFFSET(0x13C51000)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSETAG_OFFSET UNITYSDK_OFFSET(0x13C3AA90)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PEEKTAG_OFFSET UNITYSDK_OFFSET(0x13C4FE90)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READBYTES_OFFSET UNITYSDK_OFFSET(0x13C51430)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTESINTOSPAN_OFFSET UNITYSDK_OFFSET(0x13C50EA0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTESSLOW_OFFSET UNITYSDK_OFFSET(0x13C50A90)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTES_OFFSET UNITYSDK_OFFSET(0x13C50F50)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTE_OFFSET UNITYSDK_OFFSET(0x13C50300)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWSTRING_OFFSET UNITYSDK_OFFSET(0x13C4FDA0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWVARINT32_OFFSET UNITYSDK_OFFSET(0x13C4FEC0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READSTRINGSLOW_OFFSET UNITYSDK_OFFSET(0x13C505E0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READSTRING_OFFSET UNITYSDK_OFFSET(0x13C4FD70)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_SKIPRAWBYTES_OFFSET UNITYSDK_OFFSET(0x13C3AF70)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVES_VALIDATECURRENTLIMIT_OFFSET UNITYSDK_OFFSET(0x13C502A0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ParsingPrimitives_TypeDefinitionIndex = 56021;

	class ParsingPrimitives : public ::System::Object
	{
	public:
		static ::System::String* ReadString(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READSTRING_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Boolean MaybeConsumeTag(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_MAYBECONSUMETAG_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, AF861BD530DB4C30);
		}

		static ::System::UInt32 ReadRawVarint32(::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::UInt32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWVARINT32_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Boolean IsDataAvailable(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_ISDATAAVAILABLE_OFFSET))(E4A1E691C4AF0F81, F0C4195D45FF4AC5);
		}

		static ::System::UInt32 ParseRawLittleEndian32(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Void SkipRawBytes(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_SKIPRAWBYTES_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F0C4195D45FF4AC5);
		}

		static ::System::Int32 ParseLength(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSELENGTH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Byte ReadRawByte(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Byte(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTE_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::UInt64 ParseRawLittleEndian64SlowPath(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt64(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN64SLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Int32 DecodeZigZag32(::System::UInt32 FE6160C56CD6FF71)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_DECODEZIGZAG32_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::UInt32 ParseTag(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSETAG_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Single ParseFloatSlow(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Single(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSEFLOATSLOW_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Single ParseFloat(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Single(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSEFLOAT_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::String* ReadRawString(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWSTRING_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, A766843D968F3F74);
		}

		static ::Il2CppArray<::System::Byte>* ReadRawBytesSlow(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTESSLOW_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F0C4195D45FF4AC5);
		}

		static ::System::String* ReadStringSlow(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READSTRINGSLOW_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, A766843D968F3F74);
		}

		static ::Il2CppArray<::System::Byte>* ReadRawBytes(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTES_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F0C4195D45FF4AC5);
		}

		static ::System::UInt64 ParseRawLittleEndian64(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt64(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Boolean IsDataAvailableInSource(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_ISDATAAVAILABLEINSOURCE_OFFSET))(E4A1E691C4AF0F81, F0C4195D45FF4AC5);
		}

		static ::System::UInt64 ParseRawVarint64(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt64(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Void ValidateCurrentLimit(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_VALIDATECURRENTLIMIT_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F0C4195D45FF4AC5);
		}

		static ::System::Double ParseDouble(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Double(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSEDOUBLE_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::UInt64 ParseRawVarint64SlowPath(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt64(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT64SLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Int64 DecodeZigZag64(::System::UInt64 FE6160C56CD6FF71)
		{
			return ((::System::Int64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_DECODEZIGZAG64_OFFSET))(FE6160C56CD6FF71);
		}

		static ::Google::Protobuf::ByteString* ReadBytes(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::Google::Protobuf::ByteString*(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READBYTES_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::UInt32 ParseRawVarint32SlowPath(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT32SLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::UInt32 PeekTag(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PEEKTAG_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Void ReadRawBytesIntoSpan(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::Int32 A766843D968F3F74, ::System::Span_1<::System::Byte> B50B4F72335AA0ED)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::Int32, ::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_READRAWBYTESINTOSPAN_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, A766843D968F3F74, B50B4F72335AA0ED);
		}

		static ::System::UInt32 ParseRawVarint32(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWVARINT32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::UInt32 ParseRawLittleEndian32SlowPath(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::UInt32(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVES_PARSERAWLITTLEENDIAN32SLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}
	};
}
