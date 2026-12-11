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

#define PROTO_TVSHOPQUERYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA5BA0)
#define PROTO_TVSHOPQUERYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA5A30)
#define PROTO_TVSHOPQUERYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA5AE0)
#define PROTO_TVSHOPQUERYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA61C0)
#define PROTO_TVSHOPQUERYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA5D90)
#define PROTO_TVSHOPQUERYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA5CB0)
#define PROTO_TVSHOPQUERYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA5A20)
#define PROTO_TVSHOPQUERYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA5900)
#define PROTO_TVSHOPQUERYREQ_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7DA5AB0)
#define PROTO_TVSHOPQUERYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA60E0)
#define PROTO_TVSHOPQUERYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA5EE0)
#define PROTO_TVSHOPQUERYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA5D80)
#define PROTO_TVSHOPQUERYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA5BB0)
#define PROTO_TVSHOPQUERYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA5E40)
#define PROTO_TVSHOPQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA6160)
#define PROTO_TVSHOPQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA62E0)
#define PROTO_TVSHOPQUERYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA5EA0)
#define PROTO_TVSHOPQUERYREQ_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7DA5E90)
#define PROTO_TVSHOPQUERYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA5D50)
#define PROTO_TVSHOPQUERYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA5B70)
#define PROTO_TVSHOPQUERYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA6010)
#define PROTO_TVSHOPQUERYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA6120)
#define PROTO_TVSHOPQUERYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA5AC0)

namespace Proto
{
	inline static constexpr unsigned int TVShopQueryReq_TypeDefinitionIndex = 39202;

	class TVShopQueryReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopQueryReq_TypeDefinitionIndex)->GetStaticField(0x11BF0, 2);
		}
		::System::UInt32 ownerUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TVShopQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TVShopQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopQueryReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TVShopQueryReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TVShopQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TVShopQueryReq* CreateInstance()
		{
			return ((::Proto::TVShopQueryReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopQueryReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopQueryReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TVShopQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopQueryReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TVShopQueryReq* Clone()
		{
			return ((::Proto::TVShopQueryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
