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

#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D828A0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D83340)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D82EB0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6D838D0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D82D80)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D82AB0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D831B0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D826E0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_GET_FRIENDSHIPTONEXTLEVEL_OFFSET UNITYSDK_OFFSET(0x6D83A20)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D83890)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D836C0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D82FF0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D82990)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D825E0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D830A0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D83530)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D82CA0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_SET_FRIENDSHIPTONEXTLEVEL_OFFSET UNITYSDK_OFFSET(0x6D83A10)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D827F0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D831C0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D83460)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D82950)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6D826C0)
#define HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D83A00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FriendshipLevelConfig_TypeDefinitionIndex = 26802;

	class FriendshipLevelConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendshipLevelConfig_TypeDefinitionIndex)->GetStaticField(0x18650, 2);
		}
		::System::UInt32 friendshipToNextLevel_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FriendshipLevelConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendshipLevelConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FriendshipLevelConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FriendshipLevelConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::FriendshipLevelConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendshipLevelConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::FriendshipLevelConfig* CreateInstance()
		{
			return ((::HYGProtoTool::FriendshipLevelConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::FriendshipLevelConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendshipLevelConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::FriendshipLevelConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FriendshipLevelConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::FriendshipLevelConfig* Clone()
		{
			return ((::HYGProtoTool::FriendshipLevelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FriendshipToNextLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_SET_FRIENDSHIPTONEXTLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FriendshipToNextLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_GET_FRIENDSHIPTONEXTLEVEL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FriendshipLevelConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendshipLevelConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDSHIPLEVELCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
