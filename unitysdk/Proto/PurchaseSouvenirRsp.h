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

#define PROTO_PURCHASESOUVENIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65B3240)
#define PROTO_PURCHASESOUVENIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65B3A20)
#define PROTO_PURCHASESOUVENIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65B3470)
#define PROTO_PURCHASESOUVENIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65B3C90)
#define PROTO_PURCHASESOUVENIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B3D60)
#define PROTO_PURCHASESOUVENIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65B33B0)
#define PROTO_PURCHASESOUVENIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65B4000)
#define PROTO_PURCHASESOUVENIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B3550)
#define PROTO_PURCHASESOUVENIRRSP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x65B32F0)
#define PROTO_PURCHASESOUVENIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65B3E80)
#define PROTO_PURCHASESOUVENIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65B3E70)
#define PROTO_PURCHASESOUVENIRRSP_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x65B3EC0)
#define PROTO_PURCHASESOUVENIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65B3ED0)
#define PROTO_PURCHASESOUVENIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B3250)
#define PROTO_PURCHASESOUVENIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65B3900)
#define PROTO_PURCHASESOUVENIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B3E10)
#define PROTO_PURCHASESOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B3310)
#define PROTO_PURCHASESOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65B3670)
#define PROTO_PURCHASESOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B3510)
#define PROTO_PURCHASESOUVENIRRSP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x65B3E60)
#define PROTO_PURCHASESOUVENIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65B3D50)
#define PROTO_PURCHASESOUVENIRRSP_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x65B3300)
#define PROTO_PURCHASESOUVENIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65B3D20)
#define PROTO_PURCHASESOUVENIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65B3210)
#define PROTO_PURCHASESOUVENIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B3BC0)
#define PROTO_PURCHASESOUVENIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65B32D0)
#define PROTO_PURCHASESOUVENIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65B3280)

namespace Proto
{
	inline static constexpr unsigned int PurchaseSouvenirRsp_TypeDefinitionIndex = 30438;

	class PurchaseSouvenirRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PurchaseSouvenirRsp_TypeDefinitionIndex)->GetStaticField(0x15808, 2);
		}
		::System::UInt32 slotId_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt32 groupId_; // 0x28

		::System::Void _ctor(::Proto::PurchaseSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PurchaseSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_GET_GROUPID_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PurchaseSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PurchaseSouvenirRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PurchaseSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PurchaseSouvenirRsp* Clone()
		{
			return ((::Proto::PurchaseSouvenirRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PurchaseSouvenirRsp* CreateInstance()
		{
			return ((::Proto::PurchaseSouvenirRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_GET_SLOTID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PurchaseSouvenirRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PurchaseSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PurchaseSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PurchaseSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
