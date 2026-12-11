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

#define PROTO_QUERYSOCIALPLAYERDETAILREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8162950)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8162AE0)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8162A20)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8162B90)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8162EB0)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8162830)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8162C90)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8162460)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8162B50)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_GET_UIDLIST_OFFSET UNITYSDK_OFFSET(0x8162D90)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8162E80)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8162580)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81626E0)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8162FB0)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8162960)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8162D10)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8162420)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81626B0)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8162920)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8162DA0)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8162CA0)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8162C00)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialPlayerDetailReq_TypeDefinitionIndex = 27916;

	class QuerySocialPlayerDetailReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_uidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerDetailReq_TypeDefinitionIndex)->GetStaticField(0x206D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerDetailReq_TypeDefinitionIndex)->GetStaticField(0x206E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* uidList_; // 0x20

		::System::Void _ctor(::Proto::QuerySocialPlayerDetailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QuerySocialPlayerDetailReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialPlayerDetailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_GET_PARSER_OFFSET))();
		}

		::Proto::QuerySocialPlayerDetailReq* Clone()
		{
			return ((::Proto::QuerySocialPlayerDetailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::QuerySocialPlayerDetailReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialPlayerDetailReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_GET_UIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::QuerySocialPlayerDetailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::QuerySocialPlayerDetailReq* CreateInstance()
		{
			return ((::Proto::QuerySocialPlayerDetailReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialPlayerDetailReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialPlayerDetailReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
