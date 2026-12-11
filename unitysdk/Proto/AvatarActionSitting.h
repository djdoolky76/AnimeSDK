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

#define PROTO_AVATARACTIONSITTING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6607160)
#define PROTO_AVATARACTIONSITTING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6607F80)
#define PROTO_AVATARACTIONSITTING_CLEAR_OFFSET UNITYSDK_OFFSET(0x66075E0)
#define PROTO_AVATARACTIONSITTING_CLONE_OFFSET UNITYSDK_OFFSET(0x66072D0)
#define PROTO_AVATARACTIONSITTING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6607EA0)
#define PROTO_AVATARACTIONSITTING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66076F0)
#define PROTO_AVATARACTIONSITTING_EQUALS_OFFSET UNITYSDK_OFFSET(0x6608170)
#define PROTO_AVATARACTIONSITTING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66071A0)
#define PROTO_AVATARACTIONSITTING_GET_DIRINDEX_OFFSET UNITYSDK_OFFSET(0x6607C20)
#define PROTO_AVATARACTIONSITTING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66075B0)
#define PROTO_AVATARACTIONSITTING_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6607DB0)
#define PROTO_AVATARACTIONSITTING_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x6607E90)
#define PROTO_AVATARACTIONSITTING_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x6608180)
#define PROTO_AVATARACTIONSITTING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66081A0)
#define PROTO_AVATARACTIONSITTING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66073B0)
#define PROTO_AVATARACTIONSITTING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6607340)
#define PROTO_AVATARACTIONSITTING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6607F30)
#define PROTO_AVATARACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6607C40)
#define PROTO_AVATARACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6607920)
#define PROTO_AVATARACTIONSITTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6607170)
#define PROTO_AVATARACTIONSITTING_SET_DIRINDEX_OFFSET UNITYSDK_OFFSET(0x66072C0)
#define PROTO_AVATARACTIONSITTING_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6607C30)
#define PROTO_AVATARACTIONSITTING_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x6608190)
#define PROTO_AVATARACTIONSITTING_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x6607120)
#define PROTO_AVATARACTIONSITTING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66082D0)
#define PROTO_AVATARACTIONSITTING_WRITETO_OFFSET UNITYSDK_OFFSET(0x6607130)
#define PROTO_AVATARACTIONSITTING__CCTOR_OFFSET UNITYSDK_OFFSET(0x6607DC0)
#define PROTO_AVATARACTIONSITTING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6607000)
#define PROTO_AVATARACTIONSITTING__CTOR_OFFSET UNITYSDK_OFFSET(0x6606EB0)

namespace Proto
{
	inline static constexpr unsigned int AvatarActionSitting_TypeDefinitionIndex = 30660;

	class AvatarActionSitting : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarActionSitting_TypeDefinitionIndex)->GetStaticField(0x15900, 2);
		}
		::Proto::Vector* position_; // 0x20
		::System::UInt64 target_; // 0x28
		::System::UInt32 slotIndex_; // 0x30
		::System::UInt32 dirIndex_; // 0x34

		::System::Void _ctor(::Proto::AvatarActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionSitting*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING__CCTOR_OFFSET))();
		}

		::System::Void set_Target(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_DirIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_SET_DIRINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AvatarActionSitting* Clone()
		{
			return ((::Proto::AvatarActionSitting*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AvatarActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionSitting*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::AvatarActionSitting*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionSitting*&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DirIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_GET_DIRINDEX_OFFSET))(this);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_GET_POSITION_OFFSET))(this);
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AvatarActionSitting* CreateInstance()
		{
			return ((::Proto::AvatarActionSitting*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AvatarActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionSitting*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarActionSitting*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarActionSitting*&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AvatarActionSitting* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarActionSitting*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Target()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_GET_TARGET_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSITTING_TOSTRING_OFFSET))(this);
		}
	};
}
