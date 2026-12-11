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

#define PROTO_NPCHANGOUTGAMEFAILREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7497070)
#define PROTO_NPCHANGOUTGAMEFAILREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7497A10)
#define PROTO_NPCHANGOUTGAMEFAILREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7497090)
#define PROTO_NPCHANGOUTGAMEFAILREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7497410)
#define PROTO_NPCHANGOUTGAMEFAILREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74977B0)
#define PROTO_NPCHANGOUTGAMEFAILREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74971B0)
#define PROTO_NPCHANGOUTGAMEFAILREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7497080)
#define PROTO_NPCHANGOUTGAMEFAILREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7497570)
#define PROTO_NPCHANGOUTGAMEFAILREQ_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x7497710)
#define PROTO_NPCHANGOUTGAMEFAILREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7497A00)
#define PROTO_NPCHANGOUTGAMEFAILREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74979C0)
#define PROTO_NPCHANGOUTGAMEFAILREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7497890)
#define PROTO_NPCHANGOUTGAMEFAILREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7497120)
#define PROTO_NPCHANGOUTGAMEFAILREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7497140)
#define PROTO_NPCHANGOUTGAMEFAILREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7497720)
#define PROTO_NPCHANGOUTGAMEFAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7497690)
#define PROTO_NPCHANGOUTGAMEFAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7497260)
#define PROTO_NPCHANGOUTGAMEFAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7497770)
#define PROTO_NPCHANGOUTGAMEFAILREQ_SET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x7497050)
#define PROTO_NPCHANGOUTGAMEFAILREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7497060)
#define PROTO_NPCHANGOUTGAMEFAILREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7497020)
#define PROTO_NPCHANGOUTGAMEFAILREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7497860)
#define PROTO_NPCHANGOUTGAMEFAILREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74974A0)
#define PROTO_NPCHANGOUTGAMEFAILREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7497000)
#define PROTO_NPCHANGOUTGAMEFAILREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7496FB0)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameFailReq_TypeDefinitionIndex = 37632;

	class NpcHangoutGameFailReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameFailReq_TypeDefinitionIndex)->GetStaticField(0x139E0, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 hangoutId_; // 0x24

		::System::Void _ctor(::Proto::NpcHangoutGameFailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_HangoutId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_SET_HANGOUTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameFailReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameFailReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::NpcHangoutGameFailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcHangoutGameFailReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcHangoutGameFailReq* Clone()
		{
			return ((::Proto::NpcHangoutGameFailReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_HangoutId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_GET_HANGOUTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameFailReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameFailReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcHangoutGameFailReq* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameFailReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameFailReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameFailReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMEFAILREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
