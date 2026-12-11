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

#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65BDFC0)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65BDD40)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65BE900)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x65BEA40)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BE140)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65BED00)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65BDD20)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_BUILDINGCONFIGID_OFFSET UNITYSDK_OFFSET(0x65BF200)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BE650)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65BF210)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x65BF1F0)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_SUBENTITYID_OFFSET UNITYSDK_OFFSET(0x65BE560)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_SUBENTITYKEY_OFFSET UNITYSDK_OFFSET(0x65BF250)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65BEF00)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65BE390)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65BEB80)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BE270)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65BF0A0)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65BF260)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BE570)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_BUILDINGCONFIGID_OFFSET UNITYSDK_OFFSET(0x65BF090)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x65BE8F0)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_SUBENTITYID_OFFSET UNITYSDK_OFFSET(0x65BDD30)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_SUBENTITYKEY_OFFSET UNITYSDK_OFFSET(0x65BE370)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65BEFE0)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65BE770)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BE070)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65BECA0)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x65BE350)
#define HYGPROTOTOOL_ADDBUILDINGSUBENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65BE380)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AddBuildingSubEntity_TypeDefinitionIndex = 30465;

	class AddBuildingSubEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddBuildingSubEntity_TypeDefinitionIndex)->GetStaticField(0x157B0, 2);
		}
		::System::UInt32 subentityKey_; // 0x20
		::System::UInt32 buildingConfigId_; // 0x24
		::System::UInt32 subentityId_; // 0x28
		::System::UInt32 sceneId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::AddBuildingSubEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddBuildingSubEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::AddBuildingSubEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AddBuildingSubEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SubentityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_SUBENTITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::AddBuildingSubEntity* CreateInstance()
		{
			return ((::HYGProtoTool::AddBuildingSubEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SubentityKey(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_SUBENTITYKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AddBuildingSubEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AddBuildingSubEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_SubentityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_SUBENTITYID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::AddBuildingSubEntity* Clone()
		{
			return ((::HYGProtoTool::AddBuildingSubEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::AddBuildingSubEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddBuildingSubEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::AddBuildingSubEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddBuildingSubEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BuildingConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_SET_BUILDINGCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AddBuildingSubEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddBuildingSubEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_SCENEID_OFFSET))(this);
		}

		::System::UInt32 get_BuildingConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_BUILDINGCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SubentityKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_GET_SUBENTITYKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDBUILDINGSUBENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
