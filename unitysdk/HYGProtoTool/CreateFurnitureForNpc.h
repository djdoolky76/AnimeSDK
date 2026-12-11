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

#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7505C30)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7505890)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x7505040)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_CLONE_OFFSET UNITYSDK_OFFSET(0x7506620)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7505FE0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7504E20)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7505870)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_ASSOCIATEDTASKID_OFFSET UNITYSDK_OFFSET(0x7506420)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7505610)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x7506430)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x7506440)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET UNITYSDK_OFFSET(0x7505880)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7505A80)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x75055B0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7506320)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7505CF0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7505EC0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7506120)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7506460)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7505190)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7505740)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_ASSOCIATEDTASKID_OFFSET UNITYSDK_OFFSET(0x7505CE0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0x7505820)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x7506450)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET UNITYSDK_OFFSET(0x75055F0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7505600)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7506200)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x7505AB0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x7504D50)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x75062B0)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC__CTOR_OFFSET UNITYSDK_OFFSET(0x7505A90)
#define HYGPROTOTOOL_CREATEFURNITUREFORNPC___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7505730)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateFurnitureForNpc_TypeDefinitionIndex = 37884;

	class CreateFurnitureForNpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateFurnitureForNpc_TypeDefinitionIndex)->GetStaticField(0x15DD8, 2);
		}
		::System::String* fileName_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::Boolean isIgnoreCreateWhenGridConflict_; // 0x2C
		::System::Boolean isCreate_; // 0x2D
		::System::Byte _padding0[0x2];
		::System::UInt32 associatedTaskId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CreateFurnitureForNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateFurnitureForNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateFurnitureForNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateFurnitureForNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsIgnoreCreateWhenGridConflict(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_FILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateFurnitureForNpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateFurnitureForNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsIgnoreCreateWhenGridConflict()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AssociatedTaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_ASSOCIATEDTASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::CreateFurnitureForNpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateFurnitureForNpc*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::CreateFurnitureForNpc* CreateInstance()
		{
			return ((::HYGProtoTool::CreateFurnitureForNpc*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateFurnitureForNpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateFurnitureForNpc*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateFurnitureForNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateFurnitureForNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AssociatedTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_ASSOCIATEDTASKID_OFFSET))(this);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_FILENAME_OFFSET))(this);
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_GET_ISCREATE_OFFSET))(this);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::CreateFurnitureForNpc* Clone()
		{
			return ((::HYGProtoTool::CreateFurnitureForNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEFURNITUREFORNPC_CLONE_OFFSET))(this);
		}
	};
}
