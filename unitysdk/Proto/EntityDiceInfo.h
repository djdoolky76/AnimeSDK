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

#define PROTO_ENTITYDICEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E457E0)
#define PROTO_ENTITYDICEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E45AB0)
#define PROTO_ENTITYDICEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E457F0)
#define PROTO_ENTITYDICEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7E453E0)
#define PROTO_ENTITYDICEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E45C10)
#define PROTO_ENTITYDICEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E45A00)
#define PROTO_ENTITYDICEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E453D0)
#define PROTO_ENTITYDICEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E458B0)
#define PROTO_ENTITYDICEINFO_GET_DICEPOINTS_OFFSET UNITYSDK_OFFSET(0x7E453C0)
#define PROTO_ENTITYDICEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E45BB0)
#define PROTO_ENTITYDICEINFO_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x7E45CC0)
#define PROTO_ENTITYDICEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E45CA0)
#define PROTO_ENTITYDICEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E455E0)
#define PROTO_ENTITYDICEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E45450)
#define PROTO_ENTITYDICEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E452F0)
#define PROTO_ENTITYDICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E45560)
#define PROTO_ENTITYDICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E45140)
#define PROTO_ENTITYDICEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E45BE0)
#define PROTO_ENTITYDICEINFO_SET_DICEPOINTS_OFFSET UNITYSDK_OFFSET(0x7E45CD0)
#define PROTO_ENTITYDICEINFO_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x7E45340)
#define PROTO_ENTITYDICEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E45880)
#define PROTO_ENTITYDICEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E459D0)
#define PROTO_ENTITYDICEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E45710)
#define PROTO_ENTITYDICEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E453A0)
#define PROTO_ENTITYDICEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7E45350)

namespace Proto
{
	inline static constexpr unsigned int EntityDiceInfo_TypeDefinitionIndex = 27359;

	class EntityDiceInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityDiceInfo_TypeDefinitionIndex)->GetStaticField(0x1ED30, 2);
		}
		::System::UInt32 randomSeed_; // 0x20
		::System::UInt32 dicePoints_; // 0x24

		::System::Void _ctor(::Proto::EntityDiceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDiceInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityDiceInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityDiceInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_RandomSeed(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_SET_RANDOMSEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DicePoints()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_GET_DICEPOINTS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityDiceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityDiceInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntityDiceInfo* Clone()
		{
			return ((::Proto::EntityDiceInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityDiceInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDiceInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::EntityDiceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDiceInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::EntityDiceInfo* CreateInstance()
		{
			return ((::Proto::EntityDiceInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::EntityDiceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDiceInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RandomSeed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_GET_RANDOMSEED_OFFSET))(this);
		}

		::System::Void set_DicePoints(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYDICEINFO_SET_DICEPOINTS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
