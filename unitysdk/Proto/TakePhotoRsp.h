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

#define PROTO_TAKEPHOTORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FCB020)
#define PROTO_TAKEPHOTORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FCB950)
#define PROTO_TAKEPHOTORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FCBB40)
#define PROTO_TAKEPHOTORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6FCBBD0)
#define PROTO_TAKEPHOTORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCB240)
#define PROTO_TAKEPHOTORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FCB8A0)
#define PROTO_TAKEPHOTORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FCBCA0)
#define PROTO_TAKEPHOTORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCB370)
#define PROTO_TAKEPHOTORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FCBCF0)
#define PROTO_TAKEPHOTORSP_GET_PHOTOCFGID_OFFSET UNITYSDK_OFFSET(0x6FCB780)
#define PROTO_TAKEPHOTORSP_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x6FCB770)
#define PROTO_TAKEPHOTORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FCB360)
#define PROTO_TAKEPHOTORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FCB170)
#define PROTO_TAKEPHOTORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FCB040)
#define PROTO_TAKEPHOTORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FCB790)
#define PROTO_TAKEPHOTORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCB2F0)
#define PROTO_TAKEPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FCB1A0)
#define PROTO_TAKEPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FCB4E0)
#define PROTO_TAKEPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCBCB0)
#define PROTO_TAKEPHOTORSP_SET_PHOTOCFGID_OFFSET UNITYSDK_OFFSET(0x6FCBC90)
#define PROTO_TAKEPHOTORSP_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x6FCBD30)
#define PROTO_TAKEPHOTORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FCB030)
#define PROTO_TAKEPHOTORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FCBE10)
#define PROTO_TAKEPHOTORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FCBC60)
#define PROTO_TAKEPHOTORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FCBD40)
#define PROTO_TAKEPHOTORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FCB340)
#define PROTO_TAKEPHOTORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6FCB490)

namespace Proto
{
	inline static constexpr unsigned int TakePhotoRsp_TypeDefinitionIndex = 35224;

	class TakePhotoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakePhotoRsp_TypeDefinitionIndex)->GetStaticField(0x1BE58, 2);
		}
		::System::Int64 photoId_; // 0x20
		::System::UInt32 photoCfgId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor(::Proto::TakePhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TakePhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TakePhotoRsp* CreateInstance()
		{
			return ((::Proto::TakePhotoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_PhotoId()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_GET_PHOTOID_OFFSET))(this);
		}

		::System::UInt32 get_PhotoCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_GET_PHOTOCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakePhotoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TakePhotoRsp* Clone()
		{
			return ((::Proto::TakePhotoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PhotoCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_SET_PHOTOCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TakePhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakePhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_PhotoId(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TakePhotoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakePhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::TakePhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTORSP_TOSTRING_OFFSET))(this);
		}
	};
}
