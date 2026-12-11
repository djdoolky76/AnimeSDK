#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldPlayerBriefInfo; }
namespace System { class String; }

#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63BD300)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63BD220)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63BC870)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63BC980)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63BD160)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63BC700)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63BCD80)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_GET_BRIEFINFO_OFFSET UNITYSDK_OFFSET(0x63BCD70)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63BC5E0)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63BCF60)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63BCFA0)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63BCEB0)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63BCA60)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63BD110)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63BD260)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63BCDC0)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63BD0D0)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_SET_BRIEFINFO_OFFSET UNITYSDK_OFFSET(0x63BD210)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63BCD90)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63BD310)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63BCCD0)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63BCE90)
#define PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63BCC40)

namespace Proto
{
	inline static constexpr unsigned int UpdateWorldPlayerBriefInfoNotify_TypeDefinitionIndex = 29386;

	class UpdateWorldPlayerBriefInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateWorldPlayerBriefInfoNotify_TypeDefinitionIndex)->GetStaticField(0x13128, 2);
		}
		::Proto::WorldPlayerBriefInfo* briefInfo_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UpdateWorldPlayerBriefInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldPlayerBriefInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateWorldPlayerBriefInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldPlayerBriefInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateWorldPlayerBriefInfoNotify* Clone()
		{
			return ((::Proto::UpdateWorldPlayerBriefInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::WorldPlayerBriefInfo* get_BriefInfo()
		{
			return ((::Proto::WorldPlayerBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_GET_BRIEFINFO_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateWorldPlayerBriefInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateWorldPlayerBriefInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UpdateWorldPlayerBriefInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldPlayerBriefInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateWorldPlayerBriefInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateWorldPlayerBriefInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::UpdateWorldPlayerBriefInfoNotify* CreateInstance()
		{
			return ((::Proto::UpdateWorldPlayerBriefInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateWorldPlayerBriefInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWorldPlayerBriefInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BriefInfo(::Proto::WorldPlayerBriefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPlayerBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_SET_BRIEFINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWORLDPLAYERBRIEFINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
