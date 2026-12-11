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

#define PROTO_GADGETMOVEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DDEC50)
#define PROTO_GADGETMOVEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DDEC60)
#define PROTO_GADGETMOVEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DDE780)
#define PROTO_GADGETMOVEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6DDF440)
#define PROTO_GADGETMOVEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DDF320)
#define PROTO_GADGETMOVEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DDE620)
#define PROTO_GADGETMOVEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DDF780)
#define PROTO_GADGETMOVEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DDE4B0)
#define PROTO_GADGETMOVEINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6DDF420)
#define PROTO_GADGETMOVEINFO_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x6DDF310)
#define PROTO_GADGETMOVEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DDEA10)
#define PROTO_GADGETMOVEINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6DDF4D0)
#define PROTO_GADGETMOVEINFO_GET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6DDEA50)
#define PROTO_GADGETMOVEINFO_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6DDEA60)
#define PROTO_GADGETMOVEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DDF610)
#define PROTO_GADGETMOVEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DDF4E0)
#define PROTO_GADGETMOVEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DDEE60)
#define PROTO_GADGETMOVEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DDF3D0)
#define PROTO_GADGETMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DDEAC0)
#define PROTO_GADGETMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DDEED0)
#define PROTO_GADGETMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DDEA70)
#define PROTO_GADGETMOVEINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6DDE970)
#define PROTO_GADGETMOVEINFO_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x6DDE600)
#define PROTO_GADGETMOVEINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x6DDE610)
#define PROTO_GADGETMOVEINFO_SET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6DDF430)
#define PROTO_GADGETMOVEINFO_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6DDEAB0)
#define PROTO_GADGETMOVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DDE5D0)
#define PROTO_GADGETMOVEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DDF2E0)
#define PROTO_GADGETMOVEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DDE8A0)
#define PROTO_GADGETMOVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DDE9F0)
#define PROTO_GADGETMOVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6DDE980)

namespace Proto
{
	inline static constexpr unsigned int GadgetMoveInfo_TypeDefinitionIndex = 27068;

	class GadgetMoveInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GadgetMoveInfo_TypeDefinitionIndex)->GetStaticField(0x17DE8, 2);
		}
		::Proto::PosF* position_; // 0x20
		::System::UInt64 gUID_; // 0x28
		::System::UInt32 sequenceID_; // 0x30
		::System::UInt32 mapID_; // 0x34
		::System::Single timeStamp_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GadgetMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_MapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_SET_MAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Position(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GadgetMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SequenceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_GET_SEQUENCEID_OFFSET))(this);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_GET_TIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GadgetMoveInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_GET_MAPID_OFFSET))(this);
		}

		static ::Proto::GadgetMoveInfo* CreateInstance()
		{
			return ((::Proto::GadgetMoveInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_GET_GUID_OFFSET))(this);
		}

		::System::Void set_SequenceID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_SET_SEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GadgetMoveInfo* Clone()
		{
			return ((::Proto::GadgetMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_CLONE_OFFSET))(this);
		}

		::Proto::PosF* get_Position()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_GET_POSITION_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GadgetMoveInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GadgetMoveInfo*&))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GadgetMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::GadgetMoveInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GadgetMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
