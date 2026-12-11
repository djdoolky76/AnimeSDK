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

#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67BA410)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67B9B30)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x67B98C0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CLONE_OFFSET UNITYSDK_OFFSET(0x67B9E50)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BA450)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67B9A70)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x67BA420)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_COMBO_OFFSET UNITYSDK_OFFSET(0x67B9630)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B94C0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_GOOD_OFFSET UNITYSDK_OFFSET(0x67B95E0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_MISS_OFFSET UNITYSDK_OFFSET(0x67B9E00)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67B9E10)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_PERFECT_OFFSET UNITYSDK_OFFSET(0x67BA550)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x67BA440)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67B9DC0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B9790)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67B9950)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BA3C0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B96C0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67B9EF0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B9480)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_COMBO_OFFSET UNITYSDK_OFFSET(0x67BA510)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_GOOD_OFFSET UNITYSDK_OFFSET(0x67BA500)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_MISS_OFFSET UNITYSDK_OFFSET(0x67B95F0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_PERFECT_OFFSET UNITYSDK_OFFSET(0x67BA430)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_SCORE_OFFSET UNITYSDK_OFFSET(0x67B9470)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67B9600)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x67BA520)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x67BA2F0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67B96A0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x67B9640)

namespace Proto
{
	inline static constexpr unsigned int BehaviourRhythmProgressArgs_TypeDefinitionIndex = 26492;

	class BehaviourRhythmProgressArgs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourRhythmProgressArgs_TypeDefinitionIndex)->GetStaticField(0x16F08, 2);
		}
		::System::UInt32 miss_; // 0x20
		::System::UInt32 combo_; // 0x24
		::System::UInt32 perfect_; // 0x28
		::System::UInt32 good_; // 0x2C
		::System::UInt32 score_; // 0x30

		::System::Void _ctor(::Proto::BehaviourRhythmProgressArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmProgressArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS__CCTOR_OFFSET))();
		}

		::System::Void set_Score(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_SCORE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Good()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_GOOD_OFFSET))(this);
		}

		::System::Void set_Miss(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_MISS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Combo()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_COMBO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::BehaviourRhythmProgressArgs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmProgressArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BehaviourRhythmProgressArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmProgressArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Miss()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_MISS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourRhythmProgressArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmProgressArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_PARSER_OFFSET))();
		}

		::Proto::BehaviourRhythmProgressArgs* Clone()
		{
			return ((::Proto::BehaviourRhythmProgressArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourRhythmProgressArgs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourRhythmProgressArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BehaviourRhythmProgressArgs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourRhythmProgressArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Perfect(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_PERFECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_SCORE_OFFSET))(this);
		}

		static ::Proto::BehaviourRhythmProgressArgs* CreateInstance()
		{
			return ((::Proto::BehaviourRhythmProgressArgs*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Good(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_GOOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Combo(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_SET_COMBO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Perfect()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS_GET_PERFECT_OFFSET))(this);
		}
	};
}
