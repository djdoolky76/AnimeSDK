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

#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB3A20)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CB35B0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CB3820)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CB3CD0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB3A30)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CB3770)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB3550)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB3170)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6CB3700)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CB3710)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6CB3440)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CB38C0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB3750)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CB3BC0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB3560)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB3AE0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB3290)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB3130)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6CB3450)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6CB3BB0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CB3D60)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CB39F0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB3460)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CB3B60)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB3530)

namespace Proto
{
	inline static constexpr unsigned int UpdateJellyItemBuffExpiredReq_TypeDefinitionIndex = 34162;

	class UpdateJellyItemBuffExpiredReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateJellyItemBuffExpiredReq_TypeDefinitionIndex)->GetStaticField(0x1A688, 2);
		}
		::System::UInt32 itemConfigId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 targetGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateJellyItemBuffExpiredReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UpdateJellyItemBuffExpiredReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateJellyItemBuffExpiredReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateJellyItemBuffExpiredReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_ITEMCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::UpdateJellyItemBuffExpiredReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateJellyItemBuffExpiredReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateJellyItemBuffExpiredReq* CreateInstance()
		{
			return ((::Proto::UpdateJellyItemBuffExpiredReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UpdateJellyItemBuffExpiredReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UpdateJellyItemBuffExpiredReq* Clone()
		{
			return ((::Proto::UpdateJellyItemBuffExpiredReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDREQ_TOSTRING_OFFSET))(this);
		}
	};
}
