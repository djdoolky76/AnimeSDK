#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA4CCC30)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA4CC710)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA4CCAB0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA4CBC30)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA4CC420)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA4CC870)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA4CCC20)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA4CC2B0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_ITEMTYPES_OFFSET UNITYSDK_OFFSET(0xA4CC1F0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA4CC280)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0xA4CCCE0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA4CCEC0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA4CCCF0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA4CBD20)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA4CC570)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA4CBED0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA4CC030)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA4CC370)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0xA4CC200)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA4CCFB0)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA4CD060)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA4CC650)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA4CBE40)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA4CC210)
#define HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA4CCFA0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SceneItemTypeCountExtension_TypeDefinitionIndex = 25103;

	class SceneItemTypeCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneItemTypeCountExtension_TypeDefinitionIndex)->GetStaticField(0xA400, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemTypes_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneItemTypeCountExtension_TypeDefinitionIndex)->GetStaticField(0xA408, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemTypes_; // 0x20
		::System::UInt32 sceneId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::SceneItemTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneItemTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::SceneItemTypeCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::SceneItemTypeCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemTypes()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_ITEMTYPES_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::SceneItemTypeCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::SceneItemTypeCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::SceneItemTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneItemTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::SceneItemTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::SceneItemTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_GET_SCENEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::SceneItemTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneItemTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::SceneItemTypeCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneItemTypeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::SceneItemTypeCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::SceneItemTypeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEITEMTYPECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
