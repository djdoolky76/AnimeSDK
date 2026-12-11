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

#define PROTO_MESSAGEBOARDDELETETAGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x639CDB0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x639D850)
#define PROTO_MESSAGEBOARDDELETETAGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x639D050)
#define PROTO_MESSAGEBOARDDELETETAGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x639D8F0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x639D5F0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x639CF10)
#define PROTO_MESSAGEBOARDDELETETAGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x639D290)
#define PROTO_MESSAGEBOARDDELETETAGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x639D410)
#define PROTO_MESSAGEBOARDDELETETAGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x639D810)
#define PROTO_MESSAGEBOARDDELETETAGREQ_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0x639D3D0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x639D3E0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x639D2A0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x639CDC0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x639D000)
#define PROTO_MESSAGEBOARDDELETETAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x639D530)
#define PROTO_MESSAGEBOARDDELETETAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x639D110)
#define PROTO_MESSAGEBOARDDELETETAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x639D6F0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x639D8C0)
#define PROTO_MESSAGEBOARDDELETETAGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x639CD80)
#define PROTO_MESSAGEBOARDDELETETAGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x639D730)
#define PROTO_MESSAGEBOARDDELETETAGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x639D200)
#define PROTO_MESSAGEBOARDDELETETAGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x639D190)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardDeleteTagReq_TypeDefinitionIndex = 29295;

	class MessageBoardDeleteTagReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardDeleteTagReq_TypeDefinitionIndex)->GetStaticField(0x12D88, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardDeleteTagReq_TypeDefinitionIndex)->GetStaticField(0x12D90, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MessageBoardDeleteTagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardDeleteTagReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MessageBoardDeleteTagReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardDeleteTagReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardDeleteTagReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardDeleteTagReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardDeleteTagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardDeleteTagReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::MessageBoardDeleteTagReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardDeleteTagReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_GET_TAGIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardDeleteTagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardDeleteTagReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MessageBoardDeleteTagReq* CreateInstance()
		{
			return ((::Proto::MessageBoardDeleteTagReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::MessageBoardDeleteTagReq* Clone()
		{
			return ((::Proto::MessageBoardDeleteTagReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDDELETETAGREQ_CLONE_OFFSET))(this);
		}
	};
}
