#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_INVOKECLIENTACTIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F364B0)
#define PROTO_INVOKECLIENTACTIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F36010)
#define PROTO_INVOKECLIENTACTIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F36330)
#define PROTO_INVOKECLIENTACTIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F364C0)
#define PROTO_INVOKECLIENTACTIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F365C0)
#define PROTO_INVOKECLIENTACTIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F368E0)
#define PROTO_INVOKECLIENTACTIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F36470)
#define PROTO_INVOKECLIENTACTIONDATA_GET_ACTIONDATA_OFFSET UNITYSDK_OFFSET(0x7F36F30)
#define PROTO_INVOKECLIENTACTIONDATA_GET_ARGEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x7F368C0)
#define PROTO_INVOKECLIENTACTIONDATA_GET_CLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x7F366B0)
#define PROTO_INVOKECLIENTACTIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F35D00)
#define PROTO_INVOKECLIENTACTIONDATA_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F369E0)
#define PROTO_INVOKECLIENTACTIONDATA_GET_FORWARDTYPE_OFFSET UNITYSDK_OFFSET(0x7F36F20)
#define PROTO_INVOKECLIENTACTIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F36880)
#define PROTO_INVOKECLIENTACTIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F36DF0)
#define PROTO_INVOKECLIENTACTIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F36800)
#define PROTO_INVOKECLIENTACTIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F36550)
#define PROTO_INVOKECLIENTACTIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F35E70)
#define PROTO_INVOKECLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F366C0)
#define PROTO_INVOKECLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F369F0)
#define PROTO_INVOKECLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F35CC0)
#define PROTO_INVOKECLIENTACTIONDATA_SET_ACTIONDATA_OFFSET UNITYSDK_OFFSET(0x7F35E20)
#define PROTO_INVOKECLIENTACTIONDATA_SET_ARGEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x7F36860)
#define PROTO_INVOKECLIENTACTIONDATA_SET_CLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x7F368D0)
#define PROTO_INVOKECLIENTACTIONDATA_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F36870)
#define PROTO_INVOKECLIENTACTIONDATA_SET_FORWARDTYPE_OFFSET UNITYSDK_OFFSET(0x7F36320)
#define PROTO_INVOKECLIENTACTIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F35FE0)
#define PROTO_INVOKECLIENTACTIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F36480)
#define PROTO_INVOKECLIENTACTIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F36F40)
#define PROTO_INVOKECLIENTACTIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F35F70)
#define PROTO_INVOKECLIENTACTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F35EC0)

namespace Proto
{
	inline static constexpr unsigned int InvokeClientActionData_TypeDefinitionIndex = 39810;

	class InvokeClientActionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(InvokeClientActionData_TypeDefinitionIndex)->GetStaticField(0x1A850, 2);
		}
		::Google::Protobuf::ByteString* actionData_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::UInt32 clientSequenceId_; // 0x30
		::System::UInt32 forwardType_; // 0x34
		::System::UInt32 argementType_; // 0x38

		::System::Void _ctor(::Proto::InvokeClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InvokeClientActionData*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ActionData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_SET_ACTIONDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::InvokeClientActionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::InvokeClientActionData*&))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ForwardType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_SET_FORWARDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::InvokeClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::InvokeClientActionData*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::InvokeClientActionData* Clone()
		{
			return ((::Proto::InvokeClientActionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::InvokeClientActionData* CreateInstance()
		{
			return ((::Proto::InvokeClientActionData*(*)())((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ClientSequenceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_GET_CLIENTSEQUENCEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::InvokeClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InvokeClientActionData*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ArgementType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_SET_ARGEMENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ArgementType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_GET_ARGEMENTTYPE_OFFSET))(this);
		}

		::System::Void set_ClientSequenceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_SET_CLIENTSEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::InvokeClientActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InvokeClientActionData*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ForwardType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_GET_FORWARDTYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::InvokeClientActionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InvokeClientActionData*&))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::ByteString* get_ActionData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVOKECLIENTACTIONDATA_GET_ACTIONDATA_OFFSET))(this);
		}
	};
}
