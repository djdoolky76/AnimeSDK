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

#define PROTO_RESVERSIONCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C76090)
#define PROTO_RESVERSIONCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C75930)
#define PROTO_RESVERSIONCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C75B80)
#define PROTO_RESVERSIONCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6C75E70)
#define PROTO_RESVERSIONCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C760E0)
#define PROTO_RESVERSIONCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C75D70)
#define PROTO_RESVERSIONCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C765C0)
#define PROTO_RESVERSIONCONFIG_GET_BRANCH_OFFSET UNITYSDK_OFFSET(0x6C765D0)
#define PROTO_RESVERSIONCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C761B0)
#define PROTO_RESVERSIONCONFIG_GET_MD5_OFFSET UNITYSDK_OFFSET(0x6C75E50)
#define PROTO_RESVERSIONCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C762D0)
#define PROTO_RESVERSIONCONFIG_GET_RESSIZE_OFFSET UNITYSDK_OFFSET(0x6C76720)
#define PROTO_RESVERSIONCONFIG_GET_VERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6C76710)
#define PROTO_RESVERSIONCONFIG_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x6C75E60)
#define PROTO_RESVERSIONCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C765E0)
#define PROTO_RESVERSIONCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C76540)
#define PROTO_RESVERSIONCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C75C30)
#define PROTO_RESVERSIONCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C75B30)
#define PROTO_RESVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C76300)
#define PROTO_RESVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C754F0)
#define PROTO_RESVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C76180)
#define PROTO_RESVERSIONCONFIG_SET_BRANCH_OFFSET UNITYSDK_OFFSET(0x6C764F0)
#define PROTO_RESVERSIONCONFIG_SET_MD5_OFFSET UNITYSDK_OFFSET(0x6C764A0)
#define PROTO_RESVERSIONCONFIG_SET_RESSIZE_OFFSET UNITYSDK_OFFSET(0x6C760A0)
#define PROTO_RESVERSIONCONFIG_SET_VERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6C758E0)
#define PROTO_RESVERSIONCONFIG_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x6C765B0)
#define PROTO_RESVERSIONCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C75B00)
#define PROTO_RESVERSIONCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C76060)
#define PROTO_RESVERSIONCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C75F90)
#define PROTO_RESVERSIONCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C75F10)
#define PROTO_RESVERSIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6C760B0)

namespace Proto
{
	inline static constexpr unsigned int ResVersionConfig_TypeDefinitionIndex = 34000;

	class ResVersionConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ResVersionConfig_TypeDefinitionIndex)->GetStaticField(0x1A650, 2);
		}
		::System::String* md5_; // 0x20
		::System::String* branch_; // 0x28
		::System::String* versionSuffix_; // 0x30
		::System::UInt32 resSize_; // 0x38
		::System::UInt32 version_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ResVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ResVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_VersionSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_SET_VERSIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ResVersionConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ResVersionConfig*&))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ResVersionConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ResVersionConfig*&))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Md5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_GET_MD5_OFFSET))(this);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_GET_VERSION_OFFSET))(this);
		}

		::Proto::ResVersionConfig* Clone()
		{
			return ((::Proto::ResVersionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ResVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ResVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ResSize(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_SET_RESSIZE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ResVersionConfig* CreateInstance()
		{
			return ((::Proto::ResVersionConfig*(*)())((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ResVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ResVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Version(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Branch(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_SET_BRANCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ResVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ResVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Md5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_SET_MD5_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Branch()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_GET_BRANCH_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_VersionSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_GET_VERSIONSUFFIX_OFFSET))(this);
		}

		::System::UInt32 get_ResSize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG_GET_RESSIZE_OFFSET))(this);
		}
	};
}
