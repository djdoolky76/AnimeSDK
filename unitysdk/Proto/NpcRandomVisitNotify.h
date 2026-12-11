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

#define PROTO_NPCRANDOMVISITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63FD1C0)
#define PROTO_NPCRANDOMVISITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63FD1D0)
#define PROTO_NPCRANDOMVISITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63FCB90)
#define PROTO_NPCRANDOMVISITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63FD370)
#define PROTO_NPCRANDOMVISITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63FD5B0)
#define PROTO_NPCRANDOMVISITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63FCAE0)
#define PROTO_NPCRANDOMVISITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63FCFF0)
#define PROTO_NPCRANDOMVISITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63FCE80)
#define PROTO_NPCRANDOMVISITNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x63FD730)
#define PROTO_NPCRANDOMVISITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63FCFB0)
#define PROTO_NPCRANDOMVISITNOTIFY_GET_TIMEOUTSEC_OFFSET UNITYSDK_OFFSET(0x63FD000)
#define PROTO_NPCRANDOMVISITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63FD480)
#define PROTO_NPCRANDOMVISITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63FD170)
#define PROTO_NPCRANDOMVISITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63FD060)
#define PROTO_NPCRANDOMVISITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63FD320)
#define PROTO_NPCRANDOMVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63FD400)
#define PROTO_NPCRANDOMVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63FCC30)
#define PROTO_NPCRANDOMVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63FD010)
#define PROTO_NPCRANDOMVISITNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x63FD050)
#define PROTO_NPCRANDOMVISITNOTIFY_SET_TIMEOUTSEC_OFFSET UNITYSDK_OFFSET(0x63FCFA0)
#define PROTO_NPCRANDOMVISITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63FCE50)
#define PROTO_NPCRANDOMVISITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63FD190)
#define PROTO_NPCRANDOMVISITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63FD660)
#define PROTO_NPCRANDOMVISITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63FCE30)
#define PROTO_NPCRANDOMVISITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63FCDE0)

namespace Proto
{
	inline static constexpr unsigned int NpcRandomVisitNotify_TypeDefinitionIndex = 29517;

	class NpcRandomVisitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcRandomVisitNotify_TypeDefinitionIndex)->GetStaticField(0x13AC8, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 timeoutSec_; // 0x28

		::System::Void _ctor(::Proto::NpcRandomVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRandomVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcRandomVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRandomVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TimeoutSec(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_SET_TIMEOUTSEC_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcRandomVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcRandomVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_TimeoutSec()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_GET_TIMEOUTSEC_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcRandomVisitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRandomVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::NpcRandomVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRandomVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcRandomVisitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcRandomVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcRandomVisitNotify* Clone()
		{
			return ((::Proto::NpcRandomVisitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcRandomVisitNotify* CreateInstance()
		{
			return ((::Proto::NpcRandomVisitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRANDOMVISITNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}
	};
}
