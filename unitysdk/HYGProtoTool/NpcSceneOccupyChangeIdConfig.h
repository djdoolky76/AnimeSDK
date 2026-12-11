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

#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD06F350)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD06F8E0)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xD06E990)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0xD06F580)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD06F400)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD06F110)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0xD06F8D0)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_CHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0xD06F100)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD06F7B0)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xD06F010)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD06EB10)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD06FA80)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD06EB50)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD06F690)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD06F020)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD06E810)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD06ED20)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD06FDC0)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xD06FA70)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD06FEA0)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0xD06FB60)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD06FCE0)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD06EFA0)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD06EF10)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD06EB00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcSceneOccupyChangeIdConfig_TypeDefinitionIndex = 1813;

	class NpcSceneOccupyChangeIdConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_changeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSceneOccupyChangeIdConfig_TypeDefinitionIndex)->GetStaticField(0x9838, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSceneOccupyChangeIdConfig_TypeDefinitionIndex)->GetStaticField(0x9840, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* changeIdList_; // 0x20
		::System::UInt32 npcId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::NpcSceneOccupyChangeIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSceneOccupyChangeIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_NPCID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcSceneOccupyChangeIdConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcSceneOccupyChangeIdConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ChangeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_CHANGEIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcSceneOccupyChangeIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSceneOccupyChangeIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::NpcSceneOccupyChangeIdConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcSceneOccupyChangeIdConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::NpcSceneOccupyChangeIdConfig* Clone()
		{
			return ((::HYGProtoTool::NpcSceneOccupyChangeIdConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::NpcSceneOccupyChangeIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcSceneOccupyChangeIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcSceneOccupyChangeIdConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSceneOccupyChangeIdConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::NpcSceneOccupyChangeIdConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSceneOccupyChangeIdConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG_TOSTRING_OFFSET))(this);
		}
	};
}
