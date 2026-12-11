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

#define PROTO_NPCACTIONTEXTGROUP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DDFCF0)
#define PROTO_NPCACTIONTEXTGROUP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DDFFE0)
#define PROTO_NPCACTIONTEXTGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DE00F0)
#define PROTO_NPCACTIONTEXTGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DDF850)
#define PROTO_NPCACTIONTEXTGROUP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDFD00)
#define PROTO_NPCACTIONTEXTGROUP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DDFE00)
#define PROTO_NPCACTIONTEXTGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DDFEE0)
#define PROTO_NPCACTIONTEXTGROUP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DDFBA0)
#define PROTO_NPCACTIONTEXTGROUP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7DE00E0)
#define PROTO_NPCACTIONTEXTGROUP_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7DDFFC0)
#define PROTO_NPCACTIONTEXTGROUP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DDFEF0)
#define PROTO_NPCACTIONTEXTGROUP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DDFDE0)
#define PROTO_NPCACTIONTEXTGROUP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDFA70)
#define PROTO_NPCACTIONTEXTGROUP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DDF930)
#define PROTO_NPCACTIONTEXTGROUP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDFD70)
#define PROTO_NPCACTIONTEXTGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDF7D0)
#define PROTO_NPCACTIONTEXTGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DE01B0)
#define PROTO_NPCACTIONTEXTGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE0180)
#define PROTO_NPCACTIONTEXTGROUP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7DDFFD0)
#define PROTO_NPCACTIONTEXTGROUP_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7DDFDD0)
#define PROTO_NPCACTIONTEXTGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DDFEB0)
#define PROTO_NPCACTIONTEXTGROUP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DDFCC0)
#define PROTO_NPCACTIONTEXTGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DDFF20)
#define PROTO_NPCACTIONTEXTGROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DDFDB0)
#define PROTO_NPCACTIONTEXTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DDFA20)

namespace Proto
{
	inline static constexpr unsigned int NpcActionTextGroup_TypeDefinitionIndex = 39338;

	class NpcActionTextGroup : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionTextGroup_TypeDefinitionIndex)->GetStaticField(0x13630, 2);
		}
		::System::UInt32 groupId_; // 0x20
		::System::UInt32 index_; // 0x24

		::System::Void _ctor(::Proto::NpcActionTextGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionTextGroup*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcActionTextGroup* Clone()
		{
			return ((::Proto::NpcActionTextGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcActionTextGroup* CreateInstance()
		{
			return ((::Proto::NpcActionTextGroup*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcActionTextGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionTextGroup*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcActionTextGroup*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionTextGroup*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcActionTextGroup* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionTextGroup*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionTextGroup*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionTextGroup*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_GET_GROUPID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionTextGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionTextGroup*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONTEXTGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
