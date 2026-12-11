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
namespace HYGProtoTool { class SizeRange; }
namespace System { class String; }

#define HYGPROTOTOOL_CREATURETANKCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E619D0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E61DD0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E60D00)
#define HYGPROTOTOOL_CREATURETANKCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x7E616B0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E60500)
#define HYGPROTOTOOL_CREATURETANKCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E60A00)
#define HYGPROTOTOOL_CREATURETANKCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E62040)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_CREATUREIDLIST_OFFSET UNITYSDK_OFFSET(0x7E623E0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_CREATURETAGIDLIST_OFFSET UNITYSDK_OFFSET(0x7E60240)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E60700)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E61380)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E62200)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_SIZERANGE_OFFSET UNITYSDK_OFFSET(0x7E60820)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_UNPUTCREATUREIDLIST_OFFSET UNITYSDK_OFFSET(0x7E623D0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_UNPUTCREATURESIZERANGELIST_OFFSET UNITYSDK_OFFSET(0x7E62050)
#define HYGPROTOTOOL_CREATURETANKCONFIG_GET_UNPUTCREATURETAGIDLIST_OFFSET UNITYSDK_OFFSET(0x7E621F0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E610C0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E60830)
#define HYGPROTOTOOL_CREATURETANKCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E617C0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E60620)
#define HYGPROTOTOOL_CREATURETANKCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E61A80)
#define HYGPROTOTOOL_CREATURETANKCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E613A0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E612A0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x7E616A0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_SET_SIZERANGE_OFFSET UNITYSDK_OFFSET(0x7E623C0)
#define HYGPROTOTOOL_CREATURETANKCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E60450)
#define HYGPROTOTOOL_CREATURETANKCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E62240)
#define HYGPROTOTOOL_CREATURETANKCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E62060)
#define HYGPROTOTOOL_CREATURETANKCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E618E0)
#define HYGPROTOTOOL_CREATURETANKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x7E60250)
#define HYGPROTOTOOL_CREATURETANKCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E61390)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreatureTankConfig_TypeDefinitionIndex = 27427;

	class CreatureTankConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfig_TypeDefinitionIndex)->GetStaticField(0x14D08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_creatureIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfig_TypeDefinitionIndex)->GetStaticField(0x14D10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_creatureTagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfig_TypeDefinitionIndex)->GetStaticField(0x14D18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SizeRange*>** StaticGet__repeated_unputCreatureSizeRangeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SizeRange*>**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfig_TypeDefinitionIndex)->GetStaticField(0x14D20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unputCreatureTagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfig_TypeDefinitionIndex)->GetStaticField(0x14D28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unputCreatureIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfig_TypeDefinitionIndex)->GetStaticField(0x14D30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unputCreatureTagIdList_; // 0x20
		::HYGProtoTool::SizeRange* sizeRange_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* creatureTagIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SizeRange*>* unputCreatureSizeRangeList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unputCreatureIdList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* creatureIdList_; // 0x48
		::System::UInt32 id_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::CreatureTankConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CreatureTagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_CREATURETAGIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::CreatureTankConfig* CreateInstance()
		{
			return ((::HYGProtoTool::CreatureTankConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::SizeRange* get_SizeRange()
		{
			return ((::HYGProtoTool::SizeRange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_SIZERANGE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreatureTankConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreatureTankConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_ID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::CreatureTankConfig* Clone()
		{
			return ((::HYGProtoTool::CreatureTankConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::CreatureTankConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreatureTankConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CreatureTankConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreatureTankConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SizeRange*>* get_UnputCreatureSizeRangeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SizeRange*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_UNPUTCREATURESIZERANGELIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnputCreatureTagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_UNPUTCREATURETAGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SizeRange(::HYGProtoTool::SizeRange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SizeRange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_SET_SIZERANGE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnputCreatureIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_UNPUTCREATUREIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CreatureIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_GET_CREATUREIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreatureTankConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreatureTankConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
