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

#define PROTO_PURCHASESOUVENIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80E6420)
#define PROTO_PURCHASESOUVENIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80E6750)
#define PROTO_PURCHASESOUVENIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80E5EB0)
#define PROTO_PURCHASESOUVENIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x80E6510)
#define PROTO_PURCHASESOUVENIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E5D90)
#define PROTO_PURCHASESOUVENIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80E6370)
#define PROTO_PURCHASESOUVENIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80E60A0)
#define PROTO_PURCHASESOUVENIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E5F80)
#define PROTO_PURCHASESOUVENIRREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x80E6480)
#define PROTO_PURCHASESOUVENIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80E6430)
#define PROTO_PURCHASESOUVENIRREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x80E6850)
#define PROTO_PURCHASESOUVENIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80E65F0)
#define PROTO_PURCHASESOUVENIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E5C60)
#define PROTO_PURCHASESOUVENIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80E6260)
#define PROTO_PURCHASESOUVENIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E5E40)
#define PROTO_PURCHASESOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E6490)
#define PROTO_PURCHASESOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80E60B0)
#define PROTO_PURCHASESOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E5F40)
#define PROTO_PURCHASESOUVENIRREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x80E6610)
#define PROTO_PURCHASESOUVENIRREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x80E6470)
#define PROTO_PURCHASESOUVENIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80E6720)
#define PROTO_PURCHASESOUVENIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80E6620)
#define PROTO_PURCHASESOUVENIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80E6650)
#define PROTO_PURCHASESOUVENIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80E65A0)
#define PROTO_PURCHASESOUVENIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80E5E90)

namespace Proto
{
	inline static constexpr unsigned int PurchaseSouvenirReq_TypeDefinitionIndex = 40748;

	class PurchaseSouvenirReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PurchaseSouvenirReq_TypeDefinitionIndex)->GetStaticField(0x1C1E0, 2);
		}
		::System::UInt32 slotId_; // 0x20
		::System::UInt32 groupId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PurchaseSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PurchaseSouvenirReq* CreateInstance()
		{
			return ((::Proto::PurchaseSouvenirReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PurchaseSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PurchaseSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PurchaseSouvenirReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_GET_GROUPID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PurchaseSouvenirReq* Clone()
		{
			return ((::Proto::PurchaseSouvenirReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PurchaseSouvenirReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PurchaseSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::PurchaseSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_GET_SLOTID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PurchaseSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
