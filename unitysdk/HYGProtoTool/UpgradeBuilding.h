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

#define HYGPROTOTOOL_UPGRADEBUILDING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7187790)
#define HYGPROTOTOOL_UPGRADEBUILDING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7187B70)
#define HYGPROTOTOOL_UPGRADEBUILDING_CLEAR_OFFSET UNITYSDK_OFFSET(0x7187A30)
#define HYGPROTOTOOL_UPGRADEBUILDING_CLONE_OFFSET UNITYSDK_OFFSET(0x7187850)
#define HYGPROTOTOOL_UPGRADEBUILDING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7187E00)
#define HYGPROTOTOOL_UPGRADEBUILDING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71872D0)
#define HYGPROTOTOOL_UPGRADEBUILDING_EQUALS_OFFSET UNITYSDK_OFFSET(0x71875E0)
#define HYGPROTOTOOL_UPGRADEBUILDING_GET_BUILDINGCONFIGID_OFFSET UNITYSDK_OFFSET(0x7187840)
#define HYGPROTOTOOL_UPGRADEBUILDING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7186D20)
#define HYGPROTOTOOL_UPGRADEBUILDING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71879D0)
#define HYGPROTOTOOL_UPGRADEBUILDING_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7187D10)
#define HYGPROTOTOOL_UPGRADEBUILDING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7186F00)
#define HYGPROTOTOOL_UPGRADEBUILDING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7186B90)
#define HYGPROTOTOOL_UPGRADEBUILDING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71871B0)
#define HYGPROTOTOOL_UPGRADEBUILDING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7187D20)
#define HYGPROTOTOOL_UPGRADEBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71874C0)
#define HYGPROTOTOOL_UPGRADEBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7186940)
#define HYGPROTOTOOL_UPGRADEBUILDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71870D0)
#define HYGPROTOTOOL_UPGRADEBUILDING_SET_BUILDINGCONFIGID_OFFSET UNITYSDK_OFFSET(0x7186E40)
#define HYGPROTOTOOL_UPGRADEBUILDING_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x71875F0)
#define HYGPROTOTOOL_UPGRADEBUILDING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7186E50)
#define HYGPROTOTOOL_UPGRADEBUILDING_WRITETO_OFFSET UNITYSDK_OFFSET(0x7187610)
#define HYGPROTOTOOL_UPGRADEBUILDING__CCTOR_OFFSET UNITYSDK_OFFSET(0x7186C50)
#define HYGPROTOTOOL_UPGRADEBUILDING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7187980)
#define HYGPROTOTOOL_UPGRADEBUILDING__CTOR_OFFSET UNITYSDK_OFFSET(0x7187A10)
#define HYGPROTOTOOL_UPGRADEBUILDING___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7187600)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UpgradeBuilding_TypeDefinitionIndex = 36231;

	class UpgradeBuilding : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpgradeBuilding_TypeDefinitionIndex)->GetStaticField(0x16000, 2);
		}
		::System::UInt32 buildingConfigId_; // 0x20
		::System::UInt32 sceneId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::UpgradeBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpgradeBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::UpgradeBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpgradeBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BuildingConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_SET_BUILDINGCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::UpgradeBuilding*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpgradeBuilding*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::UpgradeBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::UpgradeBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_BuildingConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_GET_BUILDINGCONFIGID_OFFSET))(this);
		}

		::HYGProtoTool::UpgradeBuilding* Clone()
		{
			return ((::HYGProtoTool::UpgradeBuilding*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::UpgradeBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UpgradeBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_GET_SCENEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::UpgradeBuilding*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::UpgradeBuilding*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::UpgradeBuilding* CreateInstance()
		{
			return ((::HYGProtoTool::UpgradeBuilding*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING_CREATEINSTANCE_OFFSET))();
		}
	};
}
