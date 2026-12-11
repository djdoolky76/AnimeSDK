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

#define PROTO_AVATARMOVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6271370)
#define PROTO_AVATARMOVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6271090)
#define PROTO_AVATARMOVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x626FEA0)
#define PROTO_AVATARMOVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x626FB90)
#define PROTO_AVATARMOVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x626FD40)
#define PROTO_AVATARMOVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6270140)
#define PROTO_AVATARMOVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x626FE60)
#define PROTO_AVATARMOVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6270F70)
#define PROTO_AVATARMOVEINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x626FD20)
#define PROTO_AVATARMOVEINFO_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x62706F0)
#define PROTO_AVATARMOVEINFO_GET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0x6271330)
#define PROTO_AVATARMOVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62702D0)
#define PROTO_AVATARMOVEINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x62706E0)
#define PROTO_AVATARMOVEINFO_GET_REALSPEED_OFFSET UNITYSDK_OFFSET(0x6271460)
#define PROTO_AVATARMOVEINFO_GET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x626FE80)
#define PROTO_AVATARMOVEINFO_GET_TARGETMOVEDIR_OFFSET UNITYSDK_OFFSET(0x6270310)
#define PROTO_AVATARMOVEINFO_GET_TARGETSPEED_OFFSET UNITYSDK_OFFSET(0x6270710)
#define PROTO_AVATARMOVEINFO_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x626FD30)
#define PROTO_AVATARMOVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6270530)
#define PROTO_AVATARMOVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6270000)
#define PROTO_AVATARMOVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x626FC20)
#define PROTO_AVATARMOVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x626FDF0)
#define PROTO_AVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6270320)
#define PROTO_AVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6270730)
#define PROTO_AVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6270F30)
#define PROTO_AVATARMOVEINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6270720)
#define PROTO_AVATARMOVEINFO_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x6270130)
#define PROTO_AVATARMOVEINFO_SET_MOVETYPE_OFFSET UNITYSDK_OFFSET(0x6270700)
#define PROTO_AVATARMOVEINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6270F20)
#define PROTO_AVATARMOVEINFO_SET_REALSPEED_OFFSET UNITYSDK_OFFSET(0x626FFF0)
#define PROTO_AVATARMOVEINFO_SET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6271380)
#define PROTO_AVATARMOVEINFO_SET_TARGETMOVEDIR_OFFSET UNITYSDK_OFFSET(0x626FB80)
#define PROTO_AVATARMOVEINFO_SET_TARGETSPEED_OFFSET UNITYSDK_OFFSET(0x626FE90)
#define PROTO_AVATARMOVEINFO_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x626FE70)
#define PROTO_AVATARMOVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x626FFC0)
#define PROTO_AVATARMOVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6271340)
#define PROTO_AVATARMOVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6271390)
#define PROTO_AVATARMOVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x626FE40)
#define PROTO_AVATARMOVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x626FC90)

namespace Proto
{
	inline static constexpr unsigned int AvatarMoveInfo_TypeDefinitionIndex = 26250;

	class AvatarMoveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarMoveInfo_TypeDefinitionIndex)->GetStaticField(0x11ED0, 2);
		}
		::Proto::PosF* position_; // 0x20
		::System::UInt32 moveType_; // 0x28
		::System::Single realSpeed_; // 0x2C
		::System::Single timeStamp_; // 0x30
		::System::Single targetSpeed_; // 0x34
		::System::UInt64 gUID_; // 0x38
		::System::Single targetMoveDir_; // 0x40
		::System::UInt32 sequenceID_; // 0x44
		::System::UInt32 mapID_; // 0x48

		::System::Void _ctor(::Proto::AvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_TargetMoveDir(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_TARGETMOVEDIR_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AvatarMoveInfo* Clone()
		{
			return ((::Proto::AvatarMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_GUID_OFFSET))(this);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_TIMESTAMP_OFFSET))(this);
		}

		static ::Proto::AvatarMoveInfo* CreateInstance()
		{
			return ((::Proto::AvatarMoveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SequenceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_SEQUENCEID_OFFSET))(this);
		}

		::System::Void set_TargetSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_TARGETSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_RealSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_REALSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_MAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AvatarMoveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_PARSER_OFFSET))();
		}

		::System::Single get_TargetMoveDir()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_TARGETMOVEDIR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PosF* get_Position()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_POSITION_OFFSET))(this);
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_MAPID_OFFSET))(this);
		}

		::System::Void set_MoveType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_MOVETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TargetSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_TARGETSPEED_OFFSET))(this);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarMoveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Position(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AvatarMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MoveType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_MOVETYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SequenceID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_SET_SEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_RealSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_REALSPEED_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARMOVEINFO_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
