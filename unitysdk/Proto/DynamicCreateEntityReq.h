#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Vector; }
namespace System { class String; }

#define PROTO_DYNAMICCREATEENTITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9C46E90)
#define PROTO_DYNAMICCREATEENTITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9C47470)
#define PROTO_DYNAMICCREATEENTITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x9C46C70)
#define PROTO_DYNAMICCREATEENTITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x9C46830)
#define PROTO_DYNAMICCREATEENTITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9C46F30)
#define PROTO_DYNAMICCREATEENTITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9C46B20)
#define PROTO_DYNAMICCREATEENTITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x9C471A0)
#define PROTO_DYNAMICCREATEENTITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9C47080)
#define PROTO_DYNAMICCREATEENTITYREQ_GET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0x9C471C0)
#define PROTO_DYNAMICCREATEENTITYREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x9C471B0)
#define PROTO_DYNAMICCREATEENTITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9C46EF0)
#define PROTO_DYNAMICCREATEENTITYREQ_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x9C46E50)
#define PROTO_DYNAMICCREATEENTITYREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x9C469A0)
#define PROTO_DYNAMICCREATEENTITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9C47340)
#define PROTO_DYNAMICCREATEENTITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9C471E0)
#define PROTO_DYNAMICCREATEENTITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9C468C0)
#define PROTO_DYNAMICCREATEENTITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9C46EA0)
#define PROTO_DYNAMICCREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9C469B0)
#define PROTO_DYNAMICCREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9C47660)
#define PROTO_DYNAMICCREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9C47040)
#define PROTO_DYNAMICCREATEENTITYREQ_SET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0x9C47030)
#define PROTO_DYNAMICCREATEENTITYREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x9C46990)
#define PROTO_DYNAMICCREATEENTITYREQ_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x9C47330)
#define PROTO_DYNAMICCREATEENTITYREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x9C471D0)
#define PROTO_DYNAMICCREATEENTITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9C47000)
#define PROTO_DYNAMICCREATEENTITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x9C46E60)
#define PROTO_DYNAMICCREATEENTITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C46D80)
#define PROTO_DYNAMICCREATEENTITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9C46FE0)
#define PROTO_DYNAMICCREATEENTITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x9C46930)

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityReq_TypeDefinitionIndex = 22547;

	class DynamicCreateEntityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityReq_TypeDefinitionIndex)->GetStaticField(0x90A0, 2);
		}
		::Proto::Vector* position_; // 0x20
		::System::UInt32 dynamicId_; // 0x28
		::System::UInt32 index_; // 0x2C
		::System::UInt64 worldId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::DynamicCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::DynamicCreateEntityReq* Clone()
		{
			return ((::Proto::DynamicCreateEntityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::DynamicCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_GET_POSITION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DynamicCreateEntityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DynamicCreateEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::DynamicCreateEntityReq* CreateInstance()
		{
			return ((::Proto::DynamicCreateEntityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DynamicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_SET_DYNAMICID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DynamicCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DynamicCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_GET_INDEX_OFFSET))(this);
		}

		::System::UInt32 get_DynamicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_GET_DYNAMICID_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::DynamicCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DynamicCreateEntityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
