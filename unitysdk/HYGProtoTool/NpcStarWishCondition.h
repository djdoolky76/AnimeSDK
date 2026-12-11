#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCSTARWISHCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7523110)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7522E40)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x75231C0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x7523500)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7524410)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7523790)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7522E30)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_CONDITIONSTR_OFFSET UNITYSDK_OFFSET(0x75239F0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75233E0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_ID_OFFSET UNITYSDK_OFFSET(0x7522D80)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7524250)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_LETTERID_OFFSET UNITYSDK_OFFSET(0x7522D90)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x75248A0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_REWARDFAVORNUM_OFFSET UNITYSDK_OFFSET(0x7523C90)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7524550)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7523A00)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7523660)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7523BB0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7524260)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7523DA0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7523300)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_CONDITIONSTR_OFFSET UNITYSDK_OFFSET(0x75239A0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_ID_OFFSET UNITYSDK_OFFSET(0x7524240)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7523D80)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_LETTERID_OFFSET UNITYSDK_OFFSET(0x7523D90)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_REWARDFAVORNUM_OFFSET UNITYSDK_OFFSET(0x7523780)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7523B00)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7524720)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7523CA0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7522E10)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x7522DA0)
#define HYGPROTOTOOL_NPCSTARWISHCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7523D70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcStarWishCondition_TypeDefinitionIndex = 37942;

	class NpcStarWishCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStarWishCondition_TypeDefinitionIndex)->GetStaticField(0x131D0, 2);
		}
		::System::String* conditionStr_; // 0x20
		::System::UInt32 id_; // 0x28
		::System::UInt32 letterId_; // 0x2C
		::System::UInt32 index_; // 0x30
		::System::UInt32 rewardFavorNum_; // 0x34

		::System::Void _ctor(::HYGProtoTool::NpcStarWishCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_LetterId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_LETTERID_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcStarWishCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcStarWishCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::NpcStarWishCondition* Clone()
		{
			return ((::HYGProtoTool::NpcStarWishCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_CLONE_OFFSET))(this);
		}

		::System::Void set_RewardFavorNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_REWARDFAVORNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcStarWishCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConditionStr(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_CONDITIONSTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ConditionStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_CONDITIONSTR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::NpcStarWishCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcStarWishCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcStarWishCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_RewardFavorNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_REWARDFAVORNUM_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LetterId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_LETTERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_INDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::NpcStarWishCondition* CreateInstance()
		{
			return ((::HYGProtoTool::NpcStarWishCondition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::NpcStarWishCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcStarWishCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSTARWISHCONDITION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
