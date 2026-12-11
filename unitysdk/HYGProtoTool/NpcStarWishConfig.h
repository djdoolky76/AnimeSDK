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
namespace HYGProtoTool { class NpcStarWishCondition; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCSTARWISHCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4BC40)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A4C680)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A4C820)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6A4B580)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4CA30)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A4CCE0)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A4C810)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4C550)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A4CF70)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A4CF80)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_STARWISHCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0x6A4C020)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A4C160)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4B8F0)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A4B690)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4BCF0)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4BDD0)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4C280)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4C470)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A4C670)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A4CC30)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A4BAC0)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4C030)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A4B7B0)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6A4BF50)
#define HYGPROTOTOOL_NPCSTARWISHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A4B570)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcStarWishConfig_TypeDefinitionIndex = 32989;

	class NpcStarWishConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStarWishConfig_TypeDefinitionIndex)->GetStaticField(0x131D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcStarWishCondition*>** StaticGet__repeated_starWishConditionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcStarWishCondition*>**)Il2CppClass::FromTypeDefinitionIndex(NpcStarWishConfig_TypeDefinitionIndex)->GetStaticField(0x131E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarWishCondition*>* starWishConditionList_; // 0x20
		::System::UInt32 npcId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::NpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG__CCTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::NpcStarWishConfig* Clone()
		{
			return ((::HYGProtoTool::NpcStarWishConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcStarWishConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcStarWishConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarWishCondition*>* get_StarWishConditionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarWishCondition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_STARWISHCONDITIONLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::NpcStarWishConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcStarWishConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::NpcStarWishConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_NPCID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONFIG_GET_PARSER_OFFSET))();
		}
	};
}
