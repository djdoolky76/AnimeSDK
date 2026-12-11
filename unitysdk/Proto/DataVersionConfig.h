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

#define PROTO_DATAVERSIONCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA9E10)
#define PROTO_DATAVERSIONCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DAA3C0)
#define PROTO_DATAVERSIONCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DAAB80)
#define PROTO_DATAVERSIONCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6DAA760)
#define PROTO_DATAVERSIONCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAA660)
#define PROTO_DATAVERSIONCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DAA9D0)
#define PROTO_DATAVERSIONCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DAAC30)
#define PROTO_DATAVERSIONCONFIG_GET_BRANCH_OFFSET UNITYSDK_OFFSET(0x6DAA640)
#define PROTO_DATAVERSIONCONFIG_GET_CLIENTSILENCEVERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6DA9D80)
#define PROTO_DATAVERSIONCONFIG_GET_CLIENTSILENCEVERSION_OFFSET UNITYSDK_OFFSET(0x6DA9FF0)
#define PROTO_DATAVERSIONCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DAA030)
#define PROTO_DATAVERSIONCONFIG_GET_MD5_OFFSET UNITYSDK_OFFSET(0x6DAAAD0)
#define PROTO_DATAVERSIONCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DAA390)
#define PROTO_DATAVERSIONCONFIG_GET_RESSIZE_OFFSET UNITYSDK_OFFSET(0x6DA9D70)
#define PROTO_DATAVERSIONCONFIG_GET_VERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6DAB1C0)
#define PROTO_DATAVERSIONCONFIG_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x6DAB1B0)
#define PROTO_DATAVERSIONCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DAB1D0)
#define PROTO_DATAVERSIONCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA9E20)
#define PROTO_DATAVERSIONCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DAA810)
#define PROTO_DATAVERSIONCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAA6F0)
#define PROTO_DATAVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DAA150)
#define PROTO_DATAVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DAAC40)
#define PROTO_DATAVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DAA000)
#define PROTO_DATAVERSIONCONFIG_SET_BRANCH_OFFSET UNITYSDK_OFFSET(0x6DA9F00)
#define PROTO_DATAVERSIONCONFIG_SET_CLIENTSILENCEVERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6DA9F50)
#define PROTO_DATAVERSIONCONFIG_SET_CLIENTSILENCEVERSION_OFFSET UNITYSDK_OFFSET(0x6DA9DC0)
#define PROTO_DATAVERSIONCONFIG_SET_MD5_OFFSET UNITYSDK_OFFSET(0x6DA9FA0)
#define PROTO_DATAVERSIONCONFIG_SET_RESSIZE_OFFSET UNITYSDK_OFFSET(0x6DA9DD0)
#define PROTO_DATAVERSIONCONFIG_SET_VERSIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x6DA9EB0)
#define PROTO_DATAVERSIONCONFIG_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x6DAA650)
#define PROTO_DATAVERSIONCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DAA730)
#define PROTO_DATAVERSIONCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DA9DE0)
#define PROTO_DATAVERSIONCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DAAAE0)
#define PROTO_DATAVERSIONCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DAA940)
#define PROTO_DATAVERSIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA9D90)

namespace Proto
{
	inline static constexpr unsigned int DataVersionConfig_TypeDefinitionIndex = 26936;

	class DataVersionConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DataVersionConfig_TypeDefinitionIndex)->GetStaticField(0x1AD48, 2);
		}
		::System::String* md5_; // 0x20
		::System::String* branch_; // 0x28
		::System::String* clientSilenceVersionSuffix_; // 0x30
		::System::String* versionSuffix_; // 0x38
		::System::UInt32 resSize_; // 0x40
		::System::UInt32 version_; // 0x44
		::System::UInt32 clientSilenceVersion_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DataVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DataVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ResSize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_RESSIZE_OFFSET))(this);
		}

		::System::String* get_ClientSilenceVersionSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_CLIENTSILENCEVERSIONSUFFIX_OFFSET))(this);
		}

		::System::Void set_ClientSilenceVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_SET_CLIENTSILENCEVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResSize(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_SET_RESSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::DataVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DataVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ClientSilenceVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_CLIENTSILENCEVERSION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Md5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_SET_MD5_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_Branch()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_BRANCH_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Version(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DataVersionConfig* CreateInstance()
		{
			return ((::Proto::DataVersionConfig*(*)())((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_TOSTRING_OFFSET))(this);
		}

		::Proto::DataVersionConfig* Clone()
		{
			return ((::Proto::DataVersionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DataVersionConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DataVersionConfig*&))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Md5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_MD5_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DataVersionConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DataVersionConfig*&))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::DataVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DataVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DataVersionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DataVersionConfig*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_VersionSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_SET_VERSIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ClientSilenceVersionSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_SET_CLIENTSILENCEVERSIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_Branch(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_SET_BRANCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VersionSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_GET_VERSIONSUFFIX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DATAVERSIONCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
