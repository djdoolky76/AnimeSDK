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

#define PROTO_DYNAMICRECREATEENTITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB0B1A90)
#define PROTO_DYNAMICRECREATEENTITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB0B1AA0)
#define PROTO_DYNAMICRECREATEENTITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0xB0B1E90)
#define PROTO_DYNAMICRECREATEENTITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0xB0B1870)
#define PROTO_DYNAMICRECREATEENTITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB0B1C00)
#define PROTO_DYNAMICRECREATEENTITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB0B2070)
#define PROTO_DYNAMICRECREATEENTITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0xB0B1B20)
#define PROTO_DYNAMICRECREATEENTITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB0B1D40)
#define PROTO_DYNAMICRECREATEENTITYREQ_GET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0xB0B2110)
#define PROTO_DYNAMICRECREATEENTITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB0B22C0)
#define PROTO_DYNAMICRECREATEENTITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB0B1F30)
#define PROTO_DYNAMICRECREATEENTITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB0B1F20)
#define PROTO_DYNAMICRECREATEENTITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB0B1990)
#define PROTO_DYNAMICRECREATEENTITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB0B1CB0)
#define PROTO_DYNAMICRECREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB0B2120)
#define PROTO_DYNAMICRECREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB0B21B0)
#define PROTO_DYNAMICRECREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB0B1D00)
#define PROTO_DYNAMICRECREATEENTITYREQ_SET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0xB0B2060)
#define PROTO_DYNAMICRECREATEENTITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB0B1E60)
#define PROTO_DYNAMICRECREATEENTITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0xB0B2180)
#define PROTO_DYNAMICRECREATEENTITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0B1B30)
#define PROTO_DYNAMICRECREATEENTITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB0B1850)
#define PROTO_DYNAMICRECREATEENTITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B1810)

namespace Proto
{
	inline static constexpr unsigned int DynamicReCreateEntityReq_TypeDefinitionIndex = 6186;

	class DynamicReCreateEntityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicReCreateEntityReq_TypeDefinitionIndex)->GetStaticField(0xBB50, 2);
		}
		::System::UInt32 dynamicId_; // 0x20

		::System::Void _ctor(::Proto::DynamicReCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::DynamicReCreateEntityReq* Clone()
		{
			return ((::Proto::DynamicReCreateEntityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DynamicReCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DynamicReCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DynamicReCreateEntityReq* CreateInstance()
		{
			return ((::Proto::DynamicReCreateEntityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::DynamicReCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DynamicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_SET_DYNAMICID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::DynamicReCreateEntityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DynamicReCreateEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::DynamicReCreateEntityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_DynamicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_GET_DYNAMICID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DynamicReCreateEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityReq*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
