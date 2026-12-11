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

#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x683EA00)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x683EA40)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x683E870)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x683E910)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683E460)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x683E7B0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x683EDB0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683EBB0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x683EDD0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x683EE20)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x683E9F0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x683EDC0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x683EA10)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x683E560)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x683E690)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683E510)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x683ED10)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x683EE60)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683ECD0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_SET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x683E420)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_SET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x683E430)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x683EDE0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x683E3F0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x683EDF0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x683F0A0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x683E9A0)
#define PROTO_TABLETOPGAMESITDOWNCONFIRMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x683E440)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameSitDownConfirmReq_TypeDefinitionIndex = 31687;

	class TabletopGameSitDownConfirmReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameSitDownConfirmReq_TypeDefinitionIndex)->GetStaticField(0x17898, 2);
		}
		::System::UInt32 seatIndex_; // 0x20
		::System::Boolean isSuccess_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 tableGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TabletopGameSitDownConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsSuccess(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_SET_ISSUCCESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SeatIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_SET_SEATINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TabletopGameSitDownConfirmReq* CreateInstance()
		{
			return ((::Proto::TabletopGameSitDownConfirmReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameSitDownConfirmReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameSitDownConfirmReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TabletopGameSitDownConfirmReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownConfirmReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TabletopGameSitDownConfirmReq* Clone()
		{
			return ((::Proto::TabletopGameSitDownConfirmReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_SeatIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_SEATINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameSitDownConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TabletopGameSitDownConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameSitDownConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Boolean get_IsSuccess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_ISSUCCESS_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameSitDownConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
