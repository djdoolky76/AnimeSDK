#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SendNpcGiftReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SENDNPCGIFTCHECKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7164BE0)
#define PROTO_SENDNPCGIFTCHECKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7164DE0)
#define PROTO_SENDNPCGIFTCHECKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71652D0)
#define PROTO_SENDNPCGIFTCHECKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7165820)
#define PROTO_SENDNPCGIFTCHECKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7165590)
#define PROTO_SENDNPCGIFTCHECKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71654A0)
#define PROTO_SENDNPCGIFTCHECKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7165580)
#define PROTO_SENDNPCGIFTCHECKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7164CB0)
#define PROTO_SENDNPCGIFTCHECKREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7164DD0)
#define PROTO_SENDNPCGIFTCHECKREQ_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7165490)
#define PROTO_SENDNPCGIFTCHECKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7165290)
#define PROTO_SENDNPCGIFTCHECKREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7165280)
#define PROTO_SENDNPCGIFTCHECKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7165550)
#define PROTO_SENDNPCGIFTCHECKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7165360)
#define PROTO_SENDNPCGIFTCHECKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71656E0)
#define PROTO_SENDNPCGIFTCHECKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7164C60)
#define PROTO_SENDNPCGIFTCHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7165640)
#define PROTO_SENDNPCGIFTCHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7165030)
#define PROTO_SENDNPCGIFTCHECKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7164FF0)
#define PROTO_SENDNPCGIFTCHECKREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7165270)
#define PROTO_SENDNPCGIFTCHECKREQ_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x71658E0)
#define PROTO_SENDNPCGIFTCHECKREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7164FE0)
#define PROTO_SENDNPCGIFTCHECKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71657F0)
#define PROTO_SENDNPCGIFTCHECKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71658B0)
#define PROTO_SENDNPCGIFTCHECKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71658F0)
#define PROTO_SENDNPCGIFTCHECKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7164C40)
#define PROTO_SENDNPCGIFTCHECKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7164BF0)

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftCheckReq_TypeDefinitionIndex = 36136;

	class SendNpcGiftCheckReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftCheckReq_TypeDefinitionIndex)->GetStaticField(0x14078, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 npcConfigId_; // 0x28
		::Proto::SendNpcGiftReason reason_; // 0x2C

		::System::Void _ctor(::Proto::SendNpcGiftCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SendNpcGiftCheckReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SendNpcGiftCheckReq*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::SendNpcGiftReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftReason))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SendNpcGiftReason get_Reason()
		{
			return ((::Proto::SendNpcGiftReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_GET_REASON_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SendNpcGiftCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SendNpcGiftCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SendNpcGiftCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SendNpcGiftCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SendNpcGiftCheckReq* CreateInstance()
		{
			return ((::Proto::SendNpcGiftCheckReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SendNpcGiftCheckReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckReq*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SendNpcGiftCheckReq* Clone()
		{
			return ((::Proto::SendNpcGiftCheckReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKREQ_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
