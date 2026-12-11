#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayEateReq; }
namespace System { class String; }

#define PROTO_PLAYEATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65F5110)
#define PROTO_PLAYEATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65F4BA0)
#define PROTO_PLAYEATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65F5170)
#define PROTO_PLAYEATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65F58D0)
#define PROTO_PLAYEATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65F5820)
#define PROTO_PLAYEATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65F54D0)
#define PROTO_PLAYEATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F4B90)
#define PROTO_PLAYEATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65F4E60)
#define PROTO_PLAYEATERSP_GET_EATEINFOR_OFFSET UNITYSDK_OFFSET(0x65F4E50)
#define PROTO_PLAYEATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65F52B0)
#define PROTO_PLAYEATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65F5450)
#define PROTO_PLAYEATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65F5320)
#define PROTO_PLAYEATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65F4D50)
#define PROTO_PLAYEATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65F5460)
#define PROTO_PLAYEATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65F5120)
#define PROTO_PLAYEATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65F4C70)
#define PROTO_PLAYEATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65F4F80)
#define PROTO_PLAYEATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65F56D0)
#define PROTO_PLAYEATERSP_SET_EATEINFOR_OFFSET UNITYSDK_OFFSET(0x65F5710)
#define PROTO_PLAYEATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65F5100)
#define PROTO_PLAYEATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65F4E20)
#define PROTO_PLAYEATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65F52F0)
#define PROTO_PLAYEATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65F5960)
#define PROTO_PLAYEATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65F5800)
#define PROTO_PLAYEATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65F5720)

namespace Proto
{
	inline static constexpr unsigned int PlayEateRsp_TypeDefinitionIndex = 30613;

	class PlayEateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayEateRsp_TypeDefinitionIndex)->GetStaticField(0x15AE0, 2);
		}
		::Proto::PlayEateReq* eateInfor_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::PlayEateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayEateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayEateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::PlayEateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_TOSTRING_OFFSET))(this);
		}

		::Proto::PlayEateReq* get_EateInfor()
		{
			return ((::Proto::PlayEateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_GET_EATEINFOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayEateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayEateRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayEateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_EateInfor(::Proto::PlayEateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_SET_EATEINFOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayEateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayEateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayEateRsp* CreateInstance()
		{
			return ((::Proto::PlayEateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PlayEateRsp* Clone()
		{
			return ((::Proto::PlayEateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEATERSP_CLONE_OFFSET))(this);
		}
	};
}
