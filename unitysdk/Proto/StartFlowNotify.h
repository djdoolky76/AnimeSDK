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

#define PROTO_STARTFLOWNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68DA690)
#define PROTO_STARTFLOWNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68DA380)
#define PROTO_STARTFLOWNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68DA230)
#define PROTO_STARTFLOWNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x68DA9D0)
#define PROTO_STARTFLOWNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DA920)
#define PROTO_STARTFLOWNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68DA180)
#define PROTO_STARTFLOWNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68DA370)
#define PROTO_STARTFLOWNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DAB90)
#define PROTO_STARTFLOWNOTIFY_GET_FLOWCONFIGID_OFFSET UNITYSDK_OFFSET(0x68DACA0)
#define PROTO_STARTFLOWNOTIFY_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x68DA2C0)
#define PROTO_STARTFLOWNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68DA720)
#define PROTO_STARTFLOWNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68DA350)
#define PROTO_STARTFLOWNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DA050)
#define PROTO_STARTFLOWNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68DA520)
#define PROTO_STARTFLOWNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DA6B0)
#define PROTO_STARTFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DA2D0)
#define PROTO_STARTFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68DA760)
#define PROTO_STARTFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DAB50)
#define PROTO_STARTFLOWNOTIFY_SET_FLOWCONFIGID_OFFSET UNITYSDK_OFFSET(0x68DA910)
#define PROTO_STARTFLOWNOTIFY_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x68DA6A0)
#define PROTO_STARTFLOWNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68DA630)
#define PROTO_STARTFLOWNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68DA660)
#define PROTO_STARTFLOWNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68DACB0)
#define PROTO_STARTFLOWNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68DAB00)
#define PROTO_STARTFLOWNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x68DA700)

namespace Proto
{
	inline static constexpr unsigned int StartFlowNotify_TypeDefinitionIndex = 32046;

	class StartFlowNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StartFlowNotify_TypeDefinitionIndex)->GetStaticField(0x14130, 2);
		}
		::System::UInt64 flowGuid_; // 0x20
		::System::UInt64 flowConfigId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StartFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StartFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_GET_FLOWGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StartFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StartFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StartFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StartFlowNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StartFlowNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StartFlowNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FlowConfigId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_SET_FLOWCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StartFlowNotify* CreateInstance()
		{
			return ((::Proto::StartFlowNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StartFlowNotify* Clone()
		{
			return ((::Proto::StartFlowNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_FlowConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_GET_FLOWCONFIGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
