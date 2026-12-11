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
namespace HYGProtoTool { class StarMapConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCSTARMAPCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81A6C50)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81A6670)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x81A6F90)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x81A7BC0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A6970)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81A6D00)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81A71A0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A6550)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x81A6960)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81A6920)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_STARMAPCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x81A71B0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81A79F0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A6800)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81A78D0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A6B70)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A7750)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81A7470)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A7660)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x81A7740)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81A6490)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x81A72F0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x81A71C0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81A63C0)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x81A6280)
#define HYGPROTOTOOL_NPCSTARMAPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81A6540)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcStarMapConfig_TypeDefinitionIndex = 28066;

	class NpcStarMapConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStarMapConfig_TypeDefinitionIndex)->GetStaticField(0x131C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::StarMapConfig*>** StaticGet__repeated_starMapConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::StarMapConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NpcStarMapConfig_TypeDefinitionIndex)->GetStaticField(0x131C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::StarMapConfig*>* starMapConfigList_; // 0x20
		::System::UInt32 npcId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::NpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_NPCID_OFFSET))(this);
		}

		static ::HYGProtoTool::NpcStarMapConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcStarMapConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcStarMapConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcStarMapConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::StarMapConfig*>* get_StarMapConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::StarMapConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_GET_STARMAPCONFIGLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::NpcStarMapConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarMapConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::NpcStarMapConfig* Clone()
		{
			return ((::HYGProtoTool::NpcStarMapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARMAPCONFIG_CLONE_OFFSET))(this);
		}
	};
}
