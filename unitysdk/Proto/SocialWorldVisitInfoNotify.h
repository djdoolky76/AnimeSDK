#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldSocialCompData; }
namespace System { class String; }

#define PROTO_SOCIALWORLDVISITINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8088400)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8088FE0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8088580)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8088D70)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8088EC0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8088410)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8088FB0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_GET_COMPDATA_OFFSET UNITYSDK_OFFSET(0x8088FD0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8088850)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8088F70)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8088E50)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80882D0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8088970)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8088B80)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8088CA0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8088BD0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8088810)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_SET_COMPDATA_OFFSET UNITYSDK_OFFSET(0x8088FC0)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8088B50)
#define PROTO_SOCIALWORLDVISITINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8088D40)
#define PROTO_SOCIALWORLDVISITINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8088740)
#define PROTO_SOCIALWORLDVISITINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8088720)
#define PROTO_SOCIALWORLDVISITINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8088690)

namespace Proto
{
	inline static constexpr unsigned int SocialWorldVisitInfoNotify_TypeDefinitionIndex = 40593;

	class SocialWorldVisitInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialWorldVisitInfoNotify_TypeDefinitionIndex)->GetStaticField(0x207B0, 2);
		}
		::Proto::WorldSocialCompData* compData_; // 0x20

		::System::Void _ctor(::Proto::SocialWorldVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialWorldVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialWorldVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialWorldVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialWorldVisitInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialWorldVisitInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialWorldVisitInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialWorldVisitInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SocialWorldVisitInfoNotify* Clone()
		{
			return ((::Proto::SocialWorldVisitInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialWorldVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialWorldVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SocialWorldVisitInfoNotify* CreateInstance()
		{
			return ((::Proto::SocialWorldVisitInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SocialWorldVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialWorldVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CompData(::Proto::WorldSocialCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialCompData*))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_SET_COMPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldSocialCompData* get_CompData()
		{
			return ((::Proto::WorldSocialCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_GET_COMPDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALWORLDVISITINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
