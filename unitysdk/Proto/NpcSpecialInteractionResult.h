#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialInteractionResult_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialInteractionResult_Types_GemResult; }
namespace Proto { class NpcSpecialInteractionResult_Types_InsectFightResult; }
namespace Proto { class NpcSpecialInteractionResult_Types_QteResult; }
namespace Proto { class NpcSpecialInteractionResult_Types_QuizResult; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F86970)
#define PROTO_NPCSPECIALINTERACTIONRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F86980)
#define PROTO_NPCSPECIALINTERACTIONRESULT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6F862F0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F853A0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x6F86550)
#define PROTO_NPCSPECIALINTERACTIONRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F84F00)
#define PROTO_NPCSPECIALINTERACTIONRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F85000)
#define PROTO_NPCSPECIALINTERACTIONRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F86930)
#define PROTO_NPCSPECIALINTERACTIONRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F86300)
#define PROTO_NPCSPECIALINTERACTIONRESULT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6F865E0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_GET_GEM_OFFSET UNITYSDK_OFFSET(0x6F84D00)
#define PROTO_NPCSPECIALINTERACTIONRESULT_GET_INSECTFIGHT_OFFSET UNITYSDK_OFFSET(0x6F84A50)
#define PROTO_NPCSPECIALINTERACTIONRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F856D0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_GET_QTE_OFFSET UNITYSDK_OFFSET(0x6F84E10)
#define PROTO_NPCSPECIALINTERACTIONRESULT_GET_QUIZ_OFFSET UNITYSDK_OFFSET(0x6F84BF0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F86420)
#define PROTO_NPCSPECIALINTERACTIONRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F85780)
#define PROTO_NPCSPECIALINTERACTIONRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F85710)
#define PROTO_NPCSPECIALINTERACTIONRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F84FB0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F86BB0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F866C0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F87030)
#define PROTO_NPCSPECIALINTERACTIONRESULT_SET_GEM_OFFSET UNITYSDK_OFFSET(0x6F84DF0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_SET_INSECTFIGHT_OFFSET UNITYSDK_OFFSET(0x6F84BD0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_SET_QTE_OFFSET UNITYSDK_OFFSET(0x6F84EE0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_SET_QUIZ_OFFSET UNITYSDK_OFFSET(0x6F84CE0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F86900)
#define PROTO_NPCSPECIALINTERACTIONRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F86940)
#define PROTO_NPCSPECIALINTERACTIONRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F865F0)
#define PROTO_NPCSPECIALINTERACTIONRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F84A30)
#define PROTO_NPCSPECIALINTERACTIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x6F84670)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionResult_TypeDefinitionIndex = 35079;

	class NpcSpecialInteractionResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionResult_TypeDefinitionIndex)->GetStaticField(0x13CA0, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::NpcSpecialInteractionResult_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::Proto::NpcSpecialInteractionResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT__CCTOR_OFFSET))();
		}

		static ::Proto::NpcSpecialInteractionResult* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionResult*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Qte(::Proto::NpcSpecialInteractionResult_Types_QteResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_QteResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_SET_QTE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialInteractionResult_Types_GemResult* get_Gem()
		{
			return ((::Proto::NpcSpecialInteractionResult_Types_GemResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_GET_GEM_OFFSET))(this);
		}

		::System::Void set_Gem(::Proto::NpcSpecialInteractionResult_Types_GemResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_GemResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_SET_GEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_CLEARDETAIL_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionResult_Types_QteResult* get_Qte()
		{
			return ((::Proto::NpcSpecialInteractionResult_Types_QteResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_GET_QTE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSpecialInteractionResult* Clone()
		{
			return ((::Proto::NpcSpecialInteractionResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_CLONE_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionResult_Types_QuizResult* get_Quiz()
		{
			return ((::Proto::NpcSpecialInteractionResult_Types_QuizResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_GET_QUIZ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcSpecialInteractionResult_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcSpecialInteractionResult_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_Quiz(::Proto::NpcSpecialInteractionResult_Types_QuizResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_QuizResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_SET_QUIZ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialInteractionResult_Types_InsectFightResult* get_InsectFight()
		{
			return ((::Proto::NpcSpecialInteractionResult_Types_InsectFightResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_GET_INSECTFIGHT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_InsectFight(::Proto::NpcSpecialInteractionResult_Types_InsectFightResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_InsectFightResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_SET_INSECTFIGHT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
