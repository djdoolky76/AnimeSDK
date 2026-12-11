#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcChatContent_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCCHATCONTENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6277C70)
#define PROTO_NPCCHATCONTENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6278660)
#define PROTO_NPCCHATCONTENT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x62788E0)
#define PROTO_NPCCHATCONTENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6277D30)
#define PROTO_NPCCHATCONTENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6278740)
#define PROTO_NPCCHATCONTENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6278480)
#define PROTO_NPCCHATCONTENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6277C80)
#define PROTO_NPCCHATCONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x62787C0)
#define PROTO_NPCCHATCONTENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6277E10)
#define PROTO_NPCCHATCONTENT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6278590)
#define PROTO_NPCCHATCONTENT_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6278650)
#define PROTO_NPCCHATCONTENT_GET_NPCTEXT_OFFSET UNITYSDK_OFFSET(0x6277F30)
#define PROTO_NPCCHATCONTENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62788A0)
#define PROTO_NPCCHATCONTENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6278400)
#define PROTO_NPCCHATCONTENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6277F70)
#define PROTO_NPCCHATCONTENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62782F0)
#define PROTO_NPCCHATCONTENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6277BC0)
#define PROTO_NPCCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6278220)
#define PROTO_NPCCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62780A0)
#define PROTO_NPCCHATCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6278550)
#define PROTO_NPCCHATCONTENT_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x62787B0)
#define PROTO_NPCCHATCONTENT_SET_NPCTEXT_OFFSET UNITYSDK_OFFSET(0x6277DC0)
#define PROTO_NPCCHATCONTENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6277C10)
#define PROTO_NPCCHATCONTENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6277C40)
#define PROTO_NPCCHATCONTENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x62787D0)
#define PROTO_NPCCHATCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6278530)
#define PROTO_NPCCHATCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x62785A0)

namespace Proto
{
	inline static constexpr unsigned int NpcChatContent_TypeDefinitionIndex = 26266;

	class NpcChatContent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcChatContent_TypeDefinitionIndex)->GetStaticField(0x123C0, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::NpcChatContent_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 npcId_; // 0x2C

		::System::Void _ctor(::Proto::NpcChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcChatContent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcChatContent*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_SET_NPCTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_NpcText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_GET_NPCTEXT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcChatContent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatContent*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::NpcChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcChatContent* CreateInstance()
		{
			return ((::Proto::NpcChatContent*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcChatContent_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcChatContent_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_GET_DETAILCASE_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_GET_NPCID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcChatContent* Clone()
		{
			return ((::Proto::NpcChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcChatContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_GET_PARSER_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATCONTENT_CLEARDETAIL_OFFSET))(this);
		}
	};
}
