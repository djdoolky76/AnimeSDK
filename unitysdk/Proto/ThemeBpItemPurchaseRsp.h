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

#define PROTO_THEMEBPITEMPURCHASERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7158890)
#define PROTO_THEMEBPITEMPURCHASERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7158FD0)
#define PROTO_THEMEBPITEMPURCHASERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7158D40)
#define PROTO_THEMEBPITEMPURCHASERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71593A0)
#define PROTO_THEMEBPITEMPURCHASERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71588A0)
#define PROTO_THEMEBPITEMPURCHASERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7158C90)
#define PROTO_THEMEBPITEMPURCHASERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71591D0)
#define PROTO_THEMEBPITEMPURCHASERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7158B70)
#define PROTO_THEMEBPITEMPURCHASERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7159440)
#define PROTO_THEMEBPITEMPURCHASERSP_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x71589F0)
#define PROTO_THEMEBPITEMPURCHASERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7158DE0)
#define PROTO_THEMEBPITEMPURCHASERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7159160)
#define PROTO_THEMEBPITEMPURCHASERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7158A00)
#define PROTO_THEMEBPITEMPURCHASERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7158DF0)
#define PROTO_THEMEBPITEMPURCHASERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7158950)
#define PROTO_THEMEBPITEMPURCHASERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71590E0)
#define PROTO_THEMEBPITEMPURCHASERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71591E0)
#define PROTO_THEMEBPITEMPURCHASERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7158B30)
#define PROTO_THEMEBPITEMPURCHASERSP_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7159430)
#define PROTO_THEMEBPITEMPURCHASERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7158DD0)
#define PROTO_THEMEBPITEMPURCHASERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71589C0)
#define PROTO_THEMEBPITEMPURCHASERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7158860)
#define PROTO_THEMEBPITEMPURCHASERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7158F00)
#define PROTO_THEMEBPITEMPURCHASERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71589A0)
#define PROTO_THEMEBPITEMPURCHASERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7159180)

namespace Proto
{
	inline static constexpr unsigned int ThemeBpItemPurchaseRsp_TypeDefinitionIndex = 36102;

	class ThemeBpItemPurchaseRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeBpItemPurchaseRsp_TypeDefinitionIndex)->GetStaticField(0x1CD58, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 productId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ThemeBpItemPurchaseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ThemeBpItemPurchaseRsp* CreateInstance()
		{
			return ((::Proto::ThemeBpItemPurchaseRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ProductId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_GET_PRODUCTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeBpItemPurchaseRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeBpItemPurchaseRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeBpItemPurchaseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ThemeBpItemPurchaseRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ThemeBpItemPurchaseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ThemeBpItemPurchaseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeBpItemPurchaseRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ThemeBpItemPurchaseRsp* Clone()
		{
			return ((::Proto::ThemeBpItemPurchaseRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_ProductId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_SET_PRODUCTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASERSP_GET_PARSER_OFFSET))();
		}
	};
}
