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

#define PROTO_STALLREDEEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D21A70)
#define PROTO_STALLREDEEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D21120)
#define PROTO_STALLREDEEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D219B0)
#define PROTO_STALLREDEEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D21410)
#define PROTO_STALLREDEEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D21C60)
#define PROTO_STALLREDEEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D21900)
#define PROTO_STALLREDEEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D21D10)
#define PROTO_STALLREDEEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D21640)
#define PROTO_STALLREDEEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D21830)
#define PROTO_STALLREDEEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D21C50)
#define PROTO_STALLREDEEMRSP_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6D21870)
#define PROTO_STALLREDEEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D21D20)
#define PROTO_STALLREDEEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D21230)
#define PROTO_STALLREDEEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D214A0)
#define PROTO_STALLREDEEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D21880)
#define PROTO_STALLREDEEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D21360)
#define PROTO_STALLREDEEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D21A80)
#define PROTO_STALLREDEEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D21600)
#define PROTO_STALLREDEEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D213E0)
#define PROTO_STALLREDEEMRSP_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6D21C40)
#define PROTO_STALLREDEEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D218D0)
#define PROTO_STALLREDEEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D21A40)
#define PROTO_STALLREDEEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D21760)
#define PROTO_STALLREDEEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D215B0)
#define PROTO_STALLREDEEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D213F0)

namespace Proto
{
	inline static constexpr unsigned int StallRedeemRsp_TypeDefinitionIndex = 34389;

	class StallRedeemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallRedeemRsp_TypeDefinitionIndex)->GetStaticField(0x1AC50, 2);
		}
		::System::UInt32 slotId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StallRedeemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StallRedeemRsp* Clone()
		{
			return ((::Proto::StallRedeemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_GET_SLOTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StallRedeemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallRedeemRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StallRedeemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StallRedeemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StallRedeemRsp* CreateInstance()
		{
			return ((::Proto::StallRedeemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StallRedeemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallRedeemRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::StallRedeemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
