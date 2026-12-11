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

#define PROTO_SYNCSERVERTIMENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73A6590)
#define PROTO_SYNCSERVERTIMENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73A63C0)
#define PROTO_SYNCSERVERTIMENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x73A65A0)
#define PROTO_SYNCSERVERTIMENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x73A6830)
#define PROTO_SYNCSERVERTIMENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A62A0)
#define PROTO_SYNCSERVERTIMENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73A61C0)
#define PROTO_SYNCSERVERTIMENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73A6280)
#define PROTO_SYNCSERVERTIMENOTIFY_GET_CLIENTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x73A6D40)
#define PROTO_SYNCSERVERTIMENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A6BE0)
#define PROTO_SYNCSERVERTIMENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73A6630)
#define PROTO_SYNCSERVERTIMENOTIFY_GET_SERVERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x73A6670)
#define PROTO_SYNCSERVERTIMENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73A6DD0)
#define PROTO_SYNCSERVERTIMENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A6680)
#define PROTO_SYNCSERVERTIMENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73A60B0)
#define PROTO_SYNCSERVERTIMENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A6350)
#define PROTO_SYNCSERVERTIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A6D50)
#define PROTO_SYNCSERVERTIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73A6A30)
#define PROTO_SYNCSERVERTIMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A6D00)
#define PROTO_SYNCSERVERTIMENOTIFY_SET_CLIENTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x73A6290)
#define PROTO_SYNCSERVERTIMENOTIFY_SET_SERVERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x73A6270)
#define PROTO_SYNCSERVERTIMENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73A67B0)
#define PROTO_SYNCSERVERTIMENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x73A6560)
#define PROTO_SYNCSERVERTIMENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x73A6960)
#define PROTO_SYNCSERVERTIMENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73A67E0)
#define PROTO_SYNCSERVERTIMENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x73A63A0)

namespace Proto
{
	inline static constexpr unsigned int SyncserverTimeNotify_TypeDefinitionIndex = 37150;

	class SyncserverTimeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncserverTimeNotify_TypeDefinitionIndex)->GetStaticField(0x1DEF0, 2);
		}
		::System::UInt64 clientTimestamp_; // 0x20
		::System::UInt64 serverTimestamp_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncserverTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncserverTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SyncserverTimeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncserverTimeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ServerTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_SET_SERVERTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SyncserverTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncserverTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ClientTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_SET_CLIENTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SyncserverTimeNotify* CreateInstance()
		{
			return ((::Proto::SyncserverTimeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncserverTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncserverTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_ServerTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_GET_SERVERTIMESTAMP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::SyncserverTimeNotify* Clone()
		{
			return ((::Proto::SyncserverTimeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncserverTimeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncserverTimeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_ClientTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_GET_CLIENTTIMESTAMP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SyncserverTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncserverTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCSERVERTIMENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
