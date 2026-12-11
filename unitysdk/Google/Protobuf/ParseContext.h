#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/ParserInternalState.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class ExtensionRegistry; }
namespace Google::Protobuf { class IMessage; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_PARSECONTEXT_COPYSTATETO_OFFSET UNITYSDK_OFFSET(0x13C3B5E0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_GET_DISCARDUNKNOWNFIELDS_OFFSET UNITYSDK_OFFSET(0x13C41B60)
#define GOOGLE_PROTOBUF_PARSECONTEXT_GET_EXTENSIONREGISTRY_OFFSET UNITYSDK_OFFSET(0x13CAFA70)
#define GOOGLE_PROTOBUF_PARSECONTEXT_GET_LASTTAG_OFFSET UNITYSDK_OFFSET(0x13C40C30)
#define GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_1_OFFSET UNITYSDK_OFFSET(0x13CAF340)
#define GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_2_OFFSET UNITYSDK_OFFSET(0x13CAF5A0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_3_OFFSET UNITYSDK_OFFSET(0x13CAF6A0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_4_OFFSET UNITYSDK_OFFSET(0x13CAF730)
#define GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x13CAF230)
#define GOOGLE_PROTOBUF_PARSECONTEXT_LOADSTATEFROM_OFFSET UNITYSDK_OFFSET(0x13CAF670)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READBOOL_OFFSET UNITYSDK_OFFSET(0x13CAF990)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READBYTES_OFFSET UNITYSDK_OFFSET(0x13CAF2C0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x13CAF5D0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READENUM_OFFSET UNITYSDK_OFFSET(0x13CAF2A0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READFIXED32_OFFSET UNITYSDK_OFFSET(0x13CAF9C0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READFIXED64_OFFSET UNITYSDK_OFFSET(0x13CAF9D0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READFLOAT_OFFSET UNITYSDK_OFFSET(0x13CAF220)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READINT32_OFFSET UNITYSDK_OFFSET(0x13CAFAD0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READINT64_OFFSET UNITYSDK_OFFSET(0x13CAF290)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READLENGTH_OFFSET UNITYSDK_OFFSET(0x13CAFA20)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READMESSAGE_OFFSET UNITYSDK_OFFSET(0x13CAFA30)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READSFIXED64_OFFSET UNITYSDK_OFFSET(0x13CAF620)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READSINT32_OFFSET UNITYSDK_OFFSET(0x13CAFA80)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READSTRING_OFFSET UNITYSDK_OFFSET(0x13CAF700)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READTAG_OFFSET UNITYSDK_OFFSET(0x13CAF5C0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READUINT32_OFFSET UNITYSDK_OFFSET(0x13CAF2B0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_READUINT64_OFFSET UNITYSDK_OFFSET(0x13CAF9B0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_SET_DISCARDUNKNOWNFIELDS_OFFSET UNITYSDK_OFFSET(0x13CAB7D0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_SET_EXTENSIONREGISTRY_OFFSET UNITYSDK_OFFSET(0x13CAB7E0)
#define GOOGLE_PROTOBUF_PARSECONTEXT_SKIPLASTFIELD_OFFSET UNITYSDK_OFFSET(0x13CAFAA0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ParseContext_TypeDefinitionIndex = 56261;

	struct alignas(8) ParseContext
	{
		::System::ReadOnlySpan_1<::System::Byte> buffer; // 0x10
		::System::Byte _padding0[0x8];
		::Google::Protobuf::ParserInternalState state; // 0x20

		::System::Single ReadFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READFLOAT_OFFSET))(this);
		}

		/*
		static ::System::Void Initialize(::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3, ::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Byte>, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_OFFSET))(BB05D173188559F3, B3A520062982CAA4);
		}
		*/

		::System::Int64 ReadInt64()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READINT64_OFFSET))(this);
		}

		::System::Int32 ReadEnum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READENUM_OFFSET))(this);
		}

		::System::UInt32 ReadUInt32()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READUINT32_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* ReadBytes()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READBYTES_OFFSET))(this);
		}

		::System::Void CopyStateTo(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_COPYSTATETO_OFFSET))(this, ED98CF975E7FF3B0);
		}

		/*
		static ::System::Void Initialize_1(::System::Buffers::ReadOnlySequence_1<::System::Byte> ED98CF975E7FF3B0, ::System::Int32 AB08F665A3306BF0, ::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::System::Int32, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_1_OFFSET))(ED98CF975E7FF3B0, AB08F665A3306BF0, B3A520062982CAA4);
		}
		*/

		::System::Void set_DiscardUnknownFields(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_SET_DISCARDUNKNOWNFIELDS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Void Initialize_2(::System::ReadOnlySpan_1<::System::Byte> BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Byte>, ::Google::Protobuf::ParserInternalState&, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_2_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, B3A520062982CAA4);
		}
		*/

		::System::UInt32 ReadTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READTAG_OFFSET))(this);
		}

		::System::Double ReadDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READDOUBLE_OFFSET))(this);
		}

		::System::Int64 ReadSFixed64()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READSFIXED64_OFFSET))(this);
		}

		::System::Void LoadStateFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_LOADSTATEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		/*
		static ::System::Void Initialize_3(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0, ::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::Google::Protobuf::CodedInputStream*, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_3_OFFSET))(ED98CF975E7FF3B0, B3A520062982CAA4);
		}
		*/

		::System::String* ReadString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READSTRING_OFFSET))(this);
		}

		/*
		static ::System::Void Initialize_4(::System::Buffers::ReadOnlySequence_1<::System::Byte> ED98CF975E7FF3B0, ::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Void(*)(::System::Buffers::ReadOnlySequence_1<::System::Byte>, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_INITIALIZE_4_OFFSET))(ED98CF975E7FF3B0, B3A520062982CAA4);
		}
		*/

		::System::Boolean ReadBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READBOOL_OFFSET))(this);
		}

		::System::Void set_ExtensionRegistry(::Google::Protobuf::ExtensionRegistry* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ExtensionRegistry*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_SET_EXTENSIONREGISTRY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 ReadUInt64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READUINT64_OFFSET))(this);
		}

		::System::UInt32 ReadFixed32()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READFIXED32_OFFSET))(this);
		}

		::System::UInt64 ReadFixed64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READFIXED64_OFFSET))(this);
		}

		::System::Int32 ReadLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_LastTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_GET_LASTTAG_OFFSET))(this);
		}

		::System::Void ReadMessage(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READMESSAGE_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::Google::Protobuf::ExtensionRegistry* get_ExtensionRegistry()
		{
			return ((::Google::Protobuf::ExtensionRegistry*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_GET_EXTENSIONREGISTRY_OFFSET))(this);
		}

		::System::Int32 ReadSInt32()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READSINT32_OFFSET))(this);
		}

		::System::Void SkipLastField()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_SKIPLASTFIELD_OFFSET))(this);
		}

		::System::Int32 ReadInt32()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_READINT32_OFFSET))(this);
		}

		::System::Boolean get_DiscardUnknownFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSECONTEXT_GET_DISCARDUNKNOWNFIELDS_OFFSET))(this);
		}
	};
}
