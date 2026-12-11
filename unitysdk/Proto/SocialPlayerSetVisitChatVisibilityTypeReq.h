#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SocialVisitChatVisibilityType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x715FCC0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7160360)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71600E0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7160650)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71604C0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71602C0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x715FF70)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715FFC0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7160170)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_GET_VISIBILITYTYPE_OFFSET UNITYSDK_OFFSET(0x71601B0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x715FED0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x715FDA0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71601C0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7160570)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71605C0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x715FCD0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715FF80)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_SET_VISIBILITYTYPE_OFFSET UNITYSDK_OFFSET(0x715FD90)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x715FEE0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7160620)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71603F0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x715FF50)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x715FF10)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSetVisitChatVisibilityTypeReq_TypeDefinitionIndex = 36125;

	class SocialPlayerSetVisitChatVisibilityTypeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSetVisitChatVisibilityTypeReq_TypeDefinitionIndex)->GetStaticField(0x1CB88, 2);
		}
		::Proto::SocialVisitChatVisibilityType visibilityType_; // 0x20

		::System::Void _ctor(::Proto::SocialPlayerSetVisitChatVisibilityTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_VisibilityType(::Proto::SocialVisitChatVisibilityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialVisitChatVisibilityType))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_SET_VISIBILITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerSetVisitChatVisibilityTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialPlayerSetVisitChatVisibilityTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SocialVisitChatVisibilityType get_VisibilityType()
		{
			return ((::Proto::SocialVisitChatVisibilityType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_GET_VISIBILITYTYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerSetVisitChatVisibilityTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SocialPlayerSetVisitChatVisibilityTypeReq* CreateInstance()
		{
			return ((::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialPlayerSetVisitChatVisibilityTypeReq* Clone()
		{
			return ((::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerSetVisitChatVisibilityTypeReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
