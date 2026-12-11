#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/WireFormat_WireType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/WriterInternalState.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace Google::Protobuf { class ByteString; }
namespace System { class String; }
namespace System::Text { class Encoding; }

#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_ENCODEZIGZAG32_OFFSET UNITYSDK_OFFSET(0x13C84C10)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_ENCODEZIGZAG64_OFFSET UNITYSDK_OFFSET(0x13C84400)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_NARROWFOURUTF16CHARSTOASCIIANDWRITETOBUFFER_OFFSET UNITYSDK_OFFSET(0x13C850B0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEASCIISTRINGTOBUFFER_OFFSET UNITYSDK_OFFSET(0x13C85170)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEBOOL_OFFSET UNITYSDK_OFFSET(0x13C70C20)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEBYTES_OFFSET UNITYSDK_OFFSET(0x13C705C0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEDOUBLE_OFFSET UNITYSDK_OFFSET(0x13C6FC00)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEENUM_OFFSET UNITYSDK_OFFSET(0x13C6FAB0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFIXED32_OFFSET UNITYSDK_OFFSET(0x13C708D0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFIXED64_OFFSET UNITYSDK_OFFSET(0x13C703F0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFLOATSLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C84C20)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFLOAT_OFFSET UNITYSDK_OFFSET(0x13C6FF10)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEINT32_OFFSET UNITYSDK_OFFSET(0x13C70A30)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEINT64_OFFSET UNITYSDK_OFFSET(0x13C6FCC0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITELENGTH_OFFSET UNITYSDK_OFFSET(0x13C709D0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWBYTES_1_OFFSET UNITYSDK_OFFSET(0x13C84FC0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWBYTES_OFFSET UNITYSDK_OFFSET(0x13C84F50)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWBYTE_OFFSET UNITYSDK_OFFSET(0x13C849A0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN32SLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C84490)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN32_OFFSET UNITYSDK_OFFSET(0x13C84410)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN64SLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C84760)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN64_OFFSET UNITYSDK_OFFSET(0x13C84A00)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAGSLOWPATH_1_OFFSET UNITYSDK_OFFSET(0x13C85250)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAGSLOWPATH_OFFSET UNITYSDK_OFFSET(0x13C84E10)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAG_1_OFFSET UNITYSDK_OFFSET(0x13C70730)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAG_2_OFFSET UNITYSDK_OFFSET(0x13C70C90)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAG_OFFSET UNITYSDK_OFFSET(0x13C70670)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWVARINT32_OFFSET UNITYSDK_OFFSET(0x13C84A80)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWVARINT64_OFFSET UNITYSDK_OFFSET(0x13C845C0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESFIXED32_OFFSET UNITYSDK_OFFSET(0x13C84D60)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESFIXED64_OFFSET UNITYSDK_OFFSET(0x13C70B70)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESINT32_OFFSET UNITYSDK_OFFSET(0x13C6FBB0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESINT64_OFFSET UNITYSDK_OFFSET(0x13C84F00)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESTRINGTOBUFFER_OFFSET UNITYSDK_OFFSET(0x13C850D0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x13C6FF90)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITETAG_1_OFFSET UNITYSDK_OFFSET(0x13C6FA70)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITETAG_OFFSET UNITYSDK_OFFSET(0x13C6FDF0)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEUINT32_OFFSET UNITYSDK_OFFSET(0x13C70540)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEUINT64_OFFSET UNITYSDK_OFFSET(0x13C6FD50)
#define GOOGLE_PROTOBUF_WRITINGPRIMITIVES__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C85300)

namespace Google::Protobuf
{
	inline static constexpr unsigned int WritingPrimitives_TypeDefinitionIndex = 56160;

	class WritingPrimitives : public ::System::Object
	{
	public:
		static ::System::Text::Encoding** StaticGet_Utf8Encoding()
		{
			return (::System::Text::Encoding**)Il2CppClass::FromTypeDefinitionIndex(WritingPrimitives_TypeDefinitionIndex)->GetStaticField(0x22BA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES__CCTOR_OFFSET))();
		}

