#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ClientMoveSync; }
namespace Proto { class Pos; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_PLAYMOVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC4590)
#define PROTO_PLAYMOVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DC4050)
#define PROTO_PLAYMOVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DC2C90)
#define PROTO_PLAYMOVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DC3FD0)
#define PROTO_PLAYMOVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC30D0)
#define PROTO_PLAYMOVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DC2AA0)
#define PROTO_PLAYMOVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DC3010)
#define PROTO_PLAYMOVEREQ_GET_ACTIONDATA_OFFSET UNITYSDK_OFFSET(0x7DC4600)
#define PROTO_PLAYMOVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC2980)
#define PROTO_PLAYMOVEREQ_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x7DC4580)
#define PROTO_PLAYMOVEREQ_GET_MOVEID_OFFSET UNITYSDK_OFFSET(0x7DC3070)
#define PROTO_PLAYMOVEREQ_GET_MOVESYNC_OFFSET UNITYSDK_OFFSET(0x7DC4530)
#define PROTO_PLAYMOVEREQ_GET_MYPOS_OFFSET UNITYSDK_OFFSET(0x7DC4040)
#define PROTO_PLAYMOVEREQ_GET_NEWPOS_OFFSET UNITYSDK_OFFSET(0x7DC3F50)
#define PROTO_PLAYMOVEREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7DC45C0)
#define PROTO_PLAYMOVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DC3080)
#define PROTO_PLAYMOVEREQ_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x7DC2840)
#define PROTO_PLAYMOVEREQ_GET_PLAYUID_OFFSET UNITYSDK_OFFSET(0x7DC23A0)
#define PROTO_PLAYMOVEREQ_GET_TOPOS_OFFSET UNITYSDK_OFFSET(0x7DC3020)
#define PROTO_PLAYMOVEREQ_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x7DC3F30)
#define PROTO_PLAYMOVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DC3250)
#define PROTO_PLAYMOVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC2850)
#define PROTO_PLAYMOVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DC3F70)
#define PROTO_PLAYMOVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC3190)
#define PROTO_PLAYMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC23B0)
#define PROTO_PLAYMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC3790)
#define PROTO_PLAYMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC3030)
#define PROTO_PLAYMOVEREQ_SET_ACTIONDATA_OFFSET UNITYSDK_OFFSET(0x7DC27F0)
#define PROTO_PLAYMOVEREQ_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x7DC3780)
#define PROTO_PLAYMOVEREQ_SET_MOVEID_OFFSET UNITYSDK_OFFSET(0x7DC4540)
#define PROTO_PLAYMOVEREQ_SET_MOVESYNC_OFFSET UNITYSDK_OFFSET(0x7DC3240)
#define PROTO_PLAYMOVEREQ_SET_MYPOS_OFFSET UNITYSDK_OFFSET(0x7DC3FC0)
#define PROTO_PLAYMOVEREQ_SET_NEWPOS_OFFSET UNITYSDK_OFFSET(0x7DC4610)
#define PROTO_PLAYMOVEREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7DC3F60)
#define PROTO_PLAYMOVEREQ_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x7DC45A0)
#define PROTO_PLAYMOVEREQ_SET_PLAYUID_OFFSET UNITYSDK_OFFSET(0x7DC30C0)
#define PROTO_PLAYMOVEREQ_SET_TOPOS_OFFSET UNITYSDK_OFFSET(0x7DC45B0)
#define PROTO_PLAYMOVEREQ_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x7DC3F40)
#define PROTO_PLAYMOVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DC4550)
#define PROTO_PLAYMOVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DC45D0)
#define PROTO_PLAYMOVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DC4620)
#define PROTO_PLAYMOVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DC31D0)
#define PROTO_PLAYMOVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DC3600)

namespace Proto
{
	inline static constexpr unsigned int PlayMoveReq_TypeDefinitionIndex = 39277;

	class PlayMoveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayMoveReq_TypeDefinitionIndex)->GetStaticField(0x1EED8, 2);
		}
		::Proto::Pos* toPos_; // 0x20
		::Proto::ClientMoveSync* moveSync_; // 0x28
		::Google::Protobuf::ByteString* actionData_; // 0x30
		::Proto::PosF* newPos_; // 0x38
		::Proto::Pos* myPos_; // 0x40
		::System::UInt64 npcGUID_; // 0x48
		::System::UInt64 playGUID_; // 0x50
		::System::UInt32 mapID_; // 0x58
		::System::UInt32 moveId_; // 0x5C
		::System::UInt32 version_; // 0x60
		::System::UInt32 playUID_; // 0x64

		::System::Void _ctor(::Proto::PlayMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayMoveReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_PlayUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_PLAYUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_PLAYGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayMoveReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayMoveReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Pos* get_ToPos()
		{
			return ((::Proto::Pos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_TOPOS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_MoveId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_MOVEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_PlayUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_PLAYUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayMoveReq* CreateInstance()
		{
			return ((::Proto::PlayMoveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MoveSync(::Proto::ClientMoveSync* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientMoveSync*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_MOVESYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayMoveReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_MAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_VERSION_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayMoveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Version(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PosF* get_NewPos()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_NEWPOS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayMoveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_MyPos(::Proto::Pos* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_MYPOS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayMoveReq* Clone()
		{
			return ((::Proto::PlayMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_CLONE_OFFSET))(this);
		}

		::Proto::Pos* get_MyPos()
		{
			return ((::Proto::Pos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_MYPOS_OFFSET))(this);
		}

		::System::Void set_ActionData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_ACTIONDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ClientMoveSync* get_MoveSync()
		{
			return ((::Proto::ClientMoveSync*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_MOVESYNC_OFFSET))(this);
		}

		::System::Void set_MoveId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_MOVEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_MAPID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ToPos(::Proto::Pos* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_TOPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_NpcGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::ByteString* get_ActionData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_GET_ACTIONDATA_OFFSET))(this);
		}

		::System::Void set_NewPos(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_PLAYMOVEREQ_SET_NEWPOS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
