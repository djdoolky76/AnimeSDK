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

#define PROTO_AVATARACTIONLYING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62DEC40)
#define PROTO_AVATARACTIONLYING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62DE4A0)
#define PROTO_AVATARACTIONLYING_CLEAR_OFFSET UNITYSDK_OFFSET(0x62DE790)
#define PROTO_AVATARACTIONLYING_CLONE_OFFSET UNITYSDK_OFFSET(0x62DDFC0)
#define PROTO_AVATARACTIONLYING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DE8E0)
#define PROTO_AVATARACTIONLYING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62DE640)
#define PROTO_AVATARACTIONLYING_EQUALS_OFFSET UNITYSDK_OFFSET(0x62DDFB0)
#define PROTO_AVATARACTIONLYING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DEB20)
#define PROTO_AVATARACTIONLYING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62DE8B0)
#define PROTO_AVATARACTIONLYING_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x62DDF70)
#define PROTO_AVATARACTIONLYING_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x62DEFC0)
#define PROTO_AVATARACTIONLYING_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x62DDF80)
#define PROTO_AVATARACTIONLYING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62DEE80)
#define PROTO_AVATARACTIONLYING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DE9C0)
#define PROTO_AVATARACTIONLYING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62DE050)
#define PROTO_AVATARACTIONLYING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DE970)
#define PROTO_AVATARACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DEC60)
#define PROTO_AVATARACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62DE270)
#define PROTO_AVATARACTIONLYING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DEAF0)
#define PROTO_AVATARACTIONLYING_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x62DE630)
#define PROTO_AVATARACTIONLYING_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x62DE620)
#define PROTO_AVATARACTIONLYING_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x62DEC50)
#define PROTO_AVATARACTIONLYING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62DEFD0)
#define PROTO_AVATARACTIONLYING_WRITETO_OFFSET UNITYSDK_OFFSET(0x62DF000)
#define PROTO_AVATARACTIONLYING__CCTOR_OFFSET UNITYSDK_OFFSET(0x62DEDB0)
#define PROTO_AVATARACTIONLYING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62DE210)
#define PROTO_AVATARACTIONLYING__CTOR_OFFSET UNITYSDK_OFFSET(0x62DDF90)

namespace Proto
{
	inline static constexpr unsigned int AvatarActionLying_TypeDefinitionIndex = 28809;

	class AvatarActionLying : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarActionLying_TypeDefinitionIndex)->GetStaticField(0x12550, 2);
		}
		::Proto::Vector* position_; // 0x20
		::System::UInt32 slotIndex_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 target_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AvatarActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionLying*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING__CCTOR_OFFSET))();
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_GET_POSITION_OFFSET))(this);
		}

		::System::UInt64 get_Target()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_GET_TARGET_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AvatarActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarActionLying*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AvatarActionLying* Clone()
		{
			return ((::Proto::AvatarActionLying*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AvatarActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionLying*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_GET_PARSER_OFFSET))();
		}

		static ::Proto::AvatarActionLying* CreateInstance()
		{
			return ((::Proto::AvatarActionLying*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Target(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarActionLying*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarActionLying*&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AvatarActionLying* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionLying*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AvatarActionLying*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionLying*&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONLYING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
