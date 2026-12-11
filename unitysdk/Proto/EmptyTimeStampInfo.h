#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_EMPTYTIMESTAMPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67C5500)
#define PROTO_EMPTYTIMESTAMPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67C5280)
#define PROTO_EMPTYTIMESTAMPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x67C53F0)
#define PROTO_EMPTYTIMESTAMPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x67C4D00)
#define PROTO_EMPTYTIMESTAMPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C5150)
#define PROTO_EMPTYTIMESTAMPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67C5800)
#define PROTO_EMPTYTIMESTAMPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C5140)
#define PROTO_EMPTYTIMESTAMPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C5020)
#define PROTO_EMPTYTIMESTAMPINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x67C5270)
#define PROTO_EMPTYTIMESTAMPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67C5480)
#define PROTO_EMPTYTIMESTAMPINFO_GET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x67C5950)
#define PROTO_EMPTYTIMESTAMPINFO_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x67C53E0)
#define PROTO_EMPTYTIMESTAMPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67C5980)
#define PROTO_EMPTYTIMESTAMPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C54C0)
#define PROTO_EMPTYTIMESTAMPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67C4DA0)
#define PROTO_EMPTYTIMESTAMPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C5200)
#define PROTO_EMPTYTIMESTAMPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C58C0)
#define PROTO_EMPTYTIMESTAMPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67C5540)
#define PROTO_EMPTYTIMESTAMPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C4FE0)
#define PROTO_EMPTYTIMESTAMPINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x67C5960)
#define PROTO_EMPTYTIMESTAMPINFO_SET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x67C5AE0)
#define PROTO_EMPTYTIMESTAMPINFO_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x67C5970)
#define PROTO_EMPTYTIMESTAMPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67C5510)
#define PROTO_EMPTYTIMESTAMPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x67C5AB0)
#define PROTO_EMPTYTIMESTAMPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x67C4F10)
#define PROTO_EMPTYTIMESTAMPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67C5250)
#define PROTO_EMPTYTIMESTAMPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67C4EB0)

namespace Proto
{
	inline static constexpr unsigned int EmptyTimeStampInfo_TypeDefinitionIndex = 26524;

	class EmptyTimeStampInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmptyTimeStampInfo_TypeDefinitionIndex)->GetStaticField(0x172E0, 2);
		}
		::System::UInt64 gUID_; // 0x20
		::System::Single timeStamp_; // 0x28
		::System::UInt32 sequenceID_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EmptyTimeStampInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmptyTimeStampInfo*))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::EmptyTimeStampInfo* Clone()
		{
			return ((::Proto::EmptyTimeStampInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EmptyTimeStampInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EmptyTimeStampInfo*))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EmptyTimeStampInfo* CreateInstance()
		{
			return ((::Proto::EmptyTimeStampInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_GET_GUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EmptyTimeStampInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EmptyTimeStampInfo*&))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::EmptyTimeStampInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmptyTimeStampInfo*))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EmptyTimeStampInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmptyTimeStampInfo*&))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::EmptyTimeStampInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmptyTimeStampInfo*))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SequenceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_GET_SEQUENCEID_OFFSET))(this);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SequenceID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EMPTYTIMESTAMPINFO_SET_SEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
