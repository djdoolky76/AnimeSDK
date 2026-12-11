#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_CLIENTMOVESYNC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E64D20)
#define PROTO_CLIENTMOVESYNC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E653A0)
#define PROTO_CLIENTMOVESYNC_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E64BC0)
#define PROTO_CLIENTMOVESYNC_CLONE_OFFSET UNITYSDK_OFFSET(0x6E65290)
#define PROTO_CLIENTMOVESYNC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E65180)
#define PROTO_CLIENTMOVESYNC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E65CC0)
#define PROTO_CLIENTMOVESYNC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E65270)
#define PROTO_CLIENTMOVESYNC_GET_CLIENTSEQID_OFFSET UNITYSDK_OFFSET(0x6E64F40)
#define PROTO_CLIENTMOVESYNC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E65F30)
#define PROTO_CLIENTMOVESYNC_GET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0x6E65000)
#define PROTO_CLIENTMOVESYNC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E65230)
#define PROTO_CLIENTMOVESYNC_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6E66240)
#define PROTO_CLIENTMOVESYNC_GET_RELIABLESEQID_OFFSET UNITYSDK_OFFSET(0x6E65590)
#define PROTO_CLIENTMOVESYNC_GET_RELIABLE_OFFSET UNITYSDK_OFFSET(0x6E65280)
#define PROTO_CLIENTMOVESYNC_GET_TARGETDIR_OFFSET UNITYSDK_OFFSET(0x6E655A0)
#define PROTO_CLIENTMOVESYNC_GET_TARGETSPEED_OFFSET UNITYSDK_OFFSET(0x6E64F30)
#define PROTO_CLIENTMOVESYNC_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6E65010)
#define PROTO_CLIENTMOVESYNC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E66090)
#define PROTO_CLIENTMOVESYNC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E65020)
#define PROTO_CLIENTMOVESYNC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E65320)
#define PROTO_CLIENTMOVESYNC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E64B70)
#define PROTO_CLIENTMOVESYNC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E64D30)
#define PROTO_CLIENTMOVESYNC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E655E0)
#define PROTO_CLIENTMOVESYNC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E66050)
#define PROTO_CLIENTMOVESYNC_SET_CLIENTSEQID_OFFSET UNITYSDK_OFFSET(0x6E65150)
#define PROTO_CLIENTMOVESYNC_SET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0x6E64B60)
#define PROTO_CLIENTMOVESYNC_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6E65390)
#define PROTO_CLIENTMOVESYNC_SET_RELIABLESEQID_OFFSET UNITYSDK_OFFSET(0x6E64CE0)
#define PROTO_CLIENTMOVESYNC_SET_RELIABLE_OFFSET UNITYSDK_OFFSET(0x6E66230)
#define PROTO_CLIENTMOVESYNC_SET_TARGETDIR_OFFSET UNITYSDK_OFFSET(0x6E65170)
#define PROTO_CLIENTMOVESYNC_SET_TARGETSPEED_OFFSET UNITYSDK_OFFSET(0x6E65160)
#define PROTO_CLIENTMOVESYNC_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6E65E50)
#define PROTO_CLIENTMOVESYNC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E655B0)
#define PROTO_CLIENTMOVESYNC_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E64CF0)
#define PROTO_CLIENTMOVESYNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E65E60)
#define PROTO_CLIENTMOVESYNC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E64FE0)
#define PROTO_CLIENTMOVESYNC__CTOR_OFFSET UNITYSDK_OFFSET(0x6E64F50)

namespace Proto
{
	inline static constexpr unsigned int ClientMoveSync_TypeDefinitionIndex = 34878;

	class ClientMoveSync : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientMoveSync_TypeDefinitionIndex)->GetStaticField(0x1B498, 2);
		}
		::Proto::PosF* position_; // 0x20
		::System::Boolean reliable_; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single targetDir_; // 0x2C
		::System::UInt32 clientSeqId_; // 0x30
		::System::UInt32 reliableSeqId_; // 0x34
		::System::Int32 moveType_; // 0x38
		::System::Single targetSpeed_; // 0x3C
		::System::Single timeStamp_; // 0x40

		::System::Void _ctor(::Proto::ClientMoveSync* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientMoveSync*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC__CCTOR_OFFSET))();
		}

		::System::Void set_MoveType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_MOVETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientMoveSync*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientMoveSync*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ReliableSeqId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_RELIABLESEQID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_TargetSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_TARGETSPEED_OFFSET))(this);
		}

		::System::UInt32 get_ClientSeqId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_CLIENTSEQID_OFFSET))(this);
		}

		::System::Int32 get_MoveType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_MOVETYPE_OFFSET))(this);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ClientSeqId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_CLIENTSEQID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_TARGETSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetDir(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_TARGETDIR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ClientMoveSync* CreateInstance()
		{
			return ((::Proto::ClientMoveSync*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ClientMoveSync* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientMoveSync*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_Reliable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_RELIABLE_OFFSET))(this);
		}

		::Proto::ClientMoveSync* Clone()
		{
			return ((::Proto::ClientMoveSync*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_CLONE_OFFSET))(this);
		}

		::System::Void set_Position(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ReliableSeqId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_RELIABLESEQID_OFFSET))(this);
		}

		::System::Single get_TargetDir()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_TARGETDIR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ClientMoveSync* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientMoveSync*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ClientMoveSync* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientMoveSync*))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reliable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_SET_RELIABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ClientMoveSync*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientMoveSync*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PosF* get_Position()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTMOVESYNC_GET_POSITION_OFFSET))(this);
		}
	};
}
