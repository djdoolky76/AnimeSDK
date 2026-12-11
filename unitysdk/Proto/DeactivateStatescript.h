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

#define PROTO_DEACTIVATESTATESCRIPT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7481810)
#define PROTO_DEACTIVATESTATESCRIPT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7481300)
#define PROTO_DEACTIVATESTATESCRIPT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7480F70)
#define PROTO_DEACTIVATESTATESCRIPT_CLONE_OFFSET UNITYSDK_OFFSET(0x7481000)
#define PROTO_DEACTIVATESTATESCRIPT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7481850)
#define PROTO_DEACTIVATESTATESCRIPT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7480EC0)
#define PROTO_DEACTIVATESTATESCRIPT_EQUALS_OFFSET UNITYSDK_OFFSET(0x74814D0)
#define PROTO_DEACTIVATESTATESCRIPT_GET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x74814A0)
#define PROTO_DEACTIVATESTATESCRIPT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74816B0)
#define PROTO_DEACTIVATESTATESCRIPT_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x7481500)
#define PROTO_DEACTIVATESTATESCRIPT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7481630)
#define PROTO_DEACTIVATESTATESCRIPT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74814E0)
#define PROTO_DEACTIVATESTATESCRIPT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7480D10)
#define PROTO_DEACTIVATESTATESCRIPT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7481090)
#define PROTO_DEACTIVATESTATESCRIPT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7481510)
#define PROTO_DEACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7480E40)
#define PROTO_DEACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7481150)
#define PROTO_DEACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7481670)
#define PROTO_DEACTIVATESTATESCRIPT_SET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x7481900)
#define PROTO_DEACTIVATESTATESCRIPT_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x74817D0)
#define PROTO_DEACTIVATESTATESCRIPT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7481820)
#define PROTO_DEACTIVATESTATESCRIPT_WRITETO_OFFSET UNITYSDK_OFFSET(0x74817E0)
#define PROTO_DEACTIVATESTATESCRIPT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7481560)
#define PROTO_DEACTIVATESTATESCRIPT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7481100)
#define PROTO_DEACTIVATESTATESCRIPT__CTOR_OFFSET UNITYSDK_OFFSET(0x74814B0)

namespace Proto
{
	inline static constexpr unsigned int DeactivateStatescript_TypeDefinitionIndex = 37583;

	class DeactivateStatescript : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeactivateStatescript_TypeDefinitionIndex)->GetStaticField(0x17D48, 2);
		}
		::System::UInt64 attachToGuid_; // 0x20
		::System::UInt64 instanceGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DeactivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::DeactivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DeactivateStatescript* Clone()
		{
			return ((::Proto::DeactivateStatescript*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_AttachToGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_GET_ATTACHTOGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DeactivateStatescript*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescript*&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::DeactivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeactivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::DeactivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_GET_INSTANCEGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DeactivateStatescript*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeactivateStatescript*&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_TOSTRING_OFFSET))(this);
		}

		static ::Proto::DeactivateStatescript* CreateInstance()
		{
			return ((::Proto::DeactivateStatescript*(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AttachToGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_SET_ATTACHTOGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPT_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
