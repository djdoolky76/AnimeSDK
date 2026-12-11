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

#define PROTO_ADDBLACKBOARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D62F10)
#define PROTO_ADDBLACKBOARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D63A30)
#define PROTO_ADDBLACKBOARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D63270)
#define PROTO_ADDBLACKBOARD_CLONE_OFFSET UNITYSDK_OFFSET(0x6D633C0)
#define PROTO_ADDBLACKBOARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D63750)
#define PROTO_ADDBLACKBOARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D63030)
#define PROTO_ADDBLACKBOARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D639B0)
#define PROTO_ADDBLACKBOARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D630E0)
#define PROTO_ADDBLACKBOARD_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6D63200)
#define PROTO_ADDBLACKBOARD_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x6D63660)
#define PROTO_ADDBLACKBOARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D63210)
#define PROTO_ADDBLACKBOARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D634F0)
#define PROTO_ADDBLACKBOARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D63250)
#define PROTO_ADDBLACKBOARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D62F20)
#define PROTO_ADDBLACKBOARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D63300)
#define PROTO_ADDBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D62E90)
#define PROTO_ADDBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D63800)
#define PROTO_ADDBLACKBOARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D63620)
#define PROTO_ADDBLACKBOARD_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6D63A20)
#define PROTO_ADDBLACKBOARD_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x6D63670)
#define PROTO_ADDBLACKBOARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D639C0)
#define PROTO_ADDBLACKBOARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D639F0)
#define PROTO_ADDBLACKBOARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D63680)
#define PROTO_ADDBLACKBOARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D633A0)
#define PROTO_ADDBLACKBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0x6D63350)

namespace Proto
{
	inline static constexpr unsigned int AddBlackboard_TypeDefinitionIndex = 34545;

	class AddBlackboard : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddBlackboard_TypeDefinitionIndex)->GetStaticField(0x17C48, 2);
		}
		::System::UInt64 ownerGuid_; // 0x20
		::System::UInt64 instanceGuid_; // 0x28

		::System::Void _ctor(::Proto::AddBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboard*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AddBlackboard*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboard*&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_GET_INSTANCEGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::AddBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboard*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AddBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboard*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AddBlackboard*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddBlackboard*&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::AddBlackboard* Clone()
		{
			return ((::Proto::AddBlackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::AddBlackboard* CreateInstance()
		{
			return ((::Proto::AddBlackboard*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AddBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddBlackboard*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARD_CALCULATESIZE_OFFSET))(this);
		}
	};
}
