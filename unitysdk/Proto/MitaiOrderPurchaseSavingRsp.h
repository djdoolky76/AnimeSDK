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

#define PROTO_MITAIORDERPURCHASESAVINGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82658B0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8265710)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8264EE0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8264BB0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82653F0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82654F0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82656F0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8264FD0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x8265990)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x82659A0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82650F0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82655E0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82655B0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8264DB0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8264C40)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82654A0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82658F0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8265130)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8264F90)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x8265700)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x8264F80)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82653E0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82655F0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82658C0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8265620)
#define PROTO_MITAIORDERPURCHASESAVINGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82653C0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8264D60)

namespace Proto
{
	inline static constexpr unsigned int MitaiOrderPurchaseSavingRsp_TypeDefinitionIndex = 28498;

	class MitaiOrderPurchaseSavingRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiOrderPurchaseSavingRsp_TypeDefinitionIndex)->GetStaticField(0x1CA40, 2);
		}
		::System::UInt32 groupId_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt32 orderId_; // 0x28

		::System::Void _ctor(::Proto::MitaiOrderPurchaseSavingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingRsp*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP__CCTOR_OFFSET))();
		}

		::Proto::MitaiOrderPurchaseSavingRsp* Clone()
		{
			return ((::Proto::MitaiOrderPurchaseSavingRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::MitaiOrderPurchaseSavingRsp* CreateInstance()
		{
			return ((::Proto::MitaiOrderPurchaseSavingRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MitaiOrderPurchaseSavingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingRsp*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::MitaiOrderPurchaseSavingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingRsp*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiOrderPurchaseSavingRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiOrderPurchaseSavingRsp*&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MitaiOrderPurchaseSavingRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingRsp*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_GET_GROUPID_OFFSET))(this);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_GET_ORDERID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MitaiOrderPurchaseSavingRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiOrderPurchaseSavingRsp*&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
