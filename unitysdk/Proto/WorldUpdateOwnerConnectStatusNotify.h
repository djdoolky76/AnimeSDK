#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldPlayerConnectStatus.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81371B0)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8136F10)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8137830)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81373D0)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8137570)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8137880)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81370A0)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_CONNECTSTATUS_OFFSET UNITYSDK_OFFSET(0x8137170)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81372B0)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8137930)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x8136EF0)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8137970)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8137860)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8137460)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8137120)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81371C0)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81376C0)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8137270)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_SET_CONNECTSTATUS_OFFSET UNITYSDK_OFFSET(0x8136F00)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x8137090)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8137240)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8137180)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8137620)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8137100)
#define PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81370B0)

namespace Proto
{
	inline static constexpr unsigned int WorldUpdateOwnerConnectStatusNotify_TypeDefinitionIndex = 27795;

	class WorldUpdateOwnerConnectStatusNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldUpdateOwnerConnectStatusNotify_TypeDefinitionIndex)->GetStaticField(0x20780, 2);
		}
		::Proto::WorldPlayerConnectStatus connectStatus_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor(::Proto::WorldUpdateOwnerConnectStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerConnectStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void set_ConnectStatus(::Proto::WorldPlayerConnectStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerConnectStatus))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_SET_CONNECTSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldUpdateOwnerConnectStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldUpdateOwnerConnectStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldUpdateOwnerConnectStatusNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldUpdateOwnerConnectStatusNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::WorldPlayerConnectStatus get_ConnectStatus()
		{
			return ((::Proto::WorldPlayerConnectStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_CONNECTSTATUS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldUpdateOwnerConnectStatusNotify* Clone()
		{
			return ((::Proto::WorldUpdateOwnerConnectStatusNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldUpdateOwnerConnectStatusNotify* CreateInstance()
		{
			return ((::Proto::WorldUpdateOwnerConnectStatusNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::WorldUpdateOwnerConnectStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerConnectStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldUpdateOwnerConnectStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerConnectStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldUpdateOwnerConnectStatusNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerConnectStatusNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCONNECTSTATUSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
