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

#define HYGPROTOTOOL_DYNAMICCREATEENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82DD540)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82DD200)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82DDBD0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x82DD700)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82DC9F0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82DD9A0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82DC1C0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_APPENDFILENAME_OFFSET UNITYSDK_OFFSET(0x82DC0E0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82DC310)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0x82DDEA0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x82DC100)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_ENTITYCFGID_OFFSET UNITYSDK_OFFSET(0x82DD990)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x82DD6D0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82DDEB0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x82DD5F0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x82DD6E0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82DC8E0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82DC430)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82DD870)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82DCB30)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82DC6E0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82DCC10)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82DC230)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_APPENDFILENAME_OFFSET UNITYSDK_OFFSET(0x82DC1D0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0x82DC110)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x82DC600)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_ENTITYCFGID_OFFSET UNITYSDK_OFFSET(0x82DC0F0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x82DC220)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x82DD6F0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x82DC6D0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82DC620)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82DDD20)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82DD600)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82DC1A0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x82DC120)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82DC610)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DynamicCreateEntity_TypeDefinitionIndex = 28752;

	class DynamicCreateEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntity_TypeDefinitionIndex)->GetStaticField(0x15E20, 2);
		}
		::System::String* appendFileName_; // 0x20
		::System::UInt32 entityCfgId_; // 0x28
		::System::Boolean isCreate_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 dynamicId_; // 0x30
		::System::UInt32 sceneId_; // 0x34
		::System::UInt32 version_; // 0x38
		::System::UInt32 editorGuid_; // 0x3C

		::System::Void _ctor(::HYGProtoTool::DynamicCreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicCreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY__CCTOR_OFFSET))();
		}

		::System::String* get_AppendFileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_APPENDFILENAME_OFFSET))(this);
		}

		::System::Void set_EntityCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_ENTITYCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Void set_DynamicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_DYNAMICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::DynamicCreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DynamicCreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AppendFileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_APPENDFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Version(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::DynamicCreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicCreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::DynamicCreateEntity* CreateInstance()
		{
			return ((::HYGProtoTool::DynamicCreateEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DynamicCreateEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DynamicCreateEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_SCENEID_OFFSET))(this);
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_ISCREATE_OFFSET))(this);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::DynamicCreateEntity* Clone()
		{
			return ((::HYGProtoTool::DynamicCreateEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_EntityCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_ENTITYCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DynamicCreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicCreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DynamicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_DYNAMICID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::DynamicCreateEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicCreateEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
