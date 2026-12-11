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

#define PROTO_GRANTFAVORPARAMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65C7D60)
#define PROTO_GRANTFAVORPARAMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65C7A20)
#define PROTO_GRANTFAVORPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x65C8080)
#define PROTO_GRANTFAVORPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x65C7E80)
#define PROTO_GRANTFAVORPARAMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C7750)
#define PROTO_GRANTFAVORPARAMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65C7C80)
#define PROTO_GRANTFAVORPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C8050)
#define PROTO_GRANTFAVORPARAMS_GET_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x65C7F80)
#define PROTO_GRANTFAVORPARAMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C7D70)
#define PROTO_GRANTFAVORPARAMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65C8010)
#define PROTO_GRANTFAVORPARAMS_GET_TARGETNPCGUID_OFFSET UNITYSDK_OFFSET(0x65C7F60)
#define PROTO_GRANTFAVORPARAMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65C8160)
#define PROTO_GRANTFAVORPARAMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C8060)
#define PROTO_GRANTFAVORPARAMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65C7B70)
#define PROTO_GRANTFAVORPARAMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C7800)
#define PROTO_GRANTFAVORPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C7F90)
#define PROTO_GRANTFAVORPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65C7870)
#define PROTO_GRANTFAVORPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C8360)
#define PROTO_GRANTFAVORPARAMS_SET_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x65C8150)
#define PROTO_GRANTFAVORPARAMS_SET_TARGETNPCGUID_OFFSET UNITYSDK_OFFSET(0x65C7F70)
#define PROTO_GRANTFAVORPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65C8120)
#define PROTO_GRANTFAVORPARAMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x65C7D30)
#define PROTO_GRANTFAVORPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C8290)
#define PROTO_GRANTFAVORPARAMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65C7850)
#define PROTO_GRANTFAVORPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x65C7F10)

namespace Proto
{
	inline static constexpr unsigned int GrantFavorParams_TypeDefinitionIndex = 30487;

	class GrantFavorParams : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GrantFavorParams_TypeDefinitionIndex)->GetStaticField(0x15528, 2);
		}
		::System::UInt64 targetNpcGuid_; // 0x20
		::System::UInt32 addValue_; // 0x28

		::System::Void _ctor(::Proto::GrantFavorParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GrantFavorParams*))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS__CCTOR_OFFSET))();
		}

		static ::Proto::GrantFavorParams* CreateInstance()
		{
			return ((::Proto::GrantFavorParams*(*)())((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GrantFavorParams*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GrantFavorParams*&))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::GrantFavorParams* Clone()
		{
			return ((::Proto::GrantFavorParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_TargetNpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_GET_TARGETNPCGUID_OFFSET))(this);
		}

		::System::Void set_TargetNpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_SET_TARGETNPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AddValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_GET_ADDVALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GrantFavorParams* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GrantFavorParams*))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GrantFavorParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GrantFavorParams*))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GrantFavorParams*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GrantFavorParams*&))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_TOSTRING_OFFSET))(this);
		}

		::System::Void set_AddValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_SET_ADDVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::GrantFavorParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GrantFavorParams*))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GRANTFAVORPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
