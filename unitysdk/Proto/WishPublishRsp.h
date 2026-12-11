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

#define PROTO_WISHPUBLISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8123EB0)
#define PROTO_WISHPUBLISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81239E0)
#define PROTO_WISHPUBLISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8123750)
#define PROTO_WISHPUBLISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8123E20)
#define PROTO_WISHPUBLISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8123B40)
#define PROTO_WISHPUBLISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8123900)
#define PROTO_WISHPUBLISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81239B0)
#define PROTO_WISHPUBLISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8123CB0)
#define PROTO_WISHPUBLISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81241D0)
#define PROTO_WISHPUBLISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8123F90)
#define PROTO_WISHPUBLISHRSP_GET_WISHVERSION_OFFSET UNITYSDK_OFFSET(0x8123C60)
#define PROTO_WISHPUBLISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8123FF0)
#define PROTO_WISHPUBLISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81239C0)
#define PROTO_WISHPUBLISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81237F0)
#define PROTO_WISHPUBLISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8123BF0)
#define PROTO_WISHPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8124150)
#define PROTO_WISHPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8123590)
#define PROTO_WISHPUBLISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8123FB0)
#define PROTO_WISHPUBLISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8123FA0)
#define PROTO_WISHPUBLISHRSP_SET_WISHVERSION_OFFSET UNITYSDK_OFFSET(0x8123C70)
#define PROTO_WISHPUBLISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8123C80)
#define PROTO_WISHPUBLISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8124120)
#define PROTO_WISHPUBLISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8123EC0)
#define PROTO_WISHPUBLISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8123C40)
#define PROTO_WISHPUBLISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8123DD0)

namespace Proto
{
	inline static constexpr unsigned int WishPublishRsp_TypeDefinitionIndex = 27744;

	class WishPublishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WishPublishRsp_TypeDefinitionIndex)->GetStaticField(0x1D770, 2);
		}
		::System::UInt64 wishVersion_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::WishPublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::WishPublishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishRsp*&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::WishPublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WishPublishRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::WishPublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::WishPublishRsp* CreateInstance()
		{
			return ((::Proto::WishPublishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_WishVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_GET_WISHVERSION_OFFSET))(this);
		}

		::System::Void set_WishVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_SET_WISHVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WishPublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishPublishRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::WishPublishRsp* Clone()
		{
			return ((::Proto::WishPublishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WishPublishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WishPublishRsp*&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHRSP_GET_PARSER_OFFSET))();
		}
	};
}
