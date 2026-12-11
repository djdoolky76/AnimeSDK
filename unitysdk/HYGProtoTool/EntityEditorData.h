#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntityEditorData_ChestOptOneofCase.h"
#include "unitysdk/HYGProtoTool/EntityEditorData_CropInfoOptOneofCase.h"
#include "unitysdk/HYGProtoTool/EntityEditorData_EbpDataOptOneofCase.h"
#include "unitysdk/HYGProtoTool/EntityEditorData_GameplayConfigOptOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class EbpEditorData; }
namespace HYGProtoTool { class EntityCropInfo; }
namespace HYGProtoTool { class EntityGameplayConfig; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYEDITORDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x815A750)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x815BAC0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CLEARCHESTOPT_OFFSET UNITYSDK_OFFSET(0x815B760)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CLEARCROPINFOOPT_OFFSET UNITYSDK_OFFSET(0x815AD80)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CLEAREBPDATAOPT_OFFSET UNITYSDK_OFFSET(0x815B820)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CLEARGAMEPLAYCONFIGOPT_OFFSET UNITYSDK_OFFSET(0x815A8D0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x815C6C0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x815A980)
#define HYGPROTOTOOL_ENTITYEDITORDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x815CF00)
#define HYGPROTOTOOL_ENTITYEDITORDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x815C340)
#define HYGPROTOTOOL_ENTITYEDITORDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x815BED0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_ANCHORPOINTID_OFFSET UNITYSDK_OFFSET(0x815C6B0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_CHESTOPTCASE_OFFSET UNITYSDK_OFFSET(0x815C5A0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_CHESTRANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x815B5F0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x815CEF0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_CROPINFOOPTCASE_OFFSET UNITYSDK_OFFSET(0x815B810)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_CROPINFO_OFFSET UNITYSDK_OFFSET(0x815B4F0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x815AEF0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_EBPDATAOPTCASE_OFFSET UNITYSDK_OFFSET(0x815C690)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_EBPDATA_OFFSET UNITYSDK_OFFSET(0x815B6E0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_GAMEPLAYCONFIGOPTCASE_OFFSET UNITYSDK_OFFSET(0x815AEE0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_GAMEPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0x815B570)
#define HYGPROTOTOOL_ENTITYEDITORDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x815A590)
#define HYGPROTOTOOL_ENTITYEDITORDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x815B8D0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x815B010)
#define HYGPROTOTOOL_ENTITYEDITORDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x815AA90)
#define HYGPROTOTOOL_ENTITYEDITORDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x815D030)
#define HYGPROTOTOOL_ENTITYEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x815BEE0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x815CA70)
#define HYGPROTOTOOL_ENTITYEDITORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x815C5B0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_SET_ANCHORPOINTID_OFFSET UNITYSDK_OFFSET(0x815C6A0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_SET_CHESTRANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x815B6B0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_SET_CLIENTGUID_OFFSET UNITYSDK_OFFSET(0x815BEC0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_SET_CROPINFO_OFFSET UNITYSDK_OFFSET(0x815B550)
#define HYGPROTOTOOL_ENTITYEDITORDATA_SET_EBPDATA_OFFSET UNITYSDK_OFFSET(0x815B740)
#define HYGPROTOTOOL_ENTITYEDITORDATA_SET_GAMEPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0x815B5D0)
#define HYGPROTOTOOL_ENTITYEDITORDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x815AE30)
#define HYGPROTOTOOL_ENTITYEDITORDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x815A5D0)
#define HYGPROTOTOOL_ENTITYEDITORDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x815A800)
#define HYGPROTOTOOL_ENTITYEDITORDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x815ABB0)
#define HYGPROTOTOOL_ENTITYEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x815BAA0)
#define HYGPROTOTOOL_ENTITYEDITORDATA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x815D110)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityEditorData_TypeDefinitionIndex = 27896;

	class EntityEditorData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityEditorData_TypeDefinitionIndex)->GetStaticField(0x19BA8, 2);
		}
		::System::Object* ebpDataOpt_; // 0x20
		::System::Object* cropInfoOpt_; // 0x28
		::System::Object* chestOpt_; // 0x30
		::System::Object* gameplayConfigOpt_; // 0x38
		::HYGProtoTool::EntityEditorData_ChestOptOneofCase chestOptCase_; // 0x40
		::HYGProtoTool::EntityEditorData_EbpDataOptOneofCase ebpDataOptCase_; // 0x44
		::HYGProtoTool::EntityEditorData_CropInfoOptOneofCase cropInfoOptCase_; // 0x48
		::System::UInt32 anchorPointId_; // 0x4C
		::HYGProtoTool::EntityEditorData_GameplayConfigOptOneofCase gameplayConfigOptCase_; // 0x50
		::System::Byte _padding0[0x4];
		::System::UInt64 clientGuid_; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::EntityEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearGameplayConfigOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CLEARGAMEPLAYCONFIGOPT_OFFSET))(this);
		}

		::HYGProtoTool::EntityEditorData* Clone()
		{
			return ((::HYGProtoTool::EntityEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CLONE_OFFSET))(this);
		}

		::System::Void ClearCropInfoOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CLEARCROPINFOOPT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::EntityEditorData_GameplayConfigOptOneofCase get_GameplayConfigOptCase()
		{
			return ((::HYGProtoTool::EntityEditorData_GameplayConfigOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_GAMEPLAYCONFIGOPTCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::EntityEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearChestOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CLEARCHESTOPT_OFFSET))(this);
		}

		::HYGProtoTool::EntityEditorData_CropInfoOptOneofCase get_CropInfoOptCase()
		{
			return ((::HYGProtoTool::EntityEditorData_CropInfoOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_CROPINFOOPTCASE_OFFSET))(this);
		}

		::System::Void set_CropInfo(::HYGProtoTool::EntityCropInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityCropInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_SET_CROPINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearEbpDataOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CLEAREBPDATAOPT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ClientGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_SET_CLIENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::EntityCropInfo* get_CropInfo()
		{
			return ((::HYGProtoTool::EntityCropInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_CROPINFO_OFFSET))(this);
		}

		::HYGProtoTool::EbpEditorData* get_EbpData()
		{
			return ((::HYGProtoTool::EbpEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_EBPDATA_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::EntityEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::EntityEditorData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityEditorData*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::EntityGameplayConfig* get_GameplayConfig()
		{
			return ((::HYGProtoTool::EntityGameplayConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_GAMEPLAYCONFIG_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::EntityEditorData_ChestOptOneofCase get_ChestOptCase()
		{
			return ((::HYGProtoTool::EntityEditorData_ChestOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_CHESTOPTCASE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::EntityEditorData_EbpDataOptOneofCase get_EbpDataOptCase()
		{
			return ((::HYGProtoTool::EntityEditorData_EbpDataOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_EBPDATAOPTCASE_OFFSET))(this);
		}

		::System::Void set_EbpData(::HYGProtoTool::EbpEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EbpEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_SET_EBPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AnchorPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_SET_ANCHORPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AnchorPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_ANCHORPOINTID_OFFSET))(this);
		}

		::System::UInt32 get_ChestRandomPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_CHESTRANDOMPOOLID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ClientGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_GET_CLIENTGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::EntityEditorData* CreateInstance()
		{
			return ((::HYGProtoTool::EntityEditorData*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ChestRandomPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_SET_CHESTRANDOMPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityEditorData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityEditorData*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GameplayConfig(::HYGProtoTool::EntityGameplayConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityGameplayConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA_SET_GAMEPLAYCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
