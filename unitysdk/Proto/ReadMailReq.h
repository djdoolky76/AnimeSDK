#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_READMAILREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6204280)
#define PROTO_READMAILREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62047C0)
#define PROTO_READMAILREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6204040)
#define PROTO_READMAILREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62043D0)
#define PROTO_READMAILREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6203E90)
#define PROTO_READMAILREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62042C0)
#define PROTO_READMAILREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62048A0)
#define PROTO_READMAILREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6204120)
#define PROTO_READMAILREQ_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x6204240)
#define PROTO_READMAILREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6203E50)
#define PROTO_READMAILREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6204690)
#define PROTO_READMAILREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6204290)
#define PROTO_READMAILREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6204440)
#define PROTO_READMAILREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6203FF0)
#define PROTO_READMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62048B0)
#define PROTO_READMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6203C50)
#define PROTO_READMAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6204830)
#define PROTO_READMAILREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6204870)
#define PROTO_READMAILREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6204250)
#define PROTO_READMAILREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62045B0)
#define PROTO_READMAILREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6203DA0)
#define PROTO_READMAILREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6203CD0)

namespace Proto
{
	inline static constexpr unsigned int ReadMailReq_TypeDefinitionIndex = 26036;

	class ReadMailReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Int64>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(ReadMailReq_TypeDefinitionIndex)->GetStaticField(0x11A10, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReadMailReq_TypeDefinitionIndex)->GetStaticField(0x11A18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>* idList_; // 0x20

		::System::Void _ctor(::Proto::ReadMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailReq*))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::ReadMailReq* CreateInstance()
		{
			return ((::Proto::ReadMailReq*(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ReadMailReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReadMailReq*&))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_GET_IDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ReadMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailReq*))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ReadMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailReq*))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReadMailReq* Clone()
		{
			return ((::Proto::ReadMailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReadMailReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadMailReq*&))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ReadMailReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReadMailReq*))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_READMAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
