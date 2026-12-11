#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Condition_Types_ConditionParam_ParaOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CONDITION_TYPES_CONDITIONPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6774EF0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6775720)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_CLEARPARA_OFFSET UNITYSDK_OFFSET(0x67753C0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6774C40)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x67747E0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6774CE0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6774B90)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x67753D0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6774E10)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_FLOATPARA_OFFSET UNITYSDK_OFFSET(0x67751B0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_INTPARA_OFFSET UNITYSDK_OFFSET(0x67750C0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_PARACASE_OFFSET UNITYSDK_OFFSET(0x67753B0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6774DE0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_UINTPARA_OFFSET UNITYSDK_OFFSET(0x6774FD0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6775980)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67758D0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67752A0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6774D70)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6775AB0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6775440)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6774EC0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_SET_FLOATPARA_OFFSET UNITYSDK_OFFSET(0x6775270)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_SET_INTPARA_OFFSET UNITYSDK_OFFSET(0x6775180)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_SET_UINTPARA_OFFSET UNITYSDK_OFFSET(0x6775090)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67753E0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6775410)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6775BB0)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6774F00)
#define PROTO_CONDITION_TYPES_CONDITIONPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x6774DC0)

namespace Proto
{
	inline static constexpr unsigned int Condition_Types_ConditionParam_TypeDefinitionIndex = 31499;

	class Condition_Types_ConditionParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Condition_Types_ConditionParam_TypeDefinitionIndex)->GetStaticField(0x12618, 2);
		}
		::System::Object* para_; // 0x20
		::Proto::Condition_Types_ConditionParam_ParaOneofCase paraCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Condition_Types_ConditionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition_Types_ConditionParam*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::Condition_Types_ConditionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition_Types_ConditionParam*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::Condition_Types_ConditionParam* CreateInstance()
		{
			return ((::Proto::Condition_Types_ConditionParam*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::Condition_Types_ConditionParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Condition_Types_ConditionParam*&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Condition_Types_ConditionParam* Clone()
		{
			return ((::Proto::Condition_Types_ConditionParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Condition_Types_ConditionParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition_Types_ConditionParam*&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_UintPara()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_UINTPARA_OFFSET))(this);
		}

		::System::Void set_UintPara(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_SET_UINTPARA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_IntPara()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_INTPARA_OFFSET))(this);
		}

		::System::Void set_IntPara(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_SET_INTPARA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_FloatPara()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_FLOATPARA_OFFSET))(this);
		}

		::System::Void set_FloatPara(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_SET_FLOATPARA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Condition_Types_ConditionParam_ParaOneofCase get_ParaCase()
		{
			return ((::Proto::Condition_Types_ConditionParam_ParaOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_GET_PARACASE_OFFSET))(this);
		}

		::System::Void ClearPara()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_CLEARPARA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Condition_Types_ConditionParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Condition_Types_ConditionParam*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::Condition_Types_ConditionParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition_Types_ConditionParam*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TYPES_CONDITIONPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
