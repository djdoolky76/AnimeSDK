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

#define PROTO_XMEISHEXOIDSEHELPOPENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF8D00)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BF86E0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF8640)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7BF8DA0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF8F60)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BF92C0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF9030)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF93D0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_HELPERGUID_OFFSET UNITYSDK_OFFSET(0x7BF8C20)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7BF8BD0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7BF9380)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF8BE0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BF94F0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF8970)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BF8E40)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF8D10)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF8C30)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF9040)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF9390)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_SET_HELPERGUID_OFFSET UNITYSDK_OFFSET(0x7BF9020)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7BF8D90)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7BF9010)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF8D60)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BF8CD0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF8AA0)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF8B70)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF8950)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseHelpOpenReq_TypeDefinitionIndex = 38203;

	class XmeisheXoidseHelpOpenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseHelpOpenReq_TypeDefinitionIndex)->GetStaticField(0x1A5A0, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt64 helperGuid_; // 0x28
		::System::UInt64 ownerGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::XmeisheXoidseHelpOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_ITEMGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_HelperGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_HELPERGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseHelpOpenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseHelpOpenReq*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XmeisheXoidseHelpOpenReq* Clone()
		{
			return ((::Proto::XmeisheXoidseHelpOpenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::XmeisheXoidseHelpOpenReq* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseHelpOpenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HelperGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_SET_HELPERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseHelpOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::XmeisheXoidseHelpOpenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenReq*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseHelpOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_OWNERGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::XmeisheXoidseHelpOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseHelpOpenReq*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
