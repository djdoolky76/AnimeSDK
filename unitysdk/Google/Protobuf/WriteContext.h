#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/WireFormat_WireType.h"
#include "unitysdk/Google/Protobuf/WriterInternalState.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/System/ValueType.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class IMessage; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_WRITECONTEXT_CHECKNOSPACELEFT_OFFSET UNITYSDK_OFFSET(0x13C704A0)
#define GOOGLE_PROTOBUF_WRITECONTEXT_COPYSTATETO_OFFSET UNITYSDK_OFFSET(0x13C70300)
#define GOOGLE_PROTOBUF_WRITECONTEXT_INITIALIZE_1_OFFSET UNITYSDK_OFFSET(0x13C70A10)
#define GOOGLE_PROTOBUF_WRITECONTEXT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x13C6FE40)
#define GOOGLE_PROTOBUF_WRITECONTEXT_LOADSTATEFROM_OFFSET UNITYSDK_OFFSET(0x13C6F9E0)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEBOOL_OFFSET UNITYSDK_OFFSET(0x13C44FF0)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEBYTES_OFFSET UNITYSDK_OFFSET(0x13C70580)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEDOUBLE_OFFSET UNITYSDK_OFFSET(0x13C61640)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEENUM_OFFSET UNITYSDK_OFFSET(0x13C44F40)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEFIXED32_OFFSET UNITYSDK_OFFSET(0x13C70810)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEFIXED64_OFFSET UNITYSDK_OFFSET(0x13C70330)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEFLOAT_OFFSET UNITYSDK_OFFSET(0x13C6FE60)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEINT32_OFFSET UNITYSDK_OFFSET(0x13C3FF10)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEINT64_OFFSET UNITYSDK_OFFSET(0x13C4E850)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITELENGTH_OFFSET UNITYSDK_OFFSET(0x13C70980)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x13C3FFA0)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITERAWTAG_1_OFFSET UNITYSDK_OFFSET(0x13C706E0)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITERAWTAG_2_OFFSET UNITYSDK_OFFSET(0x13C47D10)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITERAWTAG_OFFSET UNITYSDK_OFFSET(0x13C3FE50)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITESFIXED64_OFFSET UNITYSDK_OFFSET(0x13C70AB0)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITESINT32_OFFSET UNITYSDK_OFFSET(0x13C6FB50)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x13C3FED0)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITETAG_1_OFFSET UNITYSDK_OFFSET(0x13C6FD90)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITETAG_OFFSET UNITYSDK_OFFSET(0x13C6FA20)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEUINT32_OFFSET UNITYSDK_OFFSET(0x13C55000)
#define GOOGLE_PROTOBUF_WRITECONTEXT_WRITEUINT64_OFFSET UNITYSDK_OFFSET(0x13C6FD00)

namespace Google::Protobuf
{
	inline static constexpr unsigned int WriteContext_TypeDefinitionIndex = 56118;

	struct alignas(8) WriteContext
	{
		::System::Span_1<::System::Byte> buffer; // 0x10
		::System::Byte _padding0[0x8];
		::Google::Protobuf::WriterInternalState state; // 0x20

		::System::Void LoadStateFrom(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_LOADSTATEFROM_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTag(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITETAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void WriteEnum(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteMessage(::Google::Protobuf::IMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEMESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteSInt32(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITESINT32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteDouble(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEDOUBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteInt64(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEINT64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteUInt64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEUINT64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTag_1(::System::Int32 F60D58D966CF3DC5, ::Google::Protobuf::WireFormat_WireType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::Protobuf::WireFormat_WireType))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITETAG_1_OFFSET))(this, F60D58D966CF3DC5, F001312809ED3B48);
		}

		/*
		static ::System::Void Initialize(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::Google::Protobuf::WriteContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_INITIALIZE_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, B3A520062982CAA4);
		}
		*/

		::System::Void WriteFloat(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEFLOAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteString(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITESTRING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CopyStateTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_COPYSTATETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteFixed64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEFIXED64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CheckNoSpaceLeft()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_CHECKNOSPACELEFT_OFFSET))(this);
		}

		::System::Void WriteUInt32(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEUINT32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteBytes(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEBYTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteRawTag(::System::Byte F3BF185D2F933A04)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITERAWTAG_OFFSET))(this, F3BF185D2F933A04);
		}

		::System::Void WriteRawTag_1(::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25, ::System::Byte B5E23A4385DA7009)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITERAWTAG_1_OFFSET))(this, F3BF185D2F933A04, F6A426A0808FBD25, B5E23A4385DA7009);
		}

		::System::Void WriteFixed32(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEFIXED32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteLength(::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITELENGTH_OFFSET))(this, A766843D968F3F74);
		}

		/*
		static ::System::Void Initialize_1(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriteContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_INITIALIZE_1_OFFSET))(BB05D173188559F3, B3A520062982CAA4);
		}
		*/

		::System::Void WriteInt32(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEINT32_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteSFixed64(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITESFIXED64_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITEBOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteRawTag_2(::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITECONTEXT_WRITERAWTAG_2_OFFSET))(this, F3BF185D2F933A04, F6A426A0808FBD25);
		}
	};
}
