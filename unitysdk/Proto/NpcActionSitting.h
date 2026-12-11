#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Vector; }
namespace System { class String; }

#define PROTO_NPCACTIONSITTING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61DEA00)
#define PROTO_NPCACTIONSITTING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61DEA40)
#define PROTO_NPCACTIONSITTING_CLEAR_OFFSET UNITYSDK_OFFSET(0x61DE7D0)
#define PROTO_NPCACTIONSITTING_CLONE_OFFSET UNITYSDK_OFFSET(0x61DDF70)
#define PROTO_NPCACTIONSITTING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61DE0E0)
#define PROTO_NPCACTIONSITTING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61DE680)
#define PROTO_NPCACTIONSITTING_EQUALS_OFFSET UNITYSDK_OFFSET(0x61DEF40)
#define PROTO_NPCACTIONSITTING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61DE240)
#define PROTO_NPCACTIONSITTING_GET_DIRINDEX_OFFSET UNITYSDK_OFFSET(0x61DE0D0)
#define PROTO_NPCACTIONSITTING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61DE9C0)
#define PROTO_NPCACTIONSITTING_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x61DEDE0)
#define PROTO_NPCACTIONSITTING_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x61DEF60)
#define PROTO_NPCACTIONSITTING_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x61DE370)
#define PROTO_NPCACTIONSITTING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61DEF70)
#define PROTO_NPCACTIONSITTING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61DEDF0)
#define PROTO_NPCACTIONSITTING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61DE000)
#define PROTO_NPCACTIONSITTING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61DE190)
#define PROTO_NPCACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61DEC30)
#define PROTO_NPCACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61DE380)
#define PROTO_NPCACTIONSITTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61DE200)
#define PROTO_NPCACTIONSITTING_SET_DIRINDEX_OFFSET UNITYSDK_OFFSET(0x61DEF50)
#define PROTO_NPCACTIONSITTING_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x61DE8E0)
#define PROTO_NPCACTIONSITTING_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x61DE360)
#define PROTO_NPCACTIONSITTING_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x61DEDA0)
#define PROTO_NPCACTIONSITTING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61DEDB0)
#define PROTO_NPCACTIONSITTING_WRITETO_OFFSET UNITYSDK_OFFSET(0x61DEA10)
#define PROTO_NPCACTIONSITTING__CCTOR_OFFSET UNITYSDK_OFFSET(0x61DE8F0)
#define PROTO_NPCACTIONSITTING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61DE1E0)
#define PROTO_NPCACTIONSITTING__CTOR_OFFSET UNITYSDK_OFFSET(0x61DE070)

namespace Proto
{
	inline static constexpr unsigned int NpcActionSitting_TypeDefinitionIndex = 25958;

	class NpcActionSitting : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionSitting_TypeDefinitionIndex)->GetStaticField(0x11D18, 2);
		}
		::Proto::Vector* position_; // 0x20
		::System::UInt64 target_; // 0x28
		::System::UInt32 dirIndex_; // 0x30
		::System::UInt32 slotIndex_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionSitting*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING__CTOR_1_OFFSET))(this);
		}

		::Proto::NpcActionSitting* Clone()
		{
			return ((::Proto::NpcActionSitting*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_DirIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_GET_DIRINDEX_OFFSET))(this);
		}

		static ::Proto::NpcActionSitting* CreateInstance()
		{
			return ((::Proto::NpcActionSitting*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Target()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_GET_TARGET_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcActionSitting*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionSitting*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionSitting*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Target(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_TOSTRING_OFFSET))(this);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_GET_POSITION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionSitting*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionSitting*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DirIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_SET_DIRINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionSitting*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionSitting*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSITTING_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
