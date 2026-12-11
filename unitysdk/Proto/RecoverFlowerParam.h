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

#define PROTO_RECOVERFLOWERPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EEF5D0)
#define PROTO_RECOVERFLOWERPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EEF310)
#define PROTO_RECOVERFLOWERPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EEF520)
#define PROTO_RECOVERFLOWERPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7EEF1A0)
#define PROTO_RECOVERFLOWERPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EEF780)
#define PROTO_RECOVERFLOWERPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EEEDE0)
#define PROTO_RECOVERFLOWERPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EEECC0)
#define PROTO_RECOVERFLOWERPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EEEE90)
#define PROTO_RECOVERFLOWERPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EEF110)
#define PROTO_RECOVERFLOWERPARAM_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7EEEFD0)
#define PROTO_RECOVERFLOWERPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EEEFE0)
#define PROTO_RECOVERFLOWERPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EEEFB0)
#define PROTO_RECOVERFLOWERPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EEECD0)
#define PROTO_RECOVERFLOWERPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EEF150)
#define PROTO_RECOVERFLOWERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EEF610)
#define PROTO_RECOVERFLOWERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EEF410)
#define PROTO_RECOVERFLOWERPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EEF670)
#define PROTO_RECOVERFLOWERPARAM_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7EEF830)
#define PROTO_RECOVERFLOWERPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EEF3E0)
#define PROTO_RECOVERFLOWERPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EEF5E0)
#define PROTO_RECOVERFLOWERPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EEF6B0)
#define PROTO_RECOVERFLOWERPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EEF5B0)
#define PROTO_RECOVERFLOWERPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7EEF2C0)

namespace Proto
{
	inline static constexpr unsigned int RecoverFlowerParam_TypeDefinitionIndex = 39646;

	class RecoverFlowerParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RecoverFlowerParam_TypeDefinitionIndex)->GetStaticField(0x1D018, 2);
		}
		::System::UInt64 targetGuid_; // 0x20

		::System::Void _ctor(::Proto::RecoverFlowerParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecoverFlowerParam*))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RecoverFlowerParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RecoverFlowerParam*))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RecoverFlowerParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecoverFlowerParam*&))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RecoverFlowerParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecoverFlowerParam*))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::RecoverFlowerParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RecoverFlowerParam*&))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::RecoverFlowerParam* Clone()
		{
			return ((::Proto::RecoverFlowerParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RecoverFlowerParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecoverFlowerParam*))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::RecoverFlowerParam* CreateInstance()
		{
			return ((::Proto::RecoverFlowerParam*(*)())((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RECOVERFLOWERPARAM_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
