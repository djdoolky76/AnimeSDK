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

#define PROTO_PLAYERLEAVEMESSAGECOUNT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C25CB0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C25B80)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C259E0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_CLONE_OFFSET UNITYSDK_OFFSET(0x6C25EA0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C26020)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C25A80)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C25E90)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C25770)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_GET_LEAVECOUNT_OFFSET UNITYSDK_OFFSET(0x6C25A70)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C25710)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6C261F0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C260B0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C25E70)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C25F10)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C256B0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C25960)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C25CC0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C25740)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_SET_LEAVECOUNT_OFFSET UNITYSDK_OFFSET(0x6C261E0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6C25700)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C25890)
#define PROTO_PLAYERLEAVEMESSAGECOUNT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C25C80)
#define PROTO_PLAYERLEAVEMESSAGECOUNT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C258C0)
#define PROTO_PLAYERLEAVEMESSAGECOUNT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C25B30)
#define PROTO_PLAYERLEAVEMESSAGECOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x6C25690)

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveMessageCount_TypeDefinitionIndex = 33783;

	class PlayerLeaveMessageCount : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLeaveMessageCount_TypeDefinitionIndex)->GetStaticField(0x19E40, 2);
		}
		::System::UInt32 playerUid_; // 0x20
		::System::UInt32 leaveCount_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerLeaveMessageCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveMessageCount*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLeaveMessageCount*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLeaveMessageCount*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_LeaveCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_GET_LEAVECOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLeaveMessageCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveMessageCount*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerLeaveMessageCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveMessageCount*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerLeaveMessageCount* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLeaveMessageCount*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerLeaveMessageCount* Clone()
		{
			return ((::Proto::PlayerLeaveMessageCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_CLONE_OFFSET))(this);
		}

		static ::Proto::PlayerLeaveMessageCount* CreateInstance()
		{
			return ((::Proto::PlayerLeaveMessageCount*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerLeaveMessageCount*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveMessageCount*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_LeaveCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_SET_LEAVECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEMESSAGECOUNT_GET_PLAYERUID_OFFSET))(this);
		}
	};
}
