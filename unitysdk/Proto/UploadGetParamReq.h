#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/UploadContentSourceType.h"
#include "unitysdk/Proto/UploadGetParamOssPathType.h"
#include "unitysdk/Proto/UploadSystemFeatureType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_UPLOADGETPARAMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AE7510)
#define PROTO_UPLOADGETPARAMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AE7680)
#define PROTO_UPLOADGETPARAMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AE7200)
#define PROTO_UPLOADGETPARAMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6AE7520)
#define PROTO_UPLOADGETPARAMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AE6A20)
#define PROTO_UPLOADGETPARAMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AE6C90)
#define PROTO_UPLOADGETPARAMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AE72A0)
#define PROTO_UPLOADGETPARAMREQ_GET_CONTENTMD5HEX_OFFSET UNITYSDK_OFFSET(0x6AE72B0)
#define PROTO_UPLOADGETPARAMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AE6840)
#define PROTO_UPLOADGETPARAMREQ_GET_OSSPATHTYPE_OFFSET UNITYSDK_OFFSET(0x6AE7370)
#define PROTO_UPLOADGETPARAMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AE7640)
#define PROTO_UPLOADGETPARAMREQ_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x6AE6B40)
#define PROTO_UPLOADGETPARAMREQ_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6AE7970)
#define PROTO_UPLOADGETPARAMREQ_GET_SYSTEMFEATURETYPE_OFFSET UNITYSDK_OFFSET(0x6AE7980)
#define PROTO_UPLOADGETPARAMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AE72C0)
#define PROTO_UPLOADGETPARAMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AE6D60)
#define PROTO_UPLOADGETPARAMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AE6B60)
#define PROTO_UPLOADGETPARAMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AE6AD0)
#define PROTO_UPLOADGETPARAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AE73D0)
#define PROTO_UPLOADGETPARAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AE6E90)
#define PROTO_UPLOADGETPARAMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AE7380)
#define PROTO_UPLOADGETPARAMREQ_SET_CONTENTMD5HEX_OFFSET UNITYSDK_OFFSET(0x6AE7320)
#define PROTO_UPLOADGETPARAMREQ_SET_OSSPATHTYPE_OFFSET UNITYSDK_OFFSET(0x6AE7960)
#define PROTO_UPLOADGETPARAMREQ_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x6AE6B50)
#define PROTO_UPLOADGETPARAMREQ_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6AE73C0)
#define PROTO_UPLOADGETPARAMREQ_SET_SYSTEMFEATURETYPE_OFFSET UNITYSDK_OFFSET(0x6AE71C0)
#define PROTO_UPLOADGETPARAMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AE71D0)
#define PROTO_UPLOADGETPARAMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AE74E0)
#define PROTO_UPLOADGETPARAMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AE6950)
#define PROTO_UPLOADGETPARAMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AE6B20)
#define PROTO_UPLOADGETPARAMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6AE75D0)

namespace Proto
{
	inline static constexpr unsigned int UploadGetParamReq_TypeDefinitionIndex = 33350;

	class UploadGetParamReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadGetParamReq_TypeDefinitionIndex)->GetStaticField(0x194E0, 2);
		}
		::System::String* contentMd5Hex_; // 0x20
		::System::UInt64 photoId_; // 0x28
		::Proto::UploadGetParamOssPathType ossPathType_; // 0x30
		::Proto::UploadContentSourceType sourceType_; // 0x34
		::Proto::UploadSystemFeatureType systemFeatureType_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UploadGetParamReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::UploadGetParamReq* CreateInstance()
		{
			return ((::Proto::UploadGetParamReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_PhotoId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_GET_PHOTOID_OFFSET))(this);
		}

		::System::Void set_PhotoId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UploadGetParamReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SystemFeatureType(::Proto::UploadSystemFeatureType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadSystemFeatureType))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_SET_SYSTEMFEATURETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UploadGetParamReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UploadGetParamReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadGetParamReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ContentMd5Hex()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_GET_CONTENTMD5HEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UploadGetParamReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UploadGetParamOssPathType get_OssPathType()
		{
			return ((::Proto::UploadGetParamOssPathType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_GET_OSSPATHTYPE_OFFSET))(this);
		}

		::System::Void set_ContentMd5Hex(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_SET_CONTENTMD5HEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadGetParamReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadGetParamReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SourceType(::Proto::UploadContentSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadContentSourceType))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UploadGetParamReq* Clone()
		{
			return ((::Proto::UploadGetParamReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OssPathType(::Proto::UploadGetParamOssPathType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamOssPathType))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_SET_OSSPATHTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UploadContentSourceType get_SourceType()
		{
			return ((::Proto::UploadContentSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_GET_SOURCETYPE_OFFSET))(this);
		}

		::Proto::UploadSystemFeatureType get_SystemFeatureType()
		{
			return ((::Proto::UploadSystemFeatureType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_GET_SYSTEMFEATURETYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
