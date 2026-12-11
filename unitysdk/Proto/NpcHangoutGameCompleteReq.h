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

#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x691BE40)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x691C680)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x691C380)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x691C0E0)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691C410)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x691C280)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x691C670)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691BE90)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x691BE00)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x691C090)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x691C0A0)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x691C540)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x691BFB0)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x691C170)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691C330)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x691C4C0)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x691C850)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691BE50)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_SET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x691BFD0)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x691BFE0)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x691BFF0)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x691BE10)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x691C780)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x691C070)
#define PROTO_NPCHANGOUTGAMECOMPLETEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x691C020)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameCompleteReq_TypeDefinitionIndex = 32177;

	class NpcHangoutGameCompleteReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameCompleteReq_TypeDefinitionIndex)->GetStaticField(0x139B8, 2);
		}
		::System::UInt32 hangoutId_; // 0x20
		::System::UInt32 npcId_; // 0x24

		::System::Void _ctor(::Proto::NpcHangoutGameCompleteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_HangoutId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_HANGOUTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcHangoutGameCompleteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HangoutId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_SET_HANGOUTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_NPCID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::NpcHangoutGameCompleteReq* Clone()
		{
			return ((::Proto::NpcHangoutGameCompleteReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcHangoutGameCompleteReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameCompleteReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameCompleteReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameCompleteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameCompleteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcHangoutGameCompleteReq* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameCompleteReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameCompleteReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameCompleteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMECOMPLETEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
