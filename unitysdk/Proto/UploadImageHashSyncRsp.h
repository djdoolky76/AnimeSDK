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

#define PROTO_UPLOADIMAGEHASHSYNCRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C37FC0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C37830)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C379F0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C37EE0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C37BC0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C37940)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C37B90)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C37700)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C38010)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C37E20)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_GET_TRUSTEDNUM_OFFSET UNITYSDK_OFFSET(0x6C38000)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C37CF0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C37BA0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C37A80)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C37C70)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C37E30)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C37500)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C376C0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C37CE0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_SET_TRUSTEDNUM_OFFSET UNITYSDK_OFFSET(0x6C37820)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C37EB0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C37FD0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C37430)
#define PROTO_UPLOADIMAGEHASHSYNCRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C37CC0)
#define PROTO_UPLOADIMAGEHASHSYNCRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C37F70)

namespace Proto
{
	inline static constexpr unsigned int UploadImageHashSyncRsp_TypeDefinitionIndex = 33822;

	class UploadImageHashSyncRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadImageHashSyncRsp_TypeDefinitionIndex)->GetStaticField(0x1A108, 2);
		}
		::System::UInt32 trustedNum_; // 0x20
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UploadImageHashSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TrustedNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_SET_TRUSTEDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UploadImageHashSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UploadImageHashSyncRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::UploadImageHashSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadImageHashSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UploadImageHashSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageHashSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UploadImageHashSyncRsp* CreateInstance()
		{
			return ((::Proto::UploadImageHashSyncRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadImageHashSyncRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadImageHashSyncRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::UploadImageHashSyncRsp* Clone()
		{
			return ((::Proto::UploadImageHashSyncRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TrustedNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_GET_TRUSTEDNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCRSP_GET_PARSER_OFFSET))();
		}
	};
}
