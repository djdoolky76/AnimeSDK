#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PACKETHEAD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA1BF420)
#define PROTO_PACKETHEAD_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1C0030)
#define PROTO_PACKETHEAD_CLONE_OFFSET UNITYSDK_OFFSET(0xA1C0440)
#define PROTO_PACKETHEAD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA1C0280)
#define PROTO_PACKETHEAD_EQUALS_OFFSET UNITYSDK_OFFSET(0xA1C0250)
#define PROTO_PACKETHEAD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA1C0140)
#define PROTO_PACKETHEAD_GET_CLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0xA1C0C30)
#define PROTO_PACKETHEAD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA1BF270)
#define PROTO_PACKETHEAD_GET_DISPATCHID_OFFSET UNITYSDK_OFFSET(0xA1BFE40)
#define PROTO_PACKETHEAD_GET_ENETISRELIABLE_OFFSET UNITYSDK_OFFSET(0xA1C0100)
#define PROTO_PACKETHEAD_GET_EXTMAP_OFFSET UNITYSDK_OFFSET(0xA1C0C20)
#define PROTO_PACKETHEAD_GET_GAMETHREADINDEX_OFFSET UNITYSDK_OFFSET(0xA1C0020)
#define PROTO_PACKETHEAD_GET_ISCOMPRESSED_OFFSET UNITYSDK_OFFSET(0xA1C0C90)
#define PROTO_PACKETHEAD_GET_ISSETGAMETHREAD_OFFSET UNITYSDK_OFFSET(0xA1BFE80)
#define PROTO_PACKETHEAD_GET_PACKETID_OFFSET UNITYSDK_OFFSET(0xA1C0A40)
#define PROTO_PACKETHEAD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA1C1AA0)
#define PROTO_PACKETHEAD_GET_RECVTIMEMS_OFFSET UNITYSDK_OFFSET(0xA1C1A60)
#define PROTO_PACKETHEAD_GET_RPCBEGINTIMEMS_OFFSET UNITYSDK_OFFSET(0xA1C0C00)
#define PROTO_PACKETHEAD_GET_RPCID_OFFSET UNITYSDK_OFFSET(0xA1BF3C0)
#define PROTO_PACKETHEAD_GET_SENDERAPPID_OFFSET UNITYSDK_OFFSET(0xA1C1A90)
#define PROTO_PACKETHEAD_GET_SENDERLOAD_OFFSET UNITYSDK_OFFSET(0xA1C0BD0)
#define PROTO_PACKETHEAD_GET_SENTMS_OFFSET UNITYSDK_OFFSET(0xA1C0410)
#define PROTO_PACKETHEAD_GET_SERVICEAPPIDMAP_OFFSET UNITYSDK_OFFSET(0xA1BF410)
#define PROTO_PACKETHEAD_GET_SOURCESERVICE_OFFSET UNITYSDK_OFFSET(0xA1C1A70)
#define PROTO_PACKETHEAD_GET_SPANCONTEXTSTR_OFFSET UNITYSDK_OFFSET(0xA1C0BB0)
#define PROTO_PACKETHEAD_GET_TARGETSERVICE_OFFSET UNITYSDK_OFFSET(0xA1C0130)
#define PROTO_PACKETHEAD_GET_USERID_OFFSET UNITYSDK_OFFSET(0xA1C18C0)
#define PROTO_PACKETHEAD_GET_USERIP_OFFSET UNITYSDK_OFFSET(0xA1C00F0)
#define PROTO_PACKETHEAD_GET_USERSESSIONID_OFFSET UNITYSDK_OFFSET(0xA1C1A80)
#define PROTO_PACKETHEAD_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xA1C0240)
#define PROTO_PACKETHEAD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA1C0550)
#define PROTO_PACKETHEAD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA1BFEA0)
#define PROTO_PACKETHEAD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA1C0680)
#define PROTO_PACKETHEAD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA1C0CB0)
#define PROTO_PACKETHEAD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA1BFE50)
#define PROTO_PACKETHEAD_SET_CLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0xA1BF3E0)
#define PROTO_PACKETHEAD_SET_DISPATCHID_OFFSET UNITYSDK_OFFSET(0xA1C0C10)
#define PROTO_PACKETHEAD_SET_ENETISRELIABLE_OFFSET UNITYSDK_OFFSET(0xA1C0120)
#define PROTO_PACKETHEAD_SET_GAMETHREADINDEX_OFFSET UNITYSDK_OFFSET(0xA1C0C80)
#define PROTO_PACKETHEAD_SET_ISCOMPRESSED_OFFSET UNITYSDK_OFFSET(0xA1C0420)
#define PROTO_PACKETHEAD_SET_ISSETGAMETHREAD_OFFSET UNITYSDK_OFFSET(0xA1C0BF0)
#define PROTO_PACKETHEAD_SET_PACKETID_OFFSET UNITYSDK_OFFSET(0xA1C0C70)
#define PROTO_PACKETHEAD_SET_RECVTIMEMS_OFFSET UNITYSDK_OFFSET(0xA1C0110)
#define PROTO_PACKETHEAD_SET_RPCBEGINTIMEMS_OFFSET UNITYSDK_OFFSET(0xA1BF3D0)
#define PROTO_PACKETHEAD_SET_RPCID_OFFSET UNITYSDK_OFFSET(0xA1C0BC0)
#define PROTO_PACKETHEAD_SET_SENDERAPPID_OFFSET UNITYSDK_OFFSET(0xA1C0CA0)
#define PROTO_PACKETHEAD_SET_SENDERLOAD_OFFSET UNITYSDK_OFFSET(0xA1C00E0)
#define PROTO_PACKETHEAD_SET_SENTMS_OFFSET UNITYSDK_OFFSET(0xA1BF3B0)
#define PROTO_PACKETHEAD_SET_SOURCESERVICE_OFFSET UNITYSDK_OFFSET(0xA1C18D0)
#define PROTO_PACKETHEAD_SET_SPANCONTEXTSTR_OFFSET UNITYSDK_OFFSET(0xA1BFFD0)
#define PROTO_PACKETHEAD_SET_TARGETSERVICE_OFFSET UNITYSDK_OFFSET(0xA1BFE90)
#define PROTO_PACKETHEAD_SET_USERID_OFFSET UNITYSDK_OFFSET(0xA1BF260)
#define PROTO_PACKETHEAD_SET_USERIP_OFFSET UNITYSDK_OFFSET(0xA1C0BE0)
#define PROTO_PACKETHEAD_SET_USERSESSIONID_OFFSET UNITYSDK_OFFSET(0xA1BF3F0)
#define PROTO_PACKETHEAD_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0xA1BF400)
#define PROTO_PACKETHEAD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA1C0C40)
#define PROTO_PACKETHEAD_WRITETO_OFFSET UNITYSDK_OFFSET(0xA1BF380)
#define PROTO_PACKETHEAD__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1C0A50)
#define PROTO_PACKETHEAD__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA1C18E0)
#define PROTO_PACKETHEAD__CTOR_OFFSET UNITYSDK_OFFSET(0xA1C0470)

