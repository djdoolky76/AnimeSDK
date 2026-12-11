#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialInteraction_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemCostByFilter; }
namespace Proto { class NpcSpecialInteractionAttraction; }
namespace Proto { class NpcSpecialInteractionDispatch; }
namespace Proto { class NpcSpecialInteractionGem; }
namespace Proto { class NpcSpecialInteractionHatMerchant; }
namespace Proto { class NpcSpecialInteractionInsectFight; }
namespace Proto { class NpcSpecialInteractionQte; }
namespace Proto { class NpcSpecialInteractionQuiz; }
namespace Proto { class NpcSpecialInteractionRandomGift; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7279570)
#define PROTO_NPCSPECIALINTERACTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7277500)
#define PROTO_NPCSPECIALINTERACTION_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7279560)
#define PROTO_NPCSPECIALINTERACTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7277EB0)
#define PROTO_NPCSPECIALINTERACTION_CLONE_OFFSET UNITYSDK_OFFSET(0x72794C0)
#define PROTO_NPCSPECIALINTERACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7277B10)
#define PROTO_NPCSPECIALINTERACTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7277BA0)
#define PROTO_NPCSPECIALINTERACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7277AD0)
#define PROTO_NPCSPECIALINTERACTION_GET_ATTRACTION_OFFSET UNITYSDK_OFFSET(0x72773E0)
#define PROTO_NPCSPECIALINTERACTION_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7278760)
#define PROTO_NPCSPECIALINTERACTION_GET_COST_OFFSET UNITYSDK_OFFSET(0x72795B0)
#define PROTO_NPCSPECIALINTERACTION_GET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x7278AE0)
#define PROTO_NPCSPECIALINTERACTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7276B10)
#define PROTO_NPCSPECIALINTERACTION_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x72795C0)
#define PROTO_NPCSPECIALINTERACTION_GET_DISPATCH_OFFSET UNITYSDK_OFFSET(0x72773A0)
#define PROTO_NPCSPECIALINTERACTION_GET_GEM_OFFSET UNITYSDK_OFFSET(0x7277460)
#define PROTO_NPCSPECIALINTERACTION_GET_HATMERCHANT_OFFSET UNITYSDK_OFFSET(0x7277360)
#define PROTO_NPCSPECIALINTERACTION_GET_ID_OFFSET UNITYSDK_OFFSET(0x727A000)
#define PROTO_NPCSPECIALINTERACTION_GET_INSECTFIGHT_OFFSET UNITYSDK_OFFSET(0x7276AA0)
#define PROTO_NPCSPECIALINTERACTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7278770)
#define PROTO_NPCSPECIALINTERACTION_GET_QTE_OFFSET UNITYSDK_OFFSET(0x72774A0)
#define PROTO_NPCSPECIALINTERACTION_GET_QUIZ_OFFSET UNITYSDK_OFFSET(0x7277420)
#define PROTO_NPCSPECIALINTERACTION_GET_RANDOMGIFT_OFFSET UNITYSDK_OFFSET(0x7277320)
#define PROTO_NPCSPECIALINTERACTION_GET_TODAYCOUNT_OFFSET UNITYSDK_OFFSET(0x72794B0)
#define PROTO_NPCSPECIALINTERACTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72795D0)
#define PROTO_NPCSPECIALINTERACTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72779A0)
#define PROTO_NPCSPECIALINTERACTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7279510)
#define PROTO_NPCSPECIALINTERACTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7276A50)
#define PROTO_NPCSPECIALINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7278AF0)
#define PROTO_NPCSPECIALINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7276C40)
#define PROTO_NPCSPECIALINTERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7276AE0)
#define PROTO_NPCSPECIALINTERACTION_SET_ATTRACTION_OFFSET UNITYSDK_OFFSET(0x72774E0)
#define PROTO_NPCSPECIALINTERACTION_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x72787A0)
#define PROTO_NPCSPECIALINTERACTION_SET_COST_OFFSET UNITYSDK_OFFSET(0x72794A0)
#define PROTO_NPCSPECIALINTERACTION_SET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x7276A90)
#define PROTO_NPCSPECIALINTERACTION_SET_DISPATCH_OFFSET UNITYSDK_OFFSET(0x7278700)
#define PROTO_NPCSPECIALINTERACTION_SET_GEM_OFFSET UNITYSDK_OFFSET(0x7278720)
#define PROTO_NPCSPECIALINTERACTION_SET_HATMERCHANT_OFFSET UNITYSDK_OFFSET(0x72786E0)
#define PROTO_NPCSPECIALINTERACTION_SET_ID_OFFSET UNITYSDK_OFFSET(0x7276C30)
#define PROTO_NPCSPECIALINTERACTION_SET_INSECTFIGHT_OFFSET UNITYSDK_OFFSET(0x7277AF0)
#define PROTO_NPCSPECIALINTERACTION_SET_QTE_OFFSET UNITYSDK_OFFSET(0x7278740)
#define PROTO_NPCSPECIALINTERACTION_SET_QUIZ_OFFSET UNITYSDK_OFFSET(0x7276A30)
#define PROTO_NPCSPECIALINTERACTION_SET_RANDOMGIFT_OFFSET UNITYSDK_OFFSET(0x72786C0)
#define PROTO_NPCSPECIALINTERACTION_SET_TODAYCOUNT_OFFSET UNITYSDK_OFFSET(0x7277AE0)
#define PROTO_NPCSPECIALINTERACTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x727A0B0)
#define PROTO_NPCSPECIALINTERACTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7279580)
#define PROTO_NPCSPECIALINTERACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x727A010)
#define PROTO_NPCSPECIALINTERACTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7277B80)
#define PROTO_NPCSPECIALINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x72787B0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteraction_TypeDefinitionIndex = 36785;

	class NpcSpecialInteraction : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteraction_TypeDefinitionIndex)->GetStaticField(0x11810, 2);
		}
		::HYGProtoTool::ItemCostByFilter* cost_; // 0x20
		::System::Object* detail_; // 0x28
		::System::UInt32 dailyLimit_; // 0x30
		::System::UInt32 id_; // 0x34
		::System::UInt32 configId_; // 0x38
		::Proto::NpcSpecialInteraction_DetailOneofCase detailCase_; // 0x3C
		::System::UInt32 todayCount_; // 0x40

		::System::Void _ctor(::Proto::NpcSpecialInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION__CCTOR_OFFSET))();
		}

		::System::Void set_Quiz(::Proto::NpcSpecialInteractionQuiz* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQuiz*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_QUIZ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteraction*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteraction*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_DailyLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_DAILYLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialInteractionInsectFight* get_InsectFight()
		{
			return ((::Proto::NpcSpecialInteractionInsectFight*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_INSECTFIGHT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionRandomGift* get_RandomGift()
		{
			return ((::Proto::NpcSpecialInteractionRandomGift*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_RANDOMGIFT_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionQuiz* get_Quiz()
		{
			return ((::Proto::NpcSpecialInteractionQuiz*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_QUIZ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcSpecialInteractionDispatch* get_Dispatch()
		{
			return ((::Proto::NpcSpecialInteractionDispatch*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_DISPATCH_OFFSET))(this);
		}

		::System::Void set_Attraction(::Proto::NpcSpecialInteractionAttraction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionAttraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_ATTRACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSpecialInteractionQte* get_Qte()
		{
			return ((::Proto::NpcSpecialInteractionQte*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_QTE_OFFSET))(this);
		}

		::System::Void set_TodayCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_TODAYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InsectFight(::Proto::NpcSpecialInteractionInsectFight* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionInsectFight*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_INSECTFIGHT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcSpecialInteraction* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteraction*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_RandomGift(::Proto::NpcSpecialInteractionRandomGift* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionRandomGift*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_RANDOMGIFT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_PARSER_OFFSET))();
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Qte(::Proto::NpcSpecialInteractionQte* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQte*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_QTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Gem(::Proto::NpcSpecialInteractionGem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionGem*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_GEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DailyLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_DAILYLIMIT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Cost(::HYGProtoTool::ItemCostByFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCostByFilter*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_COST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Dispatch(::Proto::NpcSpecialInteractionDispatch* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionDispatch*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_DISPATCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialInteractionHatMerchant* get_HatMerchant()
		{
			return ((::Proto::NpcSpecialInteractionHatMerchant*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_HATMERCHANT_OFFSET))(this);
		}

		::System::UInt32 get_TodayCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_TODAYCOUNT_OFFSET))(this);
		}

		::Proto::NpcSpecialInteraction* Clone()
		{
			return ((::Proto::NpcSpecialInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_CLONE_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_HatMerchant(::Proto::NpcSpecialInteractionHatMerchant* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionHatMerchant*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_SET_HATMERCHANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::ItemCostByFilter* get_Cost()
		{
			return ((::HYGProtoTool::ItemCostByFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_COST_OFFSET))(this);
		}

		::Proto::NpcSpecialInteraction_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcSpecialInteraction_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_ID_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionGem* get_Gem()
		{
			return ((::Proto::NpcSpecialInteractionGem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_GEM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteraction*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteraction*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionAttraction* get_Attraction()
		{
			return ((::Proto::NpcSpecialInteractionAttraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTION_GET_ATTRACTION_OFFSET))(this);
		}
	};
}
