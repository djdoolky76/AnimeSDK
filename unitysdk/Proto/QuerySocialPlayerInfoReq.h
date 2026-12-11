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

#define PROTO_QUERYSOCIALPLAYERINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67FBAF0)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67FBA50)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67FB730)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67FB800)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67FBF00)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67FB640)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67FB7F0)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67FBB50)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67FB600)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_GET_UIDLIST_OFFSET UNITYSDK_OFFSET(0x67FBB00)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67FBDD0)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67FBC70)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67FB870)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67FC000)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67FBD10)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67FC130)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67FBB10)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67FC1B0)
#define PROTO_QUERYSOCIALPLAYERINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67FBAC0)
#define PROTO_QUERYSOCIALPLAYERINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67FC050)
#define PROTO_QUERYSOCIALPLAYERINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67FB9C0)
#define PROTO_QUERYSOCIALPLAYERINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67FBCA0)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialPlayerInfoReq_TypeDefinitionIndex = 26647;

	class QuerySocialPlayerInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerInfoReq_TypeDefinitionIndex)->GetStaticField(0x17120, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_uidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerInfoReq_TypeDefinitionIndex)->GetStaticField(0x17128, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* uidList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::QuerySocialPlayerInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialPlayerInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::QuerySocialPlayerInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialPlayerInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::QuerySocialPlayerInfoReq* Clone()
		{
			return ((::Proto::QuerySocialPlayerInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_GET_UIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::QuerySocialPlayerInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::QuerySocialPlayerInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::QuerySocialPlayerInfoReq* CreateInstance()
		{
			return ((::Proto::QuerySocialPlayerInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialPlayerInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialPlayerInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
