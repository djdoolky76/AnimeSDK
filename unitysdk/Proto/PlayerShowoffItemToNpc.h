#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilterList; }
namespace System { class String; }

#define PROTO_PLAYERSHOWOFFITEMTONPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A851E0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A850F0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A85510)
#define PROTO_PLAYERSHOWOFFITEMTONPC_CLONE_OFFSET UNITYSDK_OFFSET(0x6A84E50)
#define PROTO_PLAYERSHOWOFFITEMTONPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A85940)
#define PROTO_PLAYERSHOWOFFITEMTONPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A853D0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A85390)
#define PROTO_PLAYERSHOWOFFITEMTONPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A84D90)
#define PROTO_PLAYERSHOWOFFITEMTONPC_GET_ITEMFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6A85330)
#define PROTO_PLAYERSHOWOFFITEMTONPC_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A859D0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A857A0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A851F0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A84CE0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A84EE0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A85340)
#define PROTO_PLAYERSHOWOFFITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A856E0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A857D0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A84D60)
#define PROTO_PLAYERSHOWOFFITEMTONPC_SET_ITEMFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6A850E0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A85320)
#define PROTO_PLAYERSHOWOFFITEMTONPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A853A0)
#define PROTO_PLAYERSHOWOFFITEMTONPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A851B0)
#define PROTO_PLAYERSHOWOFFITEMTONPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A85620)
#define PROTO_PLAYERSHOWOFFITEMTONPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A856C0)
#define PROTO_PLAYERSHOWOFFITEMTONPC__CTOR_OFFSET UNITYSDK_OFFSET(0x6A85090)

namespace Proto
{
	inline static constexpr unsigned int PlayerShowoffItemToNpc_TypeDefinitionIndex = 33133;

	class PlayerShowoffItemToNpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerShowoffItemToNpc_TypeDefinitionIndex)->GetStaticField(0x119D0, 2);
		}
		::HYGProtoTool::ItemFilterList* itemFilterList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerShowoffItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffItemToNpc*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerShowoffItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffItemToNpc*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlayerShowoffItemToNpc* Clone()
		{
			return ((::Proto::PlayerShowoffItemToNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_CLONE_OFFSET))(this);
		}

		::System::Void set_ItemFilterList(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_SET_ITEMFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::ItemFilterList* get_ItemFilterList()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_GET_ITEMFILTERLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerShowoffItemToNpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerShowoffItemToNpc*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerShowoffItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerShowoffItemToNpc*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerShowoffItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffItemToNpc*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayerShowoffItemToNpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerShowoffItemToNpc*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerShowoffItemToNpc* CreateInstance()
		{
			return ((::Proto::PlayerShowoffItemToNpc*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSHOWOFFITEMTONPC_GET_NPCCFGID_OFFSET))(this);
		}
	};
}
