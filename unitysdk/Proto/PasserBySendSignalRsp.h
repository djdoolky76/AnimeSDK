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

#define PROTO_PASSERBYSENDSIGNALRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69CCA80)
#define PROTO_PASSERBYSENDSIGNALRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69CCD40)
#define PROTO_PASSERBYSENDSIGNALRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69CCC90)
#define PROTO_PASSERBYSENDSIGNALRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69CCF30)
#define PROTO_PASSERBYSENDSIGNALRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CC720)
#define PROTO_PASSERBYSENDSIGNALRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69CC910)
#define PROTO_PASSERBYSENDSIGNALRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69CCE50)
#define PROTO_PASSERBYSENDSIGNALRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CCB30)
#define PROTO_PASSERBYSENDSIGNALRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69CC9C0)
#define PROTO_PASSERBYSENDSIGNALRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69CCD20)
#define PROTO_PASSERBYSENDSIGNALRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x69CC7F0)
#define PROTO_PASSERBYSENDSIGNALRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69CCB10)
#define PROTO_PASSERBYSENDSIGNALRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CC5F0)
#define PROTO_PASSERBYSENDSIGNALRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69CC800)
#define PROTO_PASSERBYSENDSIGNALRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CC3B0)
#define PROTO_PASSERBYSENDSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CCA90)
#define PROTO_PASSERBYSENDSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69CC430)
#define PROTO_PASSERBYSENDSIGNALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CCC50)
#define PROTO_PASSERBYSENDSIGNALRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69CCD30)
#define PROTO_PASSERBYSENDSIGNALRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x69CC3A0)
#define PROTO_PASSERBYSENDSIGNALRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69CC400)
#define PROTO_PASSERBYSENDSIGNALRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69CCA50)
#define PROTO_PASSERBYSENDSIGNALRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69CCE60)
#define PROTO_PASSERBYSENDSIGNALRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69CC7D0)
#define PROTO_PASSERBYSENDSIGNALRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69CCA00)

namespace Proto
{
	inline static constexpr unsigned int PasserBySendSignalRsp_TypeDefinitionIndex = 32652;

	class PasserBySendSignalRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserBySendSignalRsp_TypeDefinitionIndex)->GetStaticField(0x188A0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 targetUid_; // 0x24

		::System::Void _ctor(::Proto::PasserBySendSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP__CCTOR_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserBySendSignalRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserBySendSignalRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PasserBySendSignalRsp* CreateInstance()
		{
			return ((::Proto::PasserBySendSignalRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PasserBySendSignalRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PasserBySendSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PasserBySendSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserBySendSignalRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserBySendSignalRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PasserBySendSignalRsp* Clone()
		{
			return ((::Proto::PasserBySendSignalRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALRSP_CLONE_OFFSET))(this);
		}
	};
}
