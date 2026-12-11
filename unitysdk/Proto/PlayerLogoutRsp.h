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

#define PROTO_PLAYERLOGOUTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73A37F0)
#define PROTO_PLAYERLOGOUTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73A3DA0)
#define PROTO_PLAYERLOGOUTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73A38D0)
#define PROTO_PLAYERLOGOUTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73A3A90)
#define PROTO_PLAYERLOGOUTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A3E30)
#define PROTO_PLAYERLOGOUTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73A3830)
#define PROTO_PLAYERLOGOUTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73A4210)
#define PROTO_PLAYERLOGOUTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A3960)
#define PROTO_PLAYERLOGOUTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73A3D10)
#define PROTO_PLAYERLOGOUTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73A3E20)
#define PROTO_PLAYERLOGOUTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73A3EE0)
#define PROTO_PLAYERLOGOUTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A3A80)
#define PROTO_PLAYERLOGOUTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73A3BB0)
#define PROTO_PLAYERLOGOUTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A3D50)
#define PROTO_PLAYERLOGOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A4050)
#define PROTO_PLAYERLOGOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73A40B0)
#define PROTO_PLAYERLOGOUTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A4010)
#define PROTO_PLAYERLOGOUTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73A4200)
#define PROTO_PLAYERLOGOUTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73A3800)
#define PROTO_PLAYERLOGOUTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73A42F0)
#define PROTO_PLAYERLOGOUTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73A4220)
#define PROTO_PLAYERLOGOUTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73A3CB0)
#define PROTO_PLAYERLOGOUTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73A3CF0)

namespace Proto
{
	inline static constexpr unsigned int PlayerLogoutRsp_TypeDefinitionIndex = 37144;

	class PlayerLogoutRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLogoutRsp_TypeDefinitionIndex)->GetStaticField(0x1DE88, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerLogoutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLogoutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerLogoutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerLogoutRsp* Clone()
		{
			return ((::Proto::PlayerLogoutRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLogoutRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLogoutRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::PlayerLogoutRsp* CreateInstance()
		{
			return ((::Proto::PlayerLogoutRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerLogoutRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerLogoutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLogoutRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
