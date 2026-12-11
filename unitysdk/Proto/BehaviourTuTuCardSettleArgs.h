#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourTuTuCardSettleArgs_Types_Result.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7233FC0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7233D00)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7233C70)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CLONE_OFFSET UNITYSDK_OFFSET(0x7233800)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7233D90)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7233BD0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7233FD0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7233A60)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7233B90)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x72337F0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7234130)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7233EB0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7233920)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7233E40)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72340A0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7233FE0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7234260)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x7233B80)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7234100)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7233F90)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7233EC0)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7233E90)
#define PROTO_BEHAVIOURTUTUCARDSETTLEARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x7233A20)

namespace Proto
{
	inline static constexpr unsigned int BehaviourTuTuCardSettleArgs_TypeDefinitionIndex = 36639;

	class BehaviourTuTuCardSettleArgs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourTuTuCardSettleArgs_TypeDefinitionIndex)->GetStaticField(0x1ACB0, 2);
		}
		::Proto::BehaviourTuTuCardSettleArgs_Types_Result result_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BehaviourTuTuCardSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourTuTuCardSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS__CTOR_1_OFFSET))(this);
		}

		::Proto::BehaviourTuTuCardSettleArgs_Types_Result get_Result()
		{
			return ((::Proto::BehaviourTuTuCardSettleArgs_Types_Result(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_GET_RESULT_OFFSET))(this);
		}

		::Proto::BehaviourTuTuCardSettleArgs* Clone()
		{
			return ((::Proto::BehaviourTuTuCardSettleArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Result(::Proto::BehaviourTuTuCardSettleArgs_Types_Result E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourTuTuCardSettleArgs_Types_Result))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourTuTuCardSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourTuTuCardSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::BehaviourTuTuCardSettleArgs* CreateInstance()
		{
			return ((::Proto::BehaviourTuTuCardSettleArgs*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::BehaviourTuTuCardSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourTuTuCardSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BehaviourTuTuCardSettleArgs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourTuTuCardSettleArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourTuTuCardSettleArgs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourTuTuCardSettleArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BehaviourTuTuCardSettleArgs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourTuTuCardSettleArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURTUTUCARDSETTLEARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
