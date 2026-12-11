#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_CATCHINSECTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E249E0)
#define PROTO_CATCHINSECTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E252D0)
#define PROTO_CATCHINSECTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E251C0)
#define PROTO_CATCHINSECTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E25720)
#define PROTO_CATCHINSECTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E24B90)
#define PROTO_CATCHINSECTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E24ED0)
#define PROTO_CATCHINSECTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E24C90)
#define PROTO_CATCHINSECTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E24720)
#define PROTO_CATCHINSECTREQ_GET_INSECTENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E25830)
#define PROTO_CATCHINSECTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E254A0)
#define PROTO_CATCHINSECTREQ_GET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E245E0)
#define PROTO_CATCHINSECTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7E25840)
#define PROTO_CATCHINSECTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E24840)
#define PROTO_CATCHINSECTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E245F0)
#define PROTO_CATCHINSECTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E24CE0)
#define PROTO_CATCHINSECTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E24C40)
#define PROTO_CATCHINSECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E25060)
#define PROTO_CATCHINSECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E254E0)
#define PROTO_CATCHINSECTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E24CA0)
#define PROTO_CATCHINSECTREQ_SET_INSECTENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E25820)
#define PROTO_CATCHINSECTREQ_SET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E24B80)
#define PROTO_CATCHINSECTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7E249A0)
#define PROTO_CATCHINSECTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E24970)
#define PROTO_CATCHINSECTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E249B0)
#define PROTO_CATCHINSECTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E249F0)
#define PROTO_CATCHINSECTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E24B60)
#define PROTO_CATCHINSECTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E24AC0)

namespace Proto
{
	inline static constexpr unsigned int CatchInsectReq_TypeDefinitionIndex = 39454;

	class CatchInsectReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CatchInsectReq_TypeDefinitionIndex)->GetStaticField(0x1CE18, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 scarecrowEntityGuid_; // 0x28
		::System::UInt64 insectEntityGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CatchInsectReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectReq*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_ScarecrowEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_GET_SCARECROWENTITYGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CatchInsectReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectReq*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ScarecrowEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_SET_SCARECROWENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CatchInsectReq* CreateInstance()
		{
			return ((::Proto::CatchInsectReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CatchInsectReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CatchInsectReq*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CatchInsectReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectReq*&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CatchInsectReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectReq*))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CatchInsectReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CatchInsectReq*&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CatchInsectReq* Clone()
		{
			return ((::Proto::CatchInsectReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_InsectEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_SET_INSECTENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InsectEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_GET_INSECTENTITYGUID_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CATCHINSECTREQ_GET_SCENEINDEX_OFFSET))(this);
		}
	};
}
