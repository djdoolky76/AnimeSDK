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

#define PROTO_ACTIVATESTATESCRIPT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD2320)
#define PROTO_ACTIVATESTATESCRIPT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BD18B0)
#define PROTO_ACTIVATESTATESCRIPT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BD1F70)
#define PROTO_ACTIVATESTATESCRIPT_CLONE_OFFSET UNITYSDK_OFFSET(0x6BD1BA0)
#define PROTO_ACTIVATESTATESCRIPT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD2210)
#define PROTO_ACTIVATESTATESCRIPT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BD2140)
#define PROTO_ACTIVATESTATESCRIPT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BD2450)
#define PROTO_ACTIVATESTATESCRIPT_GET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x6BD2890)
#define PROTO_ACTIVATESTATESCRIPT_GET_CREATEDBYGUID_OFFSET UNITYSDK_OFFSET(0x6BD2920)
#define PROTO_ACTIVATESTATESCRIPT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD2330)
#define PROTO_ACTIVATESTATESCRIPT_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6BD2460)
#define PROTO_ACTIVATESTATESCRIPT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BD28E0)
#define PROTO_ACTIVATESTATESCRIPT_GET_SCRIPTID_OFFSET UNITYSDK_OFFSET(0x6BD28A0)
#define PROTO_ACTIVATESTATESCRIPT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BD27E0)
#define PROTO_ACTIVATESTATESCRIPT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD2010)
#define PROTO_ACTIVATESTATESCRIPT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BD1C40)
#define PROTO_ACTIVATESTATESCRIPT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BD22C0)
#define PROTO_ACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BD1EA0)
#define PROTO_ACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BD24A0)
#define PROTO_ACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BD2820)
#define PROTO_ACTIVATESTATESCRIPT_SET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x6BD2860)
#define PROTO_ACTIVATESTATESCRIPT_SET_CREATEDBYGUID_OFFSET UNITYSDK_OFFSET(0x6BD2310)
#define PROTO_ACTIVATESTATESCRIPT_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6BD2880)
#define PROTO_ACTIVATESTATESCRIPT_SET_SCRIPTID_OFFSET UNITYSDK_OFFSET(0x6BD2870)
#define PROTO_ACTIVATESTATESCRIPT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BD2470)
#define PROTO_ACTIVATESTATESCRIPT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BD28B0)
#define PROTO_ACTIVATESTATESCRIPT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BD1DD0)
#define PROTO_ACTIVATESTATESCRIPT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BD1F50)
#define PROTO_ACTIVATESTATESCRIPT__CTOR_OFFSET UNITYSDK_OFFSET(0x6BD1D70)

namespace Proto
{
	inline static constexpr unsigned int ActivateStatescript_TypeDefinitionIndex = 33611;

	class ActivateStatescript : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivateStatescript_TypeDefinitionIndex)->GetStaticField(0x17C30, 2);
		}
		::System::UInt64 instanceGuid_; // 0x20
		::System::UInt32 scriptId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 createdByGuid_; // 0x30
		::System::UInt64 attachToGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivateStatescript* Clone()
		{
			return ((::Proto::ActivateStatescript*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ActivateStatescript*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescript*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ActivateStatescript* CreateInstance()
		{
			return ((::Proto::ActivateStatescript*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CreatedByGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_SET_CREATEDBYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_GET_INSTANCEGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ActivateStatescript* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescript*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AttachToGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_SET_ATTACHTOGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ScriptId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_SET_SCRIPTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_AttachToGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_GET_ATTACHTOGUID_OFFSET))(this);
		}

		::System::UInt32 get_ScriptId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_GET_SCRIPTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_CreatedByGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_GET_CREATEDBYGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivateStatescript*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivateStatescript*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
