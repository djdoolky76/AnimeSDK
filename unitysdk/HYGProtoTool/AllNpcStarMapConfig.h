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
namespace HYGProtoTool { class NpcStarMapConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72CFED0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72D01D0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x72CF1A0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x72CF9E0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D05D0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72CF460)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D07D0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D04B0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_GET_NPCSTARMAPCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x72D0050)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72D0060)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72CF6F0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72CF080)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72CFAF0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D02F0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72CEF20)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72CF8C0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D03D0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72CF3B0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x72CFD50)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D00A0)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72CFF80)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x72CFC10)
#define HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72CF6E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNpcStarMapConfig_TypeDefinitionIndex = 36952;

	class AllNpcStarMapConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcStarMapConfig*>** StaticGet__repeated_npcStarMapConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcStarMapConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcStarMapConfig_TypeDefinitionIndex)->GetStaticField(0x13140, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllNpcStarMapConfig_TypeDefinitionIndex)->GetStaticField(0x13148, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarMapConfig*>* npcStarMapConfigList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::AllNpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::AllNpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllNpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::AllNpcStarMapConfig* Clone()
		{
			return ((::HYGProtoTool::AllNpcStarMapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarMapConfig*>* get_NpcStarMapConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarMapConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_GET_NPCSTARMAPCONFIGLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::AllNpcStarMapConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarMapConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllNpcStarMapConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllNpcStarMapConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::AllNpcStarMapConfig* CreateInstance()
		{
			return ((::HYGProtoTool::AllNpcStarMapConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::AllNpcStarMapConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllNpcStarMapConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARMAPCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
