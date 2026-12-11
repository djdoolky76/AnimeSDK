#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldVisitorInfo; }
namespace System { class String; }

#define PROTO_PLAYERUPDATEVISITINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E471A0)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E47390)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E47950)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E473D0)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E47790)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E46EB0)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E47840)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E47660)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E47200)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_GET_VISITORINFO_OFFSET UNITYSDK_OFFSET(0x6E47610)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E47540)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E47240)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E46E40)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E471B0)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E47A80)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E47880)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E47620)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_SET_VISITORINFO_OFFSET UNITYSDK_OFFSET(0x6E47780)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E47850)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E47170)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E470A0)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E47460)
#define PROTO_PLAYERUPDATEVISITINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E47370)

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateVisitInfoNotify_TypeDefinitionIndex = 34809;

	class PlayerUpdateVisitInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerUpdateVisitInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1B3B8, 2);
		}
		::Proto::WorldVisitorInfo* visitorInfo_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerUpdateVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerUpdateVisitInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateVisitInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerUpdateVisitInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerUpdateVisitInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlayerUpdateVisitInfoNotify* Clone()
		{
			return ((::Proto::PlayerUpdateVisitInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerUpdateVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldVisitorInfo* get_VisitorInfo()
		{
			return ((::Proto::WorldVisitorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_GET_VISITORINFO_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_VisitorInfo(::Proto::WorldVisitorInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitorInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_SET_VISITORINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerUpdateVisitInfoNotify* CreateInstance()
		{
			return ((::Proto::PlayerUpdateVisitInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerUpdateVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerUpdateVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerUpdateVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEVISITINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