		static ::System::UInt64 EncodeZigZag64(::System::Int64 FE6160C56CD6FF71)
		{
			return ((::System::UInt64(*)(::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_ENCODEZIGZAG64_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Void WriteRawLittleEndian32(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteUInt64(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEUINT64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawLittleEndian64SlowPath(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN64SLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawLittleEndian64(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawVarint32(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWVARINT32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteFixed64(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFIXED64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteTag(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int32 F60D58D966CF3DC5, ::Google::Protobuf::WireFormat_WireType F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int32, ::Google::Protobuf::WireFormat_WireType))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITETAG_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F60D58D966CF3DC5, F001312809ED3B48);
		}

		static ::System::Void WriteSInt32(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESINT32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteFloat(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Single))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFLOAT_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteBool(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEBOOL_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteFixed32(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFIXED32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawTag(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Byte F3BF185D2F933A04)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAG_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F3BF185D2F933A04);
		}

		static ::System::Void WriteRawLittleEndian32SlowPath(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWLITTLEENDIAN32SLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteSFixed32(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESFIXED32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawTag_1(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25, ::System::Byte B5E23A4385DA7009)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAG_1_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F3BF185D2F933A04, F6A426A0808FBD25, B5E23A4385DA7009);
		}

		static ::System::Void WriteRawByte(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWBYTE_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteLength(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITELENGTH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, A766843D968F3F74);
		}

		static ::System::Void WriteRawTagSlowPath(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25, ::System::Byte B5E23A4385DA7009)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAGSLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F3BF185D2F933A04, F6A426A0808FBD25, B5E23A4385DA7009);
		}

		static ::System::Void WriteSInt64(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESINT64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawBytes(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWBYTES_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteSFixed64(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESFIXED64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteEnum(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEENUM_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteFloatSlowPath(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Single))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEFLOATSLOWPATH_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawVarint64(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWVARINT64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteUInt32(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEUINT32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void NarrowFourUtf16CharsToAsciiAndWriteToBuffer(::System::Byte& E7DEF5779C2433BD, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Byte&, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_NARROWFOURUTF16CHARSTOASCIIANDWRITETOBUFFER_OFFSET))(E7DEF5779C2433BD, E195662459BB85EA);
		}

		static ::System::Void WriteDouble(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Double))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEDOUBLE_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Int32 WriteStringToBuffer(::System::Span_1<::System::Byte> BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::String* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Span_1<::System::Byte>, ::Google::Protobuf::WriterInternalState&, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESTRINGTOBUFFER_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteString(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITESTRING_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteTag_1(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITETAG_1_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, AF861BD530DB4C30);
		}

		static ::System::Void WriteRawTagSlowPath_1(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAGSLOWPATH_1_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F3BF185D2F933A04, F6A426A0808FBD25);
		}

		static ::System::Void WriteRawBytes_1(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::ReadOnlySpan_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWBYTES_1_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteInt64(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEINT64_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteRawTag_2(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITERAWTAG_2_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F3BF185D2F933A04, F6A426A0808FBD25);
		}

		static ::System::Void WriteAsciiStringToBuffer(::System::Span_1<::System::Byte> BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::String* E195662459BB85EA, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>, ::Google::Protobuf::WriterInternalState&, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEASCIISTRINGTOBUFFER_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA, A766843D968F3F74);
		}

		static ::System::UInt32 EncodeZigZag32(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_ENCODEZIGZAG32_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Void WriteInt32(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEINT32_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}

		static ::System::Void WriteBytes(::System::Span_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::WriterInternalState& E4A1E691C4AF0F81, ::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>&, ::Google::Protobuf::WriterInternalState&, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITINGPRIMITIVES_WRITEBYTES_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, E195662459BB85EA);
		}
	};
}
