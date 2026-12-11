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

#define PROTO_FINISHFLOWNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6828220)
#define PROTO_FINISHFLOWNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6828CA0)
#define PROTO_FINISHFLOWNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6828730)
#define PROTO_FINISHFLOWNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6828980)
#define PROTO_FINISHFLOWNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6828680)
#define PROTO_FINISHFLOWNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68288D0)
#define PROTO_FINISHFLOWNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6828C00)
#define PROTO_FINISHFLOWNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6828400)
#define PROTO_FINISHFLOWNOTIFY_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x6828C50)
#define PROTO_FINISHFLOWNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6828C60)
#define PROTO_FINISHFLOWNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6828AA0)
#define PROTO_FINISHFLOWNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6828610)
#define PROTO_FINISHFLOWNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68287C0)
#define PROTO_FINISHFLOWNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68283B0)
#define PROTO_FINISHFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6828340)
#define PROTO_FINISHFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6828230)
#define PROTO_FINISHFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6828C10)
#define PROTO_FINISHFLOWNOTIFY_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x68283A0)
#define PROTO_FINISHFLOWNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6828BD0)
#define PROTO_FINISHFLOWNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68281F0)
#define PROTO_FINISHFLOWNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6828540)
#define PROTO_FINISHFLOWNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6828630)
#define PROTO_FINISHFLOWNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6828520)

namespace Proto
{
	inline static constexpr unsigned int FinishFlowNotify_TypeDefinitionIndex = 26736;

	class FinishFlowNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishFlowNotify_TypeDefinitionIndex)->GetStaticField(0x13500, 2);
		}
		::System::UInt64 flowGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FinishFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishFlowNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishFlowNotify*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::FinishFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FinishFlowNotify* CreateInstance()
		{
			return ((::Proto::FinishFlowNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::FinishFlowNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowNotify*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::FinishFlowNotify* Clone()
		{
			return ((::Proto::FinishFlowNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FinishFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FinishFlowNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowNotify*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_GET_FLOWGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
