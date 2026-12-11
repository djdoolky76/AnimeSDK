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
namespace HYGProtoTool { class NpcSpawnInfo; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCSPAWNCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x687A950)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x687BB80)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x687B250)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x687A4B0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x687ABC0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x687ADC0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x687B870)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x687B130)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x687B6E0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x687BB40)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_GET_SPAWNINFOLIST_OFFSET UNITYSDK_OFFSET(0x687BB20)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x687BA00)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x687B510)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x687A5C0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x687AAD0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x687B6F0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x687BD10)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x687B050)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x687ABB0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x687B460)
#define HYGPROTOTOOL_NPCSPAWNCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x687B880)
#define HYGPROTOTOOL_NPCSPAWNCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x687A820)
#define HYGPROTOTOOL_NPCSPAWNCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x687AA00)
#define HYGPROTOTOOL_NPCSPAWNCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x687A6E0)
#define HYGPROTOTOOL_NPCSPAWNCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x687BB30)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcSpawnConfig_TypeDefinitionIndex = 31841;

	class NpcSpawnConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcSpawnInfo*>** StaticGet__repeated_spawnInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcSpawnInfo*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpawnConfig_TypeDefinitionIndex)->GetStaticField(0x131A8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpawnConfig_TypeDefinitionIndex)->GetStaticField(0x131B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSpawnInfo*>* spawnInfoList_; // 0x20
		::System::UInt32 npcId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::NpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG__CTOR_1_OFFSET))(this);
		}

		::HYGProtoTool::NpcSpawnConfig* Clone()
		{
			return ((::HYGProtoTool::NpcSpawnConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcSpawnConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcSpawnConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::NpcSpawnConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcSpawnConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::NpcSpawnConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_GET_NPCID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSpawnInfo*>* get_SpawnInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSpawnInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_GET_SPAWNINFOLIST_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
