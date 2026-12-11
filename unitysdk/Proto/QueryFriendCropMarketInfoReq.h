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

#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F9AAF0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F9B380)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F9AD20)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6F9A930)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F9ADE0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F9AC30)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F9A890)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F9AFE0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_GET_FRIENDUIDLIST_OFFSET UNITYSDK_OFFSET(0x6F9A880)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F9ABF0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F9B350)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F9B220)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F9A9A0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F9AEE0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F9AB30)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F9AF60)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F9B100)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F9AB00)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F9AF30)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F9B140)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F9A8A0)
#define PROTO_QUERYFRIENDCROPMARKETINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6F9A810)

namespace Proto
{
	inline static constexpr unsigned int QueryFriendCropMarketInfoReq_TypeDefinitionIndex = 35119;

	class QueryFriendCropMarketInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendCropMarketInfoReq_TypeDefinitionIndex)->GetStaticField(0x1B8E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_friendUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendCropMarketInfoReq_TypeDefinitionIndex)->GetStaticField(0x1B8E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* friendUidList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::QueryFriendCropMarketInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FriendUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_GET_FRIENDUIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::QueryFriendCropMarketInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::QueryFriendCropMarketInfoReq* Clone()
		{
			return ((::Proto::QueryFriendCropMarketInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QueryFriendCropMarketInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::QueryFriendCropMarketInfoReq* CreateInstance()
		{
			return ((::Proto::QueryFriendCropMarketInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::QueryFriendCropMarketInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryFriendCropMarketInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryFriendCropMarketInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::QueryFriendCropMarketInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFOREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
