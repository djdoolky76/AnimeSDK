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

#define PROTO_PASSERBYSENDSIGNALREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C969B0)
#define PROTO_PASSERBYSENDSIGNALREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C969C0)
#define PROTO_PASSERBYSENDSIGNALREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C967A0)
#define PROTO_PASSERBYSENDSIGNALREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C96A50)
#define PROTO_PASSERBYSENDSIGNALREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C96E20)
#define PROTO_PASSERBYSENDSIGNALREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C96F40)
#define PROTO_PASSERBYSENDSIGNALREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C96CB0)
#define PROTO_PASSERBYSENDSIGNALREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C96860)
#define PROTO_PASSERBYSENDSIGNALREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C96FE0)
#define PROTO_PASSERBYSENDSIGNALREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6C96A40)
#define PROTO_PASSERBYSENDSIGNALREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C97080)
#define PROTO_PASSERBYSENDSIGNALREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C96790)
#define PROTO_PASSERBYSENDSIGNALREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C96B70)
#define PROTO_PASSERBYSENDSIGNALREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C96ED0)
#define PROTO_PASSERBYSENDSIGNALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C97020)
#define PROTO_PASSERBYSENDSIGNALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C96D10)
#define PROTO_PASSERBYSENDSIGNALREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C96CD0)
#define PROTO_PASSERBYSENDSIGNALREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6C96CC0)
#define PROTO_PASSERBYSENDSIGNALREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C96830)
#define PROTO_PASSERBYSENDSIGNALREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C96980)
#define PROTO_PASSERBYSENDSIGNALREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C971B0)
#define PROTO_PASSERBYSENDSIGNALREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C96F20)
#define PROTO_PASSERBYSENDSIGNALREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C96C70)

namespace Proto
{
	inline static constexpr unsigned int PasserBySendSignalReq_TypeDefinitionIndex = 34084;

	class PasserBySendSignalReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserBySendSignalReq_TypeDefinitionIndex)->GetStaticField(0x1A370, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor(::Proto::PasserBySendSignalReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PasserBySendSignalReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_GET_TARGETUID_OFFSET))(this);
		}

		::Proto::PasserBySendSignalReq* Clone()
		{
			return ((::Proto::PasserBySendSignalReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserBySendSignalReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserBySendSignalReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PasserBySendSignalReq* CreateInstance()
		{
			return ((::Proto::PasserBySendSignalReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PasserBySendSignalReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PasserBySendSignalReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserBySendSignalReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PasserBySendSignalReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySendSignalReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSENDSIGNALREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
