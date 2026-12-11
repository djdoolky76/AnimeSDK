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

#define PROTO_STALLREDEEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x634FFE0)
#define PROTO_STALLREDEEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63503B0)
#define PROTO_STALLREDEEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6350100)
#define PROTO_STALLREDEEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6350190)
#define PROTO_STALLREDEEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6350880)
#define PROTO_STALLREDEEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63506B0)
#define PROTO_STALLREDEEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6350090)
#define PROTO_STALLREDEEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634FE90)
#define PROTO_STALLREDEEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x634FFF0)
#define PROTO_STALLREDEEMREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x63500A0)
#define PROTO_STALLREDEEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6350750)
#define PROTO_STALLREDEEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x634FE40)
#define PROTO_STALLREDEEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63502B0)
#define PROTO_STALLREDEEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63500B0)
#define PROTO_STALLREDEEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6350620)
#define PROTO_STALLREDEEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6350440)
#define PROTO_STALLREDEEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634FE50)
#define PROTO_STALLREDEEMREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6350430)
#define PROTO_STALLREDEEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6350680)
#define PROTO_STALLREDEEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x634FFB0)
#define PROTO_STALLREDEEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6350550)
#define PROTO_STALLREDEEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6350070)
#define PROTO_STALLREDEEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6350030)

namespace Proto
{
	inline static constexpr unsigned int StallRedeemReq_TypeDefinitionIndex = 29106;

	class StallRedeemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallRedeemReq_TypeDefinitionIndex)->GetStaticField(0x12F48, 2);
		}
		::System::UInt32 slotId_; // 0x20

		::System::Void _ctor(::Proto::StallRedeemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemReq*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StallRedeemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemReq*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StallRedeemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallRedeemReq*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_GET_SLOTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StallRedeemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallRedeemReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StallRedeemReq* Clone()
		{
			return ((::Proto::StallRedeemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StallRedeemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemReq*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StallRedeemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StallRedeemReq* CreateInstance()
		{
			return ((::Proto::StallRedeemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
