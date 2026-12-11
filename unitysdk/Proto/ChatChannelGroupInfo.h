#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChatChannelGroupFlag.h"
#include "unitysdk/Proto/ChatChannelGroupType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CHATCHANNELGROUPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C1F770)
#define PROTO_CHATCHANNELGROUPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C1F410)
#define PROTO_CHATCHANNELGROUPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C1F780)
#define PROTO_CHATCHANNELGROUPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C1FB30)
#define PROTO_CHATCHANNELGROUPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C1FC90)
#define PROTO_CHATCHANNELGROUPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C1F2A0)
#define PROTO_CHATCHANNELGROUPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1F810)
#define PROTO_CHATCHANNELGROUPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C1FA00)
#define PROTO_CHATCHANNELGROUPINFO_GET_FLAG_OFFSET UNITYSDK_OFFSET(0x6C1F400)
#define PROTO_CHATCHANNELGROUPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C1F580)
#define PROTO_CHATCHANNELGROUPINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6C1FB20)
#define PROTO_CHATCHANNELGROUPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C1FD40)
#define PROTO_CHATCHANNELGROUPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C1F890)
#define PROTO_CHATCHANNELGROUPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C1F190)
#define PROTO_CHATCHANNELGROUPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C1F5C0)
#define PROTO_CHATCHANNELGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C1F350)
#define PROTO_CHATCHANNELGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C1F610)
#define PROTO_CHATCHANNELGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C1F9C0)
#define PROTO_CHATCHANNELGROUPINFO_SET_FLAG_OFFSET UNITYSDK_OFFSET(0x6C1F570)
#define PROTO_CHATCHANNELGROUPINFO_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x6C1F730)
#define PROTO_CHATCHANNELGROUPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C1F3D0)
#define PROTO_CHATCHANNELGROUPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C1F740)
#define PROTO_CHATCHANNELGROUPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C1FBC0)
#define PROTO_CHATCHANNELGROUPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C1F870)
#define PROTO_CHATCHANNELGROUPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1F820)

namespace Proto
{
	inline static constexpr unsigned int ChatChannelGroupInfo_TypeDefinitionIndex = 33767;

	class ChatChannelGroupInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChatChannelGroupInfo_TypeDefinitionIndex)->GetStaticField(0x144D8, 2);
		}
		::Proto::ChatChannelGroupFlag flag_; // 0x20
		::Proto::ChatChannelGroupType type_; // 0x24

		::System::Void _ctor(::Proto::ChatChannelGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ChatChannelGroupInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::ChatChannelGroupFlag get_Flag()
		{
			return ((::Proto::ChatChannelGroupFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_GET_FLAG_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Flag(::Proto::ChatChannelGroupFlag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelGroupFlag))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_SET_FLAG_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ChatChannelGroupInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChatChannelGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Type(::Proto::ChatChannelGroupType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelGroupType))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ChatChannelGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ChatChannelGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChatChannelGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ChatChannelGroupType get_Type()
		{
			return ((::Proto::ChatChannelGroupType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_GET_TYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ChatChannelGroupInfo* Clone()
		{
			return ((::Proto::ChatChannelGroupInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_CLONE_OFFSET))(this);
		}

		static ::Proto::ChatChannelGroupInfo* CreateInstance()
		{
			return ((::Proto::ChatChannelGroupInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ChatChannelGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
