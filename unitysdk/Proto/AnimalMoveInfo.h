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

#define PROTO_ANIMALMOVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E04130)
#define PROTO_ANIMALMOVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E04A80)
#define PROTO_ANIMALMOVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E038C0)
#define PROTO_ANIMALMOVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6E03A00)
#define PROTO_ANIMALMOVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E03E20)
#define PROTO_ANIMALMOVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E03740)
#define PROTO_ANIMALMOVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E040F0)
#define PROTO_ANIMALMOVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E03BC0)
#define PROTO_ANIMALMOVEINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6E039E0)
#define PROTO_ANIMALMOVEINFO_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x6E04760)
#define PROTO_ANIMALMOVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E04CD0)
#define PROTO_ANIMALMOVEINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6E04CC0)
#define PROTO_ANIMALMOVEINFO_GET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6E039F0)
#define PROTO_ANIMALMOVEINFO_GET_TARGETMOVEDIR_OFFSET UNITYSDK_OFFSET(0x6E03D30)
#define PROTO_ANIMALMOVEINFO_GET_TARGETSPEED_OFFSET UNITYSDK_OFFSET(0x6E03730)
#define PROTO_ANIMALMOVEINFO_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6E04CB0)
#define PROTO_ANIMALMOVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E04950)
#define PROTO_ANIMALMOVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E03F40)
#define PROTO_ANIMALMOVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E03A90)
#define PROTO_ANIMALMOVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E03ED0)
#define PROTO_ANIMALMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E04770)
#define PROTO_ANIMALMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E04140)
#define PROTO_ANIMALMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E03B80)
#define PROTO_ANIMALMOVEINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6E04CA0)
#define PROTO_ANIMALMOVEINFO_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x6E04940)
#define PROTO_ANIMALMOVEINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6E03D20)
#define PROTO_ANIMALMOVEINFO_SET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6E03E10)
#define PROTO_ANIMALMOVEINFO_SET_TARGETMOVEDIR_OFFSET UNITYSDK_OFFSET(0x6E03CE0)
#define PROTO_ANIMALMOVEINFO_SET_TARGETSPEED_OFFSET UNITYSDK_OFFSET(0x6E03720)
#define PROTO_ANIMALMOVEINFO_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6E040E0)
#define PROTO_ANIMALMOVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E03CF0)
#define PROTO_ANIMALMOVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E04100)
#define PROTO_ANIMALMOVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E03D40)
#define PROTO_ANIMALMOVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E03F20)
#define PROTO_ANIMALMOVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6E03B00)

namespace Proto
{
	inline static constexpr unsigned int AnimalMoveInfo_TypeDefinitionIndex = 34647;

	class AnimalMoveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AnimalMoveInfo_TypeDefinitionIndex)->GetStaticField(0x17C70, 2);
		}
		::Proto::PosF* position_; // 0x20
		::System::UInt32 mapID_; // 0x28
		::System::Single targetSpeed_; // 0x2C
		::System::UInt64 gUID_; // 0x30
		::System::Single targetMoveDir_; // 0x38
		::System::Single timeStamp_; // 0x3C
		::System::UInt32 sequenceID_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AnimalMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimalMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_TargetSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_SET_TARGETSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TargetSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_TARGETSPEED_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AnimalMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimalMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_GUID_OFFSET))(this);
		}

		::System::UInt32 get_SequenceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_SEQUENCEID_OFFSET))(this);
		}

		::Proto::AnimalMoveInfo* Clone()
		{
			return ((::Proto::AnimalMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AnimalMoveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimalMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TargetMoveDir(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_SET_TARGETMOVEDIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Position(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Single get_TargetMoveDir()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_TARGETMOVEDIR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SequenceID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_SET_SEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::AnimalMoveInfo* CreateInstance()
		{
			return ((::Proto::AnimalMoveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::AnimalMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimalMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AnimalMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AnimalMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_MAPID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_SET_MAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AnimalMoveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AnimalMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_TIMESTAMP_OFFSET))(this);
		}

		::Proto::PosF* get_Position()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_POSITION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMALMOVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
