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

#define PROTO_NPCSPECIALINTERACTIONQUIZ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C89500)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C89B40)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C893F0)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C89590)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C89420)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C89A40)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C89CC0)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C89770)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_GET_LASTGAMETIME_OFFSET UNITYSDK_OFFSET(0x6C89AF0)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C89CE0)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_GET_QUIZID_OFFSET UNITYSDK_OFFSET(0x6C89B00)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C89220)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C89190)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C89680)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C89490)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C89510)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C89890)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C89C90)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_SET_LASTGAMETIME_OFFSET UNITYSDK_OFFSET(0x6C89D10)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_SET_QUIZID_OFFSET UNITYSDK_OFFSET(0x6C89CD0)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C89B10)
#define PROTO_NPCSPECIALINTERACTIONQUIZ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C894D0)
#define PROTO_NPCSPECIALINTERACTIONQUIZ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C89350)
#define PROTO_NPCSPECIALINTERACTIONQUIZ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C89200)
#define PROTO_NPCSPECIALINTERACTIONQUIZ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C891B0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionQuiz_TypeDefinitionIndex = 34058;

	class NpcSpecialInteractionQuiz : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionQuiz_TypeDefinitionIndex)->GetStaticField(0x11878, 2);
		}
		::System::UInt32 quizId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 lastGameTime_; // 0x28

		::System::Void _ctor(::Proto::NpcSpecialInteractionQuiz* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQuiz*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionQuiz* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQuiz*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcSpecialInteractionQuiz* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionQuiz*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionQuiz*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionQuiz*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSpecialInteractionQuiz* Clone()
		{
			return ((::Proto::NpcSpecialInteractionQuiz*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionQuiz* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQuiz*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_LastGameTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_GET_LASTGAMETIME_OFFSET))(this);
		}

		::System::UInt32 get_QuizId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_GET_QUIZID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionQuiz* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionQuiz*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_QuizId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_SET_QUIZID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionQuiz*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQuiz*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_GET_PARSER_OFFSET))();
		}

		::System::Void set_LastGameTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQUIZ_SET_LASTGAMETIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
