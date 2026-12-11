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

#define PROTO_UPLOADGETPARAMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C42210)
#define PROTO_UPLOADGETPARAMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C429A0)
#define PROTO_UPLOADGETPARAMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C42700)
#define PROTO_UPLOADGETPARAMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C427B0)
#define PROTO_UPLOADGETPARAMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C42030)
#define PROTO_UPLOADGETPARAMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C42B50)
#define PROTO_UPLOADGETPARAMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C42B40)
#define PROTO_UPLOADGETPARAMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C425E0)
#define PROTO_UPLOADGETPARAMRSP_GET_DOWNLOADURL_OFFSET UNITYSDK_OFFSET(0x6C421D0)
#define PROTO_UPLOADGETPARAMRSP_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6C42AF0)
#define PROTO_UPLOADGETPARAMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C42B00)
#define PROTO_UPLOADGETPARAMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C42C30)
#define PROTO_UPLOADGETPARAMRSP_GET_UPLOADURL_OFFSET UNITYSDK_OFFSET(0x6C42F00)
#define PROTO_UPLOADGETPARAMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C42D90)
#define PROTO_UPLOADGETPARAMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C42CD0)
#define PROTO_UPLOADGETPARAMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C42870)
#define PROTO_UPLOADGETPARAMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C42100)
#define PROTO_UPLOADGETPARAMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C42FE0)
#define PROTO_UPLOADGETPARAMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C422A0)
#define PROTO_UPLOADGETPARAMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C42C90)
#define PROTO_UPLOADGETPARAMRSP_SET_DOWNLOADURL_OFFSET UNITYSDK_OFFSET(0x6C42180)
#define PROTO_UPLOADGETPARAMRSP_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6C42D40)
#define PROTO_UPLOADGETPARAMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C42EF0)
#define PROTO_UPLOADGETPARAMRSP_SET_UPLOADURL_OFFSET UNITYSDK_OFFSET(0x6C42C40)
#define PROTO_UPLOADGETPARAMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C42EC0)
#define PROTO_UPLOADGETPARAMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C421E0)
#define PROTO_UPLOADGETPARAMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C42F10)
#define PROTO_UPLOADGETPARAMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C42150)
#define PROTO_UPLOADGETPARAMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C42220)

namespace Proto
{
	inline static constexpr unsigned int UploadGetParamRsp_TypeDefinitionIndex = 33853;

	class UploadGetParamRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadGetParamRsp_TypeDefinitionIndex)->GetStaticField(0x1A050, 2);
		}
		::System::String* uploadUrl_; // 0x20
		::System::String* downloadUrl_; // 0x28
		::System::String* fileKey_; // 0x30
		::System::Int32 retcode_; // 0x38

		::System::Void _ctor(::Proto::UploadGetParamRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::UploadGetParamRsp* CreateInstance()
		{
			return ((::Proto::UploadGetParamRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_DownloadUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_SET_DOWNLOADURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DownloadUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_GET_DOWNLOADURL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadGetParamRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadGetParamRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::UploadGetParamRsp* Clone()
		{
			return ((::Proto::UploadGetParamRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_GET_FILEKEY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UploadGetParamRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadGetParamRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UploadGetParamRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UploadUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_SET_UPLOADURL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UploadGetParamRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_UploadUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_GET_UPLOADURL_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::UploadGetParamRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
