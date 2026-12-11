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

#define PROTO_SOCIALGIFTSENDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x812EAC0)
#define PROTO_SOCIALGIFTSENDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x812EDB0)
#define PROTO_SOCIALGIFTSENDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x812E520)
#define PROTO_SOCIALGIFTSENDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x812EC80)
#define PROTO_SOCIALGIFTSENDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x812EB10)
#define PROTO_SOCIALGIFTSENDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x812E6D0)
#define PROTO_SOCIALGIFTSENDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x812ED80)
#define PROTO_SOCIALGIFTSENDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x812E400)
#define PROTO_SOCIALGIFTSENDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x812EAD0)
#define PROTO_SOCIALGIFTSENDRSP_GET_RECEIVERUID_OFFSET UNITYSDK_OFFSET(0x812ED50)
#define PROTO_SOCIALGIFTSENDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x812ED70)
#define PROTO_SOCIALGIFTSENDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x812EEC0)
#define PROTO_SOCIALGIFTSENDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x812ED90)
#define PROTO_SOCIALGIFTSENDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x812E5C0)
#define PROTO_SOCIALGIFTSENDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x812EBC0)
#define PROTO_SOCIALGIFTSENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x812EA10)
#define PROTO_SOCIALGIFTSENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x812E850)
#define PROTO_SOCIALGIFTSENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x812ED10)
#define PROTO_SOCIALGIFTSENDRSP_SET_RECEIVERUID_OFFSET UNITYSDK_OFFSET(0x812ED60)
#define PROTO_SOCIALGIFTSENDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x812E5B0)
#define PROTO_SOCIALGIFTSENDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x812EFF0)
#define PROTO_SOCIALGIFTSENDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x812EA90)
#define PROTO_SOCIALGIFTSENDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x812E780)
#define PROTO_SOCIALGIFTSENDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x812EC10)
#define PROTO_SOCIALGIFTSENDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x812EC30)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftSendRsp_TypeDefinitionIndex = 27769;

	class SocialGiftSendRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftSendRsp_TypeDefinitionIndex)->GetStaticField(0x1E4E0, 2);
		}
		::System::UInt32 receiverUid_; // 0x20
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SocialGiftSendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SocialGiftSendRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::SocialGiftSendRsp* CreateInstance()
		{
			return ((::Proto::SocialGiftSendRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialGiftSendRsp* Clone()
		{
			return ((::Proto::SocialGiftSendRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ReceiverUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_GET_RECEIVERUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftSendRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftSendRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ReceiverUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_SET_RECEIVERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftSendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialGiftSendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftSendRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::SocialGiftSendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftSendRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP_TOSTRING_OFFSET))(this);
		}
	};
}
