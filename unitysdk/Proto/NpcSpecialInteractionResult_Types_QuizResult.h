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

#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F87C30)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F87FB0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F879D0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x6F84C50)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F85F40)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F87920)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F87DE0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_CORRECTANSWERID_OFFSET UNITYSDK_OFFSET(0x6F87DC0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F87B10)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_ISCORRECT_OFFSET UNITYSDK_OFFSET(0x6F87DA0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F87AD0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F88030)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F85FF0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F87C90)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F87A60)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F88160)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F87E50)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F87BF0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_SET_CORRECTANSWERID_OFFSET UNITYSDK_OFFSET(0x6F87DD0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_SET_ISCORRECT_OFFSET UNITYSDK_OFFSET(0x6F87DB0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F87DF0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F87E20)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F881E0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F87C40)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x6F87AB0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionResult_Types_QuizResult_TypeDefinitionIndex = 35071;

	class NpcSpecialInteractionResult_Types_QuizResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionResult_Types_QuizResult_TypeDefinitionIndex)->GetStaticField(0x13CD8, 2);
		}
		::System::Boolean isCorrect_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 correctAnswerId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionResult_Types_QuizResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_QuizResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionResult_Types_QuizResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_QuizResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcSpecialInteractionResult_Types_QuizResult* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionResult_Types_QuizResult*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionResult_Types_QuizResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionResult_Types_QuizResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionResult_Types_QuizResult* Clone()
		{
			return ((::Proto::NpcSpecialInteractionResult_Types_QuizResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionResult_Types_QuizResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_QuizResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsCorrect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_ISCORRECT_OFFSET))(this);
		}

		::System::Void set_IsCorrect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_SET_ISCORRECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CorrectAnswerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_GET_CORRECTANSWERID_OFFSET))(this);
		}

		::System::Void set_CorrectAnswerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_SET_CORRECTANSWERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionResult_Types_QuizResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_QuizResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionResult_Types_QuizResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionResult_Types_QuizResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
