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

#define PROTO_TRAINGAMEQUITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7427820)
#define PROTO_TRAINGAMEQUITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7426FD0)
#define PROTO_TRAINGAMEQUITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7427360)
#define PROTO_TRAINGAMEQUITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74275E0)
#define PROTO_TRAINGAMEQUITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7427960)
#define PROTO_TRAINGAMEQUITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74272B0)
#define PROTO_TRAINGAMEQUITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7426FC0)
#define PROTO_TRAINGAMEQUITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7427170)
#define PROTO_TRAINGAMEQUITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7427A60)
#define PROTO_TRAINGAMEQUITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7427B20)
#define PROTO_TRAINGAMEQUITRSP_GET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x7427290)
#define PROTO_TRAINGAMEQUITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7427B30)
#define PROTO_TRAINGAMEQUITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74277D0)
#define PROTO_TRAINGAMEQUITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7427670)
#define PROTO_TRAINGAMEQUITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7427A10)
#define PROTO_TRAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7427AA0)
#define PROTO_TRAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7427400)
#define PROTO_TRAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7427130)
#define PROTO_TRAINGAMEQUITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74272A0)
#define PROTO_TRAINGAMEQUITRSP_SET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x7427830)
#define PROTO_TRAINGAMEQUITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7427860)
#define PROTO_TRAINGAMEQUITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x74277F0)
#define PROTO_TRAINGAMEQUITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7427890)
#define PROTO_TRAINGAMEQUITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7427840)
#define PROTO_TRAINGAMEQUITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7427780)

namespace Proto
{
	inline static constexpr unsigned int TrainGameQuitRsp_TypeDefinitionIndex = 37384;

	class TrainGameQuitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameQuitRsp_TypeDefinitionIndex)->GetStaticField(0x17970, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 selfGuid_; // 0x28

		::System::Void _ctor(::Proto::TrainGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TrainGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_SelfGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_GET_SELFGUID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TrainGameQuitRsp* Clone()
		{
			return ((::Proto::TrainGameQuitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::TrainGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TrainGameQuitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SelfGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_SET_SELFGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TrainGameQuitRsp* CreateInstance()
		{
			return ((::Proto::TrainGameQuitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameQuitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameQuitRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
