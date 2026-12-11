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

#define PROTO_STALLCOLLECTMONEYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C687B0)
#define PROTO_STALLCOLLECTMONEYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C68DE0)
#define PROTO_STALLCOLLECTMONEYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C68710)
#define PROTO_STALLCOLLECTMONEYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C688F0)
#define PROTO_STALLCOLLECTMONEYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C687C0)
#define PROTO_STALLCOLLECTMONEYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C68AE0)
#define PROTO_STALLCOLLECTMONEYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C68DD0)
#define PROTO_STALLCOLLECTMONEYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C685B0)
#define PROTO_STALLCOLLECTMONEYREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7C68B90)
#define PROTO_STALLCOLLECTMONEYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C69020)
#define PROTO_STALLCOLLECTMONEYREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7C68700)
#define PROTO_STALLCOLLECTMONEYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C69060)
#define PROTO_STALLCOLLECTMONEYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C69000)
#define PROTO_STALLCOLLECTMONEYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C68980)
#define PROTO_STALLCOLLECTMONEYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C68870)
#define PROTO_STALLCOLLECTMONEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C68BA0)
#define PROTO_STALLCOLLECTMONEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C68C20)
#define PROTO_STALLCOLLECTMONEYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C68570)
#define PROTO_STALLCOLLECTMONEYREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7C68530)
#define PROTO_STALLCOLLECTMONEYREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7C686D0)
#define PROTO_STALLCOLLECTMONEYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C68540)
#define PROTO_STALLCOLLECTMONEYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C688C0)
#define PROTO_STALLCOLLECTMONEYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C68F30)
#define PROTO_STALLCOLLECTMONEYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C68A90)
#define PROTO_STALLCOLLECTMONEYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C686E0)

namespace Proto
{
	inline static constexpr unsigned int StallCollectMoneyReq_TypeDefinitionIndex = 38491;

	class StallCollectMoneyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallCollectMoneyReq_TypeDefinitionIndex)->GetStaticField(0x1F108, 2);
		}
		::System::UInt32 slotId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StallCollectMoneyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ__CCTOR_OFFSET))();
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_GET_SLOTID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StallCollectMoneyReq* CreateInstance()
		{
			return ((::Proto::StallCollectMoneyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StallCollectMoneyReq* Clone()
		{
			return ((::Proto::StallCollectMoneyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StallCollectMoneyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StallCollectMoneyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StallCollectMoneyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallCollectMoneyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StallCollectMoneyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyReq*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StallCollectMoneyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallCollectMoneyReq*&))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLCOLLECTMONEYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
