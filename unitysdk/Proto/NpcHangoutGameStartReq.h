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

#define PROTO_NPCHANGOUTGAMESTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBD080)
#define PROTO_NPCHANGOUTGAMESTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FBD660)
#define PROTO_NPCHANGOUTGAMESTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FBD2E0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FBCF00)
#define PROTO_NPCHANGOUTGAMESTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBD480)
#define PROTO_NPCHANGOUTGAMESTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FBCE20)
#define PROTO_NPCHANGOUTGAMESTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FBD270)
#define PROTO_NPCHANGOUTGAMESTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBCBF0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x6FBCEE0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6FBCB90)
#define PROTO_NPCHANGOUTGAMESTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FBD2A0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FBD530)
#define PROTO_NPCHANGOUTGAMESTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBD280)
#define PROTO_NPCHANGOUTGAMESTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FBCD10)
#define PROTO_NPCHANGOUTGAMESTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBCBA0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBCFE0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBD090)
#define PROTO_NPCHANGOUTGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBD370)
#define PROTO_NPCHANGOUTGAMESTARTREQ_SET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x6FBCEF0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6FBCED0)
#define PROTO_NPCHANGOUTGAMESTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FBD240)
#define PROTO_NPCHANGOUTGAMESTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FBD760)
#define PROTO_NPCHANGOUTGAMESTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FBD3B0)
#define PROTO_NPCHANGOUTGAMESTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FBCF90)
#define PROTO_NPCHANGOUTGAMESTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FBD060)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameStartReq_TypeDefinitionIndex = 35191;

	class NpcHangoutGameStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameStartReq_TypeDefinitionIndex)->GetStaticField(0x139F8, 2);
		}
		::System::UInt32 hangoutId_; // 0x20
		::System::UInt32 npcId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcHangoutGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_GET_NPCID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameStartReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcHangoutGameStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_HangoutId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_GET_HANGOUTID_OFFSET))(this);
		}

		::System::Void set_HangoutId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_SET_HANGOUTID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcHangoutGameStartReq* Clone()
		{
			return ((::Proto::NpcHangoutGameStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcHangoutGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcHangoutGameStartReq* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
