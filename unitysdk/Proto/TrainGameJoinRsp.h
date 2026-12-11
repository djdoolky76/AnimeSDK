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

#define PROTO_TRAINGAMEJOINRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7176C50)
#define PROTO_TRAINGAMEJOINRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7176CB0)
#define PROTO_TRAINGAMEJOINRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7176850)
#define PROTO_TRAINGAMEJOINRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7176450)
#define PROTO_TRAINGAMEJOINRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71769A0)
#define PROTO_TRAINGAMEJOINRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71768F0)
#define PROTO_TRAINGAMEJOINRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7176C90)
#define PROTO_TRAINGAMEJOINRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7176640)
#define PROTO_TRAINGAMEJOINRSP_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7176790)
#define PROTO_TRAINGAMEJOINRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71767D0)
#define PROTO_TRAINGAMEJOINRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7176CA0)
#define PROTO_TRAINGAMEJOINRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7176C60)
#define PROTO_TRAINGAMEJOINRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7176AA0)
#define PROTO_TRAINGAMEJOINRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71764E0)
#define PROTO_TRAINGAMEJOINRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7176A50)
#define PROTO_TRAINGAMEJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7176BD0)
#define PROTO_TRAINGAMEJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7176E10)
#define PROTO_TRAINGAMEJOINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7176810)
#define PROTO_TRAINGAMEJOINRSP_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7176C80)
#define PROTO_TRAINGAMEJOINRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71767C0)
#define PROTO_TRAINGAMEJOINRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7176760)
#define PROTO_TRAINGAMEJOINRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7176FD0)
#define PROTO_TRAINGAMEJOINRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7177000)
#define PROTO_TRAINGAMEJOINRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71765F0)
#define PROTO_TRAINGAMEJOINRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71767A0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameJoinRsp_TypeDefinitionIndex = 36184;

	class TrainGameJoinRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameJoinRsp_TypeDefinitionIndex)->GetStaticField(0x17960, 2);
		}
		::System::UInt64 leaderGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TrainGameJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP__CCTOR_OFFSET))();
		}

		::Proto::TrainGameJoinRsp* Clone()
		{
			return ((::Proto::TrainGameJoinRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TrainGameJoinRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TrainGameJoinRsp* CreateInstance()
		{
			return ((::Proto::TrainGameJoinRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameJoinRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameJoinRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::TrainGameJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
