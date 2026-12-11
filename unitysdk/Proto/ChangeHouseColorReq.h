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

#define PROTO_CHANGEHOUSECOLORREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6249460)
#define PROTO_CHANGEHOUSECOLORREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62491A0)
#define PROTO_CHANGEHOUSECOLORREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6248C50)
#define PROTO_CHANGEHOUSECOLORREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6248CE0)
#define PROTO_CHANGEHOUSECOLORREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6249320)
#define PROTO_CHANGEHOUSECOLORREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6248BA0)
#define PROTO_CHANGEHOUSECOLORREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62495C0)
#define PROTO_CHANGEHOUSECOLORREQ_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x6248E80)
#define PROTO_CHANGEHOUSECOLORREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6249080)
#define PROTO_CHANGEHOUSECOLORREQ_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x62496E0)
#define PROTO_CHANGEHOUSECOLORREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6248E90)
#define PROTO_CHANGEHOUSECOLORREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6249490)
#define PROTO_CHANGEHOUSECOLORREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6249470)
#define PROTO_CHANGEHOUSECOLORREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6248D70)
#define PROTO_CHANGEHOUSECOLORREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62493D0)
#define PROTO_CHANGEHOUSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62492A0)
#define PROTO_CHANGEHOUSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6248ED0)
#define PROTO_CHANGEHOUSECOLORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6249420)
#define PROTO_CHANGEHOUSECOLORREQ_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x6248B90)
#define PROTO_CHANGEHOUSECOLORREQ_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x62496A0)
#define PROTO_CHANGEHOUSECOLORREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6248AF0)
#define PROTO_CHANGEHOUSECOLORREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62496B0)
#define PROTO_CHANGEHOUSECOLORREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62495D0)
#define PROTO_CHANGEHOUSECOLORREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6248B70)
#define PROTO_CHANGEHOUSECOLORREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6248B20)

namespace Proto
{
	inline static constexpr unsigned int ChangeHouseColorReq_TypeDefinitionIndex = 26146;

	class ChangeHouseColorReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeHouseColorReq_TypeDefinitionIndex)->GetStaticField(0x11290, 2);
		}
		::System::UInt32 colorId_; // 0x20
		::System::UInt32 orderId_; // 0x24

		::System::Void _ctor(::Proto::ChangeHouseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ChangeHouseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ChangeHouseColorReq* Clone()
		{
			return ((::Proto::ChangeHouseColorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_GET_COLORID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ChangeHouseColorReq* CreateInstance()
		{
			return ((::Proto::ChangeHouseColorReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ChangeHouseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ChangeHouseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChangeHouseColorReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ChangeHouseColorReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorReq*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChangeHouseColorReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChangeHouseColorReq*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORREQ_GET_ORDERID_OFFSET))(this);
		}
	};
}
