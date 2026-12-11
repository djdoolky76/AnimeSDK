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

#define PROTO_ROLLDICERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80DAFA0)
#define PROTO_ROLLDICERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80DB840)
#define PROTO_ROLLDICERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80DAEE0)
#define PROTO_ROLLDICERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80DB0D0)
#define PROTO_ROLLDICERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80DAFB0)
#define PROTO_ROLLDICERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80DAD50)
#define PROTO_ROLLDICERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80DB7F0)
#define PROTO_ROLLDICERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80DAAF0)
#define PROTO_ROLLDICERSP_GET_DICEPOINTS_OFFSET UNITYSDK_OFFSET(0x80DAE10)
#define PROTO_ROLLDICERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80DB800)
#define PROTO_ROLLDICERSP_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x80DBAB0)
#define PROTO_ROLLDICERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80DBAC0)
#define PROTO_ROLLDICERSP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x80DB560)
#define PROTO_ROLLDICERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80DB6A0)
#define PROTO_ROLLDICERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80DB570)
#define PROTO_ROLLDICERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80DAC30)
#define PROTO_ROLLDICERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80DB060)
#define PROTO_ROLLDICERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80DAE20)
#define PROTO_ROLLDICERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80DB200)
#define PROTO_ROLLDICERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80DB6E0)
#define PROTO_ROLLDICERSP_SET_DICEPOINTS_OFFSET UNITYSDK_OFFSET(0x80DBAD0)
#define PROTO_ROLLDICERSP_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x80DAC10)
#define PROTO_ROLLDICERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80DAC20)
#define PROTO_ROLLDICERSP_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x80DAED0)
#define PROTO_ROLLDICERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80DB1D0)
#define PROTO_ROLLDICERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80DAF70)
#define PROTO_ROLLDICERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80DB720)
#define PROTO_ROLLDICERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80DB0B0)
#define PROTO_ROLLDICERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80DB170)

namespace Proto
{
	inline static constexpr unsigned int RollDiceRsp_TypeDefinitionIndex = 40725;

	class RollDiceRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RollDiceRsp_TypeDefinitionIndex)->GetStaticField(0x1B280, 2);
		}
		::System::UInt32 dicePoints_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt64 targetGuid_; // 0x28
		::System::UInt32 randomSeed_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RollDiceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceRsp*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RandomSeed(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_SET_RANDOMSEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RollDiceRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceRsp*&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_DicePoints()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_GET_DICEPOINTS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RollDiceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceRsp*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::RollDiceRsp* CreateInstance()
		{
			return ((::Proto::RollDiceRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::RollDiceRsp* Clone()
		{
			return ((::Proto::RollDiceRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::RollDiceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RollDiceRsp*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::RollDiceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RollDiceRsp*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RollDiceRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RollDiceRsp*&))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_RandomSeed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_GET_RANDOMSEED_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DicePoints(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROLLDICERSP_SET_DICEPOINTS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
