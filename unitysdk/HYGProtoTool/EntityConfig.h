#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntityConfig_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class EntityEditorData; }
namespace HYGProtoTool { class EntitySpawner; }
namespace Proto { class EntityData; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA30D0)
#define HYGPROTOTOOL_ENTITYCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FA2440)
#define HYGPROTOTOOL_ENTITYCONFIG_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7FA34D0)
#define HYGPROTOTOOL_ENTITYCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FA2B80)
#define HYGPROTOTOOL_ENTITYCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x7FA35A0)
#define HYGPROTOTOOL_ENTITYCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA3B00)
#define HYGPROTOTOOL_ENTITYCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FA2990)
#define HYGPROTOTOOL_ENTITYCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FA2430)
#define HYGPROTOTOOL_ENTITYCONFIG_GET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x7FA3590)
#define HYGPROTOTOOL_ENTITYCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA2FB0)
#define HYGPROTOTOOL_ENTITYCONFIG_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7FA3880)
#define HYGPROTOTOOL_ENTITYCONFIG_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0x7FA2000)
#define HYGPROTOTOOL_ENTITYCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FA3AC0)
#define HYGPROTOTOOL_ENTITYCONFIG_GET_SPAWNERDATA_OFFSET UNITYSDK_OFFSET(0x7FA2080)
#define HYGPROTOTOOL_ENTITYCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FA36B0)
#define HYGPROTOTOOL_ENTITYCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA1C60)
#define HYGPROTOTOOL_ENTITYCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FA3180)
#define HYGPROTOTOOL_ENTITYCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FA20E0)
#define HYGPROTOTOOL_ENTITYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA2640)
#define HYGPROTOTOOL_ENTITYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA21E0)
#define HYGPROTOTOOL_ENTITYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA2ED0)
#define HYGPROTOTOOL_ENTITYCONFIG_SET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x7FA3370)
#define HYGPROTOTOOL_ENTITYCONFIG_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0x7FA2060)
#define HYGPROTOTOOL_ENTITYCONFIG_SET_SPAWNERDATA_OFFSET UNITYSDK_OFFSET(0x7FA1C40)
#define HYGPROTOTOOL_ENTITYCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FA3890)
#define HYGPROTOTOOL_ENTITYCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FA3940)
#define HYGPROTOTOOL_ENTITYCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FA32A0)
#define HYGPROTOTOOL_ENTITYCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FA3380)
#define HYGPROTOTOOL_ENTITYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x7FA21C0)
#define HYGPROTOTOOL_ENTITYCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FA3580)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityConfig_TypeDefinitionIndex = 40082;

	class EntityConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityConfig_TypeDefinitionIndex)->GetStaticField(0x19B90, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::EntityData* baseData_; // 0x28
		::HYGProtoTool::EntityConfig_DetailOneofCase detailCase_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::EntityConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SpawnerData(::HYGProtoTool::EntitySpawner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntitySpawner*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_SET_SPAWNERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::EntityConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::EntityConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::EntityConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BaseData(::Proto::EntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_SET_BASEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_CLEARDETAIL_OFFSET))(this);
		}

		::HYGProtoTool::EntityEditorData* get_EditorData()
		{
			return ((::HYGProtoTool::EntityEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_GET_EDITORDATA_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EditorData(::HYGProtoTool::EntityEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EntityData* get_BaseData()
		{
			return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_GET_BASEDATA_OFFSET))(this);
		}

		::HYGProtoTool::EntityConfig* Clone()
		{
			return ((::HYGProtoTool::EntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::EntityConfig_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::EntityConfig_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_GET_DETAILCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::EntitySpawner* get_SpawnerData()
		{
			return ((::HYGProtoTool::EntitySpawner*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_GET_SPAWNERDATA_OFFSET))(this);
		}

		static ::HYGProtoTool::EntityConfig* CreateInstance()
		{
			return ((::HYGProtoTool::EntityConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIG_CREATEINSTANCE_OFFSET))();
		}
	};
}
