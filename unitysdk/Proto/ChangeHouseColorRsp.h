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

#define PROTO_CHANGEHOUSECOLORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66D59D0)
#define PROTO_CHANGEHOUSECOLORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66D60A0)
#define PROTO_CHANGEHOUSECOLORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66D59E0)
#define PROTO_CHANGEHOUSECOLORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66D5EA0)
#define PROTO_CHANGEHOUSECOLORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D5DD0)
#define PROTO_CHANGEHOUSECOLORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66D5BA0)
#define PROTO_CHANGEHOUSECOLORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66D64D0)
#define PROTO_CHANGEHOUSECOLORRSP_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x66D6690)
#define PROTO_CHANGEHOUSECOLORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D5A80)
#define PROTO_CHANGEHOUSECOLORRSP_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x66D6670)
#define PROTO_CHANGEHOUSECOLORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66D6560)
#define PROTO_CHANGEHOUSECOLORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66D5DC0)
#define PROTO_CHANGEHOUSECOLORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66D5D90)
#define PROTO_CHANGEHOUSECOLORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D5C60)
#define PROTO_CHANGEHOUSECOLORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66D5F30)
#define PROTO_CHANGEHOUSECOLORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D58D0)
#define PROTO_CHANGEHOUSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D5930)
#define PROTO_CHANGEHOUSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66D6240)
#define PROTO_CHANGEHOUSECOLORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D6510)
#define PROTO_CHANGEHOUSECOLORRSP_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x66D5920)
#define PROTO_CHANGEHOUSECOLORRSP_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x66D6680)
#define PROTO_CHANGEHOUSECOLORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66D6550)
#define PROTO_CHANGEHOUSECOLORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66D64E0)
#define PROTO_CHANGEHOUSECOLORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66D66A0)
#define PROTO_CHANGEHOUSECOLORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D65A0)
#define PROTO_CHANGEHOUSECOLORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66D6050)
#define PROTO_CHANGEHOUSECOLORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66D5E80)

namespace Proto
{
	inline static constexpr unsigned int ChangeHouseColorRsp_TypeDefinitionIndex = 31082;

	class ChangeHouseColorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeHouseColorRsp_TypeDefinitionIndex)->GetStaticField(0x16568, 2);
		}
		::System::UInt32 colorId_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt32 orderId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ChangeHouseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChangeHouseColorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChangeHouseColorRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ChangeHouseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ChangeHouseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::ChangeHouseColorRsp* CreateInstance()
		{
			return ((::Proto::ChangeHouseColorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ChangeHouseColorRsp* Clone()
		{
			return ((::Proto::ChangeHouseColorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChangeHouseColorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ChangeHouseColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChangeHouseColorRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_GET_ORDERID_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_GET_COLORID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEHOUSECOLORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
