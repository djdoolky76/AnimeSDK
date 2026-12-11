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

#define PROTO_REPORTTARGETSECRETSANTA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x743AE10)
#define PROTO_REPORTTARGETSECRETSANTA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x743B110)
#define PROTO_REPORTTARGETSECRETSANTA_CLEAR_OFFSET UNITYSDK_OFFSET(0x743B040)
#define PROTO_REPORTTARGETSECRETSANTA_CLONE_OFFSET UNITYSDK_OFFSET(0x743AB80)
#define PROTO_REPORTTARGETSECRETSANTA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743B500)
#define PROTO_REPORTTARGETSECRETSANTA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x743AFA0)
#define PROTO_REPORTTARGETSECRETSANTA_EQUALS_OFFSET UNITYSDK_OFFSET(0x743B100)
#define PROTO_REPORTTARGETSECRETSANTA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743AE60)
#define PROTO_REPORTTARGETSECRETSANTA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x743B2A0)
#define PROTO_REPORTTARGETSECRETSANTA_GET_SECRETSANTAID_OFFSET UNITYSDK_OFFSET(0x743B2E0)
#define PROTO_REPORTTARGETSECRETSANTA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x743B3D0)
#define PROTO_REPORTTARGETSECRETSANTA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x743B2F0)
#define PROTO_REPORTTARGETSECRETSANTA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x743ACA0)
#define PROTO_REPORTTARGETSECRETSANTA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743AAD0)
#define PROTO_REPORTTARGETSECRETSANTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x743AB20)
#define PROTO_REPORTTARGETSECRETSANTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x743B190)
#define PROTO_REPORTTARGETSECRETSANTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743AE20)
#define PROTO_REPORTTARGETSECRETSANTA_SET_SECRETSANTAID_OFFSET UNITYSDK_OFFSET(0x743AAC0)
#define PROTO_REPORTTARGETSECRETSANTA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743B0D0)
#define PROTO_REPORTTARGETSECRETSANTA_WRITETO_OFFSET UNITYSDK_OFFSET(0x743ADE0)
#define PROTO_REPORTTARGETSECRETSANTA__CCTOR_OFFSET UNITYSDK_OFFSET(0x743B300)
#define PROTO_REPORTTARGETSECRETSANTA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x743AF80)
#define PROTO_REPORTTARGETSECRETSANTA__CTOR_OFFSET UNITYSDK_OFFSET(0x743ADA0)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetSecretSanta_TypeDefinitionIndex = 37429;

	class ReportTargetSecretSanta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetSecretSanta_TypeDefinitionIndex)->GetStaticField(0x1E138, 2);
		}
		::System::UInt32 secretSantaId_; // 0x20

		::System::Void _ctor(::Proto::ReportTargetSecretSanta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetSecretSanta*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA__CCTOR_OFFSET))();
		}

		::System::Void set_SecretSantaId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_SET_SECRETSANTAID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetSecretSanta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetSecretSanta*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ReportTargetSecretSanta* Clone()
		{
			return ((::Proto::ReportTargetSecretSanta*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetSecretSanta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetSecretSanta*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ReportTargetSecretSanta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetSecretSanta*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SecretSantaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_GET_SECRETSANTAID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ReportTargetSecretSanta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetSecretSanta*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ReportTargetSecretSanta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetSecretSanta*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ReportTargetSecretSanta* CreateInstance()
		{
			return ((::Proto::ReportTargetSecretSanta*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSECRETSANTA_CREATEINSTANCE_OFFSET))();
		}
	};
}
