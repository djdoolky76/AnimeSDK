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

#define HYGPROTOTOOL_SETTREEDROPGROUP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C5BEF0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C5C070)
#define HYGPROTOTOOL_SETTREEDROPGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C5C300)
#define HYGPROTOTOOL_SETTREEDROPGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C5CAB0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C5B670)
#define HYGPROTOTOOL_SETTREEDROPGROUP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C5B8F0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C5C8D0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5BBE0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_GET_ISSET_OFFSET UNITYSDK_OFFSET(0x6C5B580)
#define HYGPROTOTOOL_SETTREEDROPGROUP_GET_NEWDROPGROUPID_OFFSET UNITYSDK_OFFSET(0x6C5C060)
#define HYGPROTOTOOL_SETTREEDROPGROUP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C5C8F0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6C5BD00)
#define HYGPROTOTOOL_SETTREEDROPGROUP_GET_TREECFGID_OFFSET UNITYSDK_OFFSET(0x6C5C440)
#define HYGPROTOTOOL_SETTREEDROPGROUP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C5C7F0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C5BD20)
#define HYGPROTOTOOL_SETTREEDROPGROUP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C5B7D0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C5B590)
#define HYGPROTOTOOL_SETTREEDROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C5B350)
#define HYGPROTOTOOL_SETTREEDROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C5C450)
#define HYGPROTOTOOL_SETTREEDROPGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5BB00)
#define HYGPROTOTOOL_SETTREEDROPGROUP_SET_ISSET_OFFSET UNITYSDK_OFFSET(0x6C5BD10)
#define HYGPROTOTOOL_SETTREEDROPGROUP_SET_NEWDROPGROUPID_OFFSET UNITYSDK_OFFSET(0x6C5B7C0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6C5C050)
#define HYGPROTOTOOL_SETTREEDROPGROUP_SET_TREECFGID_OFFSET UNITYSDK_OFFSET(0x6C5C290)
#define HYGPROTOTOOL_SETTREEDROPGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C5BFA0)
#define HYGPROTOTOOL_SETTREEDROPGROUP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C5C930)
#define HYGPROTOTOOL_SETTREEDROPGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C5B4B0)
#define HYGPROTOTOOL_SETTREEDROPGROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C5C2A0)
#define HYGPROTOTOOL_SETTREEDROPGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C5B7A0)
#define HYGPROTOTOOL_SETTREEDROPGROUP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C5C8E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetTreeDropGroup_TypeDefinitionIndex = 33925;

	class SetTreeDropGroup : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetTreeDropGroup_TypeDefinitionIndex)->GetStaticField(0x15F98, 2);
		}
		::System::Boolean isSet_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 treeCfgId_; // 0x24
		::System::UInt32 newDropGroupId_; // 0x28
		::System::UInt32 sceneId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SetTreeDropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetTreeDropGroup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_GET_ISSET_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetTreeDropGroup*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetTreeDropGroup*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::SetTreeDropGroup* CreateInstance()
		{
			return ((::HYGProtoTool::SetTreeDropGroup*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NewDropGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_SET_NEWDROPGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::SetTreeDropGroup*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetTreeDropGroup*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_IsSet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_SET_ISSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NewDropGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_GET_NEWDROPGROUPID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TreeCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_SET_TREECFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetTreeDropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetTreeDropGroup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TreeCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_GET_TREECFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetTreeDropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetTreeDropGroup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::SetTreeDropGroup* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetTreeDropGroup*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SetTreeDropGroup* Clone()
		{
			return ((::HYGProtoTool::SetTreeDropGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETTREEDROPGROUP_CLONE_OFFSET))(this);
		}
	};
}
