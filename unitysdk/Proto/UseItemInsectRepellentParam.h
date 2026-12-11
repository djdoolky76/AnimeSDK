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

#define PROTO_USEITEMINSECTREPELLENTPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7001DC0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70023F0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7002360)
#define PROTO_USEITEMINSECTREPELLENTPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7001E90)
#define PROTO_USEITEMINSECTREPELLENTPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70026A0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70022B0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x70027A0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7002170)
#define PROTO_USEITEMINSECTREPELLENTPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7001E50)
#define PROTO_USEITEMINSECTREPELLENTPARAM_GET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7002120)
#define PROTO_USEITEMINSECTREPELLENTPARAM_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7001D80)
#define PROTO_USEITEMINSECTREPELLENTPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7002AA0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70027B0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7001FC0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7002750)
#define PROTO_USEITEMINSECTREPELLENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7001DD0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70028E0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7002130)
#define PROTO_USEITEMINSECTREPELLENTPARAM_SET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7002A90)
#define PROTO_USEITEMINSECTREPELLENTPARAM_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7002590)
#define PROTO_USEITEMINSECTREPELLENTPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70025A0)
#define PROTO_USEITEMINSECTREPELLENTPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7001D90)
#define PROTO_USEITEMINSECTREPELLENTPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x70025D0)
#define PROTO_USEITEMINSECTREPELLENTPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7002290)
#define PROTO_USEITEMINSECTREPELLENTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x70020D0)

namespace Proto
{
	inline static constexpr unsigned int UseItemInsectRepellentParam_TypeDefinitionIndex = 35338;

	class UseItemInsectRepellentParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseItemInsectRepellentParam_TypeDefinitionIndex)->GetStaticField(0x1BEA8, 2);
		}
		::System::UInt64 scarecrowEntityGuid_; // 0x20
		::System::UInt64 targetGuid_; // 0x28

		::System::Void _ctor(::Proto::UseItemInsectRepellentParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemInsectRepellentParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM__CCTOR_OFFSET))();
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_GET_PARSER_OFFSET))();
		}

		::Proto::UseItemInsectRepellentParam* Clone()
		{
			return ((::Proto::UseItemInsectRepellentParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_ScarecrowEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_GET_SCARECROWENTITYGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UseItemInsectRepellentParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemInsectRepellentParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UseItemInsectRepellentParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemInsectRepellentParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_TOSTRING_OFFSET))(this);
		}

		static ::Proto::UseItemInsectRepellentParam* CreateInstance()
		{
			return ((::Proto::UseItemInsectRepellentParam*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UseItemInsectRepellentParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseItemInsectRepellentParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UseItemInsectRepellentParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseItemInsectRepellentParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ScarecrowEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_SET_SCARECROWENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::UseItemInsectRepellentParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemInsectRepellentParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMINSECTREPELLENTPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
