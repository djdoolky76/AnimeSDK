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

#define PROTO_STALLEDITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE8400)
#define PROTO_STALLEDITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BE7F00)
#define PROTO_STALLEDITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BE7E70)
#define PROTO_STALLEDITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7BE78F0)
#define PROTO_STALLEDITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE82A0)
#define PROTO_STALLEDITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BE7DA0)
#define PROTO_STALLEDITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE8450)
#define PROTO_STALLEDITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE8A50)
#define PROTO_STALLEDITREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7BE8C30)
#define PROTO_STALLEDITREQ_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7BE83C0)
#define PROTO_STALLEDITREQ_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7BE8440)
#define PROTO_STALLEDITREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7BE8BE0)
#define PROTO_STALLEDITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BE8BA0)
#define PROTO_STALLEDITREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7BE8C10)
#define PROTO_STALLEDITREQ_GET_TOTALPRICE_OFFSET UNITYSDK_OFFSET(0x7BE8C20)
#define PROTO_STALLEDITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BE7C70)
#define PROTO_STALLEDITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE7C20)
#define PROTO_STALLEDITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BE79A0)
#define PROTO_STALLEDITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE8350)
#define PROTO_STALLEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE7B40)
#define PROTO_STALLEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE8540)
#define PROTO_STALLEDITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE8A10)
#define PROTO_STALLEDITREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7BE8B70)
#define PROTO_STALLEDITREQ_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7BE8B90)
#define PROTO_STALLEDITREQ_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7BE8BF0)
#define PROTO_STALLEDITREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7BE8C00)
#define PROTO_STALLEDITREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7BE8530)
#define PROTO_STALLEDITREQ_SET_TOTALPRICE_OFFSET UNITYSDK_OFFSET(0x7BE8B80)
#define PROTO_STALLEDITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BE8410)
#define PROTO_STALLEDITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BE83D0)
#define PROTO_STALLEDITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE8460)
#define PROTO_STALLEDITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BE7AD0)
#define PROTO_STALLEDITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE83A0)

namespace Proto
{
	inline static constexpr unsigned int StallEditReq_TypeDefinitionIndex = 38160;

	class StallEditReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallEditReq_TypeDefinitionIndex)->GetStaticField(0x1EC68, 2);
		}
		::System::UInt32 itemConfigId_; // 0x20
		::System::UInt32 totalPrice_; // 0x24
		::System::UInt64 entityGuid_; // 0x28
		::System::UInt64 itemGuid_; // 0x30
		::System::UInt32 itemCount_; // 0x38
		::System::UInt32 slotId_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StallEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditReq*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StallEditReq* Clone()
		{
			return ((::Proto::StallEditReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::StallEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditReq*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StallEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditReq*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::StallEditReq* CreateInstance()
		{
			return ((::Proto::StallEditReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_ITEMCOUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StallEditReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallEditReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StallEditReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::StallEditReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallEditReq*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TotalPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_SET_TOTALPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_SLOTID_OFFSET))(this);
		}

		::System::UInt32 get_TotalPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_TOTALPRICE_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLEDITREQ_GET_ENTITYGUID_OFFSET))(this);
		}
	};
}
