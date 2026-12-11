#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class NpcFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA2E2DE0)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA2E22F0)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CLEAR_OFFSET UNITYSDK_OFFSET(0xA2E2720)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CLONE_OFFSET UNITYSDK_OFFSET(0xA2E2F40)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA2E3190)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA2E2640)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_EQUALS_OFFSET UNITYSDK_OFFSET(0xA2E2110)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA2E28E0)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_GET_NPCFILTER_OFFSET UNITYSDK_OFFSET(0xA2E2C50)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA2E3290)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA2E2B40)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA2E2120)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA2E3070)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA2E2A60)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA2E23C0)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA2E32C0)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA2E2E90)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_SET_NPCFILTER_OFFSET UNITYSDK_OFFSET(0xA2E2510)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA2E29B0)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_WRITETO_OFFSET UNITYSDK_OFFSET(0xA2E2C60)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH__CCTOR_OFFSET UNITYSDK_OFFSET(0xA2E25A0)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA2E2540)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH__CTOR_OFFSET UNITYSDK_OFFSET(0xA2E2520)
#define HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA2E29A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountFinishStarWish_TypeDefinitionIndex = 24487;

	class CountFinishStarWish : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountFinishStarWish_TypeDefinitionIndex)->GetStaticField(0xA198, 2);
		}
		::HYGProtoTool::NpcFilterList* npcFilter_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CountFinishStarWish* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountFinishStarWish*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountFinishStarWish* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountFinishStarWish*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcFilter(::HYGProtoTool::NpcFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_SET_NPCFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountFinishStarWish* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountFinishStarWish*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountFinishStarWish*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountFinishStarWish*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountFinishStarWish* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountFinishStarWish*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::NpcFilterList* get_NpcFilter()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_GET_NPCFILTER_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::CountFinishStarWish* Clone()
		{
			return ((::HYGProtoTool::Condition::CountFinishStarWish*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::CountFinishStarWish* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountFinishStarWish*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountFinishStarWish*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountFinishStarWish*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTFINISHSTARWISH_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
