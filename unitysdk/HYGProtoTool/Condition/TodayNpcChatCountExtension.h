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

#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xADA62B0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xADA5C30)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xADA5EE0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xADA6540)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xADA6720)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xADA6930)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xADA6E70)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xADA5E20)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_NPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0xADA5BF0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xADA6050)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xADA5C00)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xADA6CE0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xADA6360)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xADA6630)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xADA5B30)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xADA6B80)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xADA6060)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xADA6DC0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xADA6DB0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xADA6E80)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xADA6F30)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xADA61F0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xADA5DB0)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xADA5D20)
#define HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xADA6530)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TodayNpcChatCountExtension_TypeDefinitionIndex = 5167;

	class TodayNpcChatCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TodayNpcChatCountExtension_TypeDefinitionIndex)->GetStaticField(0xB330, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TodayNpcChatCountExtension_TypeDefinitionIndex)->GetStaticField(0xB338, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcCfgIdList_; // 0x20
		::System::Boolean onlyInSelfWorld_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::TodayNpcChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodayNpcChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::TodayNpcChatCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::TodayNpcChatCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_NPCCFGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::TodayNpcChatCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::TodayNpcChatCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::TodayNpcChatCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::TodayNpcChatCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::TodayNpcChatCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodayNpcChatCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::TodayNpcChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodayNpcChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::TodayNpcChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::TodayNpcChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::TodayNpcChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodayNpcChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYNPCCHATCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
