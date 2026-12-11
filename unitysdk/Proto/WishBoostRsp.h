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

#define PROTO_WISHBOOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68CD530)
#define PROTO_WISHBOOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68CD7C0)
#define PROTO_WISHBOOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68CD8E0)
#define PROTO_WISHBOOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68CD5A0)
#define PROTO_WISHBOOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68CDC50)
#define PROTO_WISHBOOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68CD840)
#define PROTO_WISHBOOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68CDD90)
#define PROTO_WISHBOOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68CD970)
#define PROTO_WISHBOOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68CDFB0)
#define PROTO_WISHBOOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68CDFF0)
#define PROTO_WISHBOOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68CDDA0)
#define PROTO_WISHBOOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68CDC40)
#define PROTO_WISHBOOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68CD6C0)
#define PROTO_WISHBOOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68CDD00)
#define PROTO_WISHBOOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68CDBE0)
#define PROTO_WISHBOOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68CDA90)
#define PROTO_WISHBOOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68CDD50)
#define PROTO_WISHBOOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68CDFA0)
#define PROTO_WISHBOOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68CD4D0)
#define PROTO_WISHBOOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68CD500)
#define PROTO_WISHBOOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68CDED0)
#define PROTO_WISHBOOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68CD580)
#define PROTO_WISHBOOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68CD540)

namespace Proto
{
	inline static constexpr unsigned int WishBoostRsp_TypeDefinitionIndex = 32016;

	class WishBoostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WishBoostRsp_TypeDefinitionIndex)->GetStaticField(0x181C8, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::WishBoostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WishBoostRsp* Clone()
		{
			return ((::Proto::WishBoostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WishBoostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostRsp*&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::WishBoostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WishBoostRsp* CreateInstance()
		{
			return ((::Proto::WishBoostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WishBoostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WishBoostRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WishBoostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishBoostRsp*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WishBoostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WishBoostRsp*&))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHBOOSTRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
