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

#define PROTO_THEMEBPITEMPURCHASEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E80190)
#define PROTO_THEMEBPITEMPURCHASEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E805E0)
#define PROTO_THEMEBPITEMPURCHASEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E80880)
#define PROTO_THEMEBPITEMPURCHASEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E80660)
#define PROTO_THEMEBPITEMPURCHASEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E80460)
#define PROTO_THEMEBPITEMPURCHASEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E80910)
#define PROTO_THEMEBPITEMPURCHASEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E803A0)
#define PROTO_THEMEBPITEMPURCHASEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E80070)
#define PROTO_THEMEBPITEMPURCHASEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E803F0)
#define PROTO_THEMEBPITEMPURCHASEREQ_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7E801A0)
#define PROTO_THEMEBPITEMPURCHASEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E802E0)
#define PROTO_THEMEBPITEMPURCHASEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E801B0)
#define PROTO_THEMEBPITEMPURCHASEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E80780)
#define PROTO_THEMEBPITEMPURCHASEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E80350)
#define PROTO_THEMEBPITEMPURCHASEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E802F0)
#define PROTO_THEMEBPITEMPURCHASEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E7FEC0)
#define PROTO_THEMEBPITEMPURCHASEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E80030)
#define PROTO_THEMEBPITEMPURCHASEREQ_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x7E803E0)
#define PROTO_THEMEBPITEMPURCHASEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E803B0)
#define PROTO_THEMEBPITEMPURCHASEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E80430)
#define PROTO_THEMEBPITEMPURCHASEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E80510)
#define PROTO_THEMEBPITEMPURCHASEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E80010)
#define PROTO_THEMEBPITEMPURCHASEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E7FFD0)

namespace Proto
{
	inline static constexpr unsigned int ThemeBpItemPurchaseReq_TypeDefinitionIndex = 27499;

	class ThemeBpItemPurchaseReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeBpItemPurchaseReq_TypeDefinitionIndex)->GetStaticField(0x1D438, 2);
		}
		::System::UInt32 productId_; // 0x20

		::System::Void _ctor(::Proto::ThemeBpItemPurchaseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ProductId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_GET_PRODUCTID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ThemeBpItemPurchaseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeBpItemPurchaseReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeBpItemPurchaseReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ThemeBpItemPurchaseReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeBpItemPurchaseReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ProductId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_SET_PRODUCTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::ThemeBpItemPurchaseReq* CreateInstance()
		{
			return ((::Proto::ThemeBpItemPurchaseReq*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ThemeBpItemPurchaseReq* Clone()
		{
			return ((::Proto::ThemeBpItemPurchaseReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ThemeBpItemPurchaseReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeBpItemPurchaseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpItemPurchaseReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPITEMPURCHASEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
