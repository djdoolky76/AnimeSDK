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

#define PROTO_TRAINGAMEJOINREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74101F0)
#define PROTO_TRAINGAMEJOINREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7410510)
#define PROTO_TRAINGAMEJOINREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7410120)
#define PROTO_TRAINGAMEJOINREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74108E0)
#define PROTO_TRAINGAMEJOINREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740FED0)
#define PROTO_TRAINGAMEJOINREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7410060)
#define PROTO_TRAINGAMEJOINREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7410980)
#define PROTO_TRAINGAMEJOINREQ_GET_AFTERGUID_OFFSET UNITYSDK_OFFSET(0x740FDA0)
#define PROTO_TRAINGAMEJOINREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740FDB0)
#define PROTO_TRAINGAMEJOINREQ_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7410390)
#define PROTO_TRAINGAMEJOINREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74108A0)
#define PROTO_TRAINGAMEJOINREQ_GET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x7410200)
#define PROTO_TRAINGAMEJOINREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7410210)
#define PROTO_TRAINGAMEJOINREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7410030)
#define PROTO_TRAINGAMEJOINREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7410780)
#define PROTO_TRAINGAMEJOINREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740FF80)
#define PROTO_TRAINGAMEJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74103A0)
#define PROTO_TRAINGAMEJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74109A0)
#define PROTO_TRAINGAMEJOINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7410340)
#define PROTO_TRAINGAMEJOINREQ_SET_AFTERGUID_OFFSET UNITYSDK_OFFSET(0x740FD90)
#define PROTO_TRAINGAMEJOINREQ_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7410380)
#define PROTO_TRAINGAMEJOINREQ_SET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x7410990)
#define PROTO_TRAINGAMEJOINREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7410C20)
#define PROTO_TRAINGAMEJOINREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74101C0)
#define PROTO_TRAINGAMEJOINREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7410440)
#define PROTO_TRAINGAMEJOINREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x740FFD0)
#define PROTO_TRAINGAMEJOINREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x740FD70)

namespace Proto
{
	inline static constexpr unsigned int TrainGameJoinReq_TypeDefinitionIndex = 37344;

	class TrainGameJoinReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameJoinReq_TypeDefinitionIndex)->GetStaticField(0x17958, 2);
		}
		::System::UInt64 afterGuid_; // 0x20
		::System::UInt64 selfGuid_; // 0x28
		::System::UInt64 leaderGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TrainGameJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ__CCTOR_OFFSET))();
		}

		::System::Void set_AfterGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_SET_AFTERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_AfterGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_GET_AFTERGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::TrainGameJoinReq* CreateInstance()
		{
			return ((::Proto::TrainGameJoinReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TrainGameJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SelfGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_GET_SELFGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TrainGameJoinReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TrainGameJoinReq* Clone()
		{
			return ((::Proto::TrainGameJoinReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameJoinReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameJoinReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::TrainGameJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameJoinReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SelfGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_SET_SELFGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ_TOSTRING_OFFSET))(this);
		}
	};
}
