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

#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x707C9A0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x707BFE0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x707CBF0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_CLONE_OFFSET UNITYSDK_OFFSET(0x707BDB0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x707CB40)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x707C3E0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x707CD80)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_COMBO_OFFSET UNITYSDK_OFFSET(0x707CB30)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x707C9F0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_GOOD_OFFSET UNITYSDK_OFFSET(0x707CB10)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_HIGHEST_OFFSET UNITYSDK_OFFSET(0x707C3B0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_MISS_OFFSET UNITYSDK_OFFSET(0x707BD10)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x707BD20)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_PERFECT_OFFSET UNITYSDK_OFFSET(0x707C2F0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x707C3D0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x707C340)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x707BBE0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x707BE50)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x707BD60)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x707CC90)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x707C4B0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x707C9B0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_COMBO_OFFSET UNITYSDK_OFFSET(0x707CD90)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_GOOD_OFFSET UNITYSDK_OFFSET(0x707C3C0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_HIGHEST_OFFSET UNITYSDK_OFFSET(0x707CD70)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_MISS_OFFSET UNITYSDK_OFFSET(0x707CDA0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_PERFECT_OFFSET UNITYSDK_OFFSET(0x707CB20)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_SCORE_OFFSET UNITYSDK_OFFSET(0x707C300)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x707C310)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x707C970)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x707CDB0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x707BF80)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x707C390)

namespace Proto
{
	inline static constexpr unsigned int BehaviourRhythmSettleArgs_TypeDefinitionIndex = 35626;

	class BehaviourRhythmSettleArgs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourRhythmSettleArgs_TypeDefinitionIndex)->GetStaticField(0x1ACA0, 2);
		}
		::System::UInt32 perfect_; // 0x20
		::System::UInt32 good_; // 0x24
		::System::UInt32 score_; // 0x28
		::System::UInt32 highest_; // 0x2C
		::System::UInt32 miss_; // 0x30
		::System::UInt32 combo_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BehaviourRhythmSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Miss()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_MISS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourRhythmSettleArgs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourRhythmSettleArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BehaviourRhythmSettleArgs* Clone()
		{
			return ((::Proto::BehaviourRhythmSettleArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Perfect()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_PERFECT_OFFSET))(this);
		}

		::System::Void set_Score(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_SCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BehaviourRhythmSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Highest()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_HIGHEST_OFFSET))(this);
		}

		::System::Void set_Good(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_GOOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_SCORE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BehaviourRhythmSettleArgs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmSettleArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Good()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_GOOD_OFFSET))(this);
		}

		::System::Void set_Perfect(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_PERFECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Combo()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_GET_COMBO_OFFSET))(this);
		}

		static ::Proto::BehaviourRhythmSettleArgs* CreateInstance()
		{
			return ((::Proto::BehaviourRhythmSettleArgs*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourRhythmSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRhythmSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Highest(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_HIGHEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BehaviourRhythmSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourRhythmSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Combo(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_COMBO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Miss(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS_SET_MISS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
