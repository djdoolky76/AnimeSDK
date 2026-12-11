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

#define PROTO_NPCACTIONLYING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC5910)
#define PROTO_NPCACTIONLYING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AC6820)
#define PROTO_NPCACTIONLYING_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AC63E0)
#define PROTO_NPCACTIONLYING_CLONE_OFFSET UNITYSDK_OFFSET(0x6AC6770)
#define PROTO_NPCACTIONLYING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC6500)
#define PROTO_NPCACTIONLYING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AC5CF0)
#define PROTO_NPCACTIONLYING_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AC6070)
#define PROTO_NPCACTIONLYING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC62C0)
#define PROTO_NPCACTIONLYING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AC6720)
#define PROTO_NPCACTIONLYING_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6AC69F0)
#define PROTO_NPCACTIONLYING_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x6AC65B0)
#define PROTO_NPCACTIONLYING_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x6AC69D0)
#define PROTO_NPCACTIONLYING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AC6150)
#define PROTO_NPCACTIONLYING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC5970)
#define PROTO_NPCACTIONLYING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AC5B30)
#define PROTO_NPCACTIONLYING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC5920)
#define PROTO_NPCACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC65D0)
#define PROTO_NPCACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC5E40)
#define PROTO_NPCACTIONLYING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC6280)
#define PROTO_NPCACTIONLYING_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6AC69E0)
#define PROTO_NPCACTIONLYING_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x6AC65C0)
#define PROTO_NPCACTIONLYING_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x6AC6760)
#define PROTO_NPCACTIONLYING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AC69A0)
#define PROTO_NPCACTIONLYING_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AC58E0)
#define PROTO_NPCACTIONLYING__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AC6080)
#define PROTO_NPCACTIONLYING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AC5B10)
#define PROTO_NPCACTIONLYING__CTOR_OFFSET UNITYSDK_OFFSET(0x6AC5AB0)

namespace Proto
{
	inline static constexpr unsigned int NpcActionLying_TypeDefinitionIndex = 33265;

	class NpcActionLying : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionLying_TypeDefinitionIndex)->GetStaticField(0x135E0, 2);
		}
		::Proto::Vector* position_; // 0x20
		::System::UInt64 target_; // 0x28
		::System::UInt32 slotIndex_; // 0x30

		::System::Void _ctor(::Proto::NpcActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionLying*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionLying*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionLying*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::NpcActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionLying*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcActionLying*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionLying*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionLying*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionLying*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcActionLying* CreateInstance()
		{
			return ((::Proto::NpcActionLying*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_GET_PARSER_OFFSET))();
		}

		::System::Void set_Target(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcActionLying* Clone()
		{
			return ((::Proto::NpcActionLying*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Target()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_GET_TARGET_OFFSET))(this);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONLYING_GET_POSITION_OFFSET))(this);
		}
	};
}