namespace Proto
{
	inline static constexpr unsigned int PacketHead_TypeDefinitionIndex = 24112;

	class PacketHead : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet__map_serviceAppIdMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PacketHead_TypeDefinitionIndex)->GetStaticField(0x9DA8, 2);
		}
		static ::System::Object** StaticGet__map_extMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PacketHead_TypeDefinitionIndex)->GetStaticField(0x9DB0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PacketHead_TypeDefinitionIndex)->GetStaticField(0x9DB8, 2);
		}
		// static const ::System::Int32 PacketIdFieldNumber = 0x1; // 0x0
		// static const ::System::Int32 RpcIdFieldNumber = 0x2; // 0x0
		// static const ::System::Int32 ClientSequenceIdFieldNumber = 0x3; // 0x0
		// static const ::System::Int32 EnetIsReliableFieldNumber = 0x5; // 0x0
		// static const ::System::Int32 SentMsFieldNumber = 0x6; // 0x0
		// static const ::System::Int32 UserIdFieldNumber = 0xB; // 0x0
		// static const ::System::Int32 UserIpFieldNumber = 0xC; // 0x0
		// static const ::System::Int32 UserSessionIdFieldNumber = 0xD; // 0x0
		// static const ::System::Int32 RecvTimeMsFieldNumber = 0x15; // 0x0
		// static const ::System::Int32 RpcBeginTimeMsFieldNumber = 0x16; // 0x0
		// static const ::System::Int32 ExtMapFieldNumber = 0x17; // 0x0
		// static const ::System::Int32 SenderAppIdFieldNumber = 0x18; // 0x0
		// static const ::System::Int32 SenderLoadFieldNumber = 0x19; // 0x0
		// static const ::System::Int32 SpanContextStrFieldNumber = 0x1A; // 0x0
		// static const ::System::Int32 SourceServiceFieldNumber = 0x1F; // 0x0
		// static const ::System::Int32 TargetServiceFieldNumber = 0x20; // 0x0
		// static const ::System::Int32 ServiceAppIdMapFieldNumber = 0x21; // 0x0
		// static const ::System::Int32 IsSetGameThreadFieldNumber = 0x22; // 0x0
		// static const ::System::Int32 GameThreadIndexFieldNumber = 0x23; // 0x0
		// static const ::System::Int32 DispatchIdFieldNumber = 0x24; // 0x0
		// static const ::System::Int32 WorldIdFieldNumber = 0x25; // 0x0
		::Google::Protobuf::ByteString* spanContextStr_; // 0x10
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* extMap_; // 0x18
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* serviceAppIdMap_; // 0x20
		::System::UInt64 worldId_; // 0x28
		::System::UInt32 targetService_; // 0x30
		::System::UInt32 userId_; // 0x34
		::System::UInt32 clientSequenceId_; // 0x38
		::System::UInt32 packetId_; // 0x3C
		::System::UInt32 rpcId_; // 0x40
		::System::UInt32 gameThreadIndex_; // 0x44
		::System::UInt32 userSessionId_; // 0x48
		::System::Boolean isSetGameThread_; // 0x4C
		::System::Byte _padding0[0x3];
		::System::UInt32 rpcBeginTimeMs_; // 0x50
		::System::UInt32 enetIsReliable_; // 0x54
		::System::UInt32 sourceService_; // 0x58
		::System::UInt32 userIp_; // 0x5C
		::System::UInt64 dispatchId_; // 0x60
		::System::UInt32 senderAppId_; // 0x68
		::System::UInt32 senderLoad_; // 0x6C
		::System::UInt64 recvTimeMs_; // 0x70
		::System::UInt64 sentMs_; // 0x78

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PacketHead* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PacketHead*))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD__CTOR_1_OFFSET))(this);
		}

		::System::Void set_UserId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_USERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SentMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_SENTMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_RPCID_OFFSET))(this);
		}

		::System::Void set_RpcBeginTimeMs(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_RPCBEGINTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientSequenceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_CLIENTSEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UserSessionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_USERSESSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ServiceAppIdMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_SERVICEAPPIDMAP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_DispatchId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_DISPATCHID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsSetGameThread()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_ISSETGAMETHREAD_OFFSET))(this);
		}

		::System::Void set_TargetService(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_TARGETSERVICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PacketHead* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PacketHead*))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GameThreadIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_GAMETHREADINDEX_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_CLEAR_OFFSET))(this);
		}

		::System::Void set_SenderLoad(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_SENDERLOAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_UserIp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_USERIP_OFFSET))(this);
		}

		::System::UInt32 get_EnetIsReliable()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_ENETISRELIABLE_OFFSET))(this);
		}

		::System::Void set_RecvTimeMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_RECVTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EnetIsReliable(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_ENETISRELIABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetService()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_TARGETSERVICE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_WORLDID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_SentMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_SENTMS_OFFSET))(this);
		}

		::System::Void set_IsCompressed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_ISCOMPRESSED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PacketHead* Clone()
		{
			return ((::Proto::PacketHead*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PacketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_PACKETID_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_SpanContextStr()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_SPANCONTEXTSTR_OFFSET))(this);
		}

		::System::Void set_RpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_RPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SenderLoad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_SENDERLOAD_OFFSET))(this);
		}

		::System::Boolean Equals_1(::Proto::PacketHead* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PacketHead*))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UserIp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_USERIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsSetGameThread(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_ISSETGAMETHREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RpcBeginTimeMs()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_RPCBEGINTIMEMS_OFFSET))(this);
		}

		::System::Void set_DispatchId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_DISPATCHID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ExtMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_EXTMAP_OFFSET))(this);
		}

		::System::UInt32 get_ClientSequenceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_CLIENTSEQUENCEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PacketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_PACKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameThreadIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_GAMETHREADINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCompressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_ISCOMPRESSED_OFFSET))(this);
		}

		::System::Void set_SenderAppId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_SENDERAPPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_UserId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_USERID_OFFSET))(this);
		}

		::System::Void set_SourceService(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_SOURCESERVICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_RecvTimeMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_RECVTIMEMS_OFFSET))(this);
		}

		::System::Void set_SpanContextStr(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_SET_SPANCONTEXTSTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SourceService()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_SOURCESERVICE_OFFSET))(this);
		}

		::System::UInt32 get_UserSessionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_USERSESSIONID_OFFSET))(this);
		}

		::System::UInt32 get_SenderAppId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_SENDERAPPID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD_GET_PARSER_OFFSET))();
		}
	};
}
