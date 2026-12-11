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

#define PROTO_BUFFEFFECTENFORCEDMINING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7259B10)
#define PROTO_BUFFEFFECTENFORCEDMINING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7259A60)
#define PROTO_BUFFEFFECTENFORCEDMINING_CLEAR_OFFSET UNITYSDK_OFFSET(0x7259D30)
#define PROTO_BUFFEFFECTENFORCEDMINING_CLONE_OFFSET UNITYSDK_OFFSET(0x7259DC0)
#define PROTO_BUFFEFFECTENFORCEDMINING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x725A2A0)
#define PROTO_BUFFEFFECTENFORCEDMINING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7259C90)
#define PROTO_BUFFEFFECTENFORCEDMINING_EQUALS_OFFSET UNITYSDK_OFFSET(0x725A200)
#define PROTO_BUFFEFFECTENFORCEDMINING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x725A090)
#define PROTO_BUFFEFFECTENFORCEDMINING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x725A270)
#define PROTO_BUFFEFFECTENFORCEDMINING_GET_STAMINACOSTPERDROP_OFFSET UNITYSDK_OFFSET(0x725A210)
#define PROTO_BUFFEFFECTENFORCEDMINING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x725A330)
#define PROTO_BUFFEFFECTENFORCEDMINING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x725A1F0)
#define PROTO_BUFFEFFECTENFORCEDMINING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7259EC0)
#define PROTO_BUFFEFFECTENFORCEDMINING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x725A220)
#define PROTO_BUFFEFFECTENFORCEDMINING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x725A000)
#define PROTO_BUFFEFFECTENFORCEDMINING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7259B20)
#define PROTO_BUFFEFFECTENFORCEDMINING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x725A060)
#define PROTO_BUFFEFFECTENFORCEDMINING_SET_STAMINACOSTPERDROP_OFFSET UNITYSDK_OFFSET(0x7259C60)
#define PROTO_BUFFEFFECTENFORCEDMINING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7259C30)
#define PROTO_BUFFEFFECTENFORCEDMINING_WRITETO_OFFSET UNITYSDK_OFFSET(0x7259AE0)
#define PROTO_BUFFEFFECTENFORCEDMINING__CCTOR_OFFSET UNITYSDK_OFFSET(0x725A150)
#define PROTO_BUFFEFFECTENFORCEDMINING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7259FC0)
#define PROTO_BUFFEFFECTENFORCEDMINING__CTOR_OFFSET UNITYSDK_OFFSET(0x7259C70)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectEnforcedMining_TypeDefinitionIndex = 36723;

	class BuffEffectEnforcedMining : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectEnforcedMining_TypeDefinitionIndex)->GetStaticField(0x1D4C8, 2);
		}
		::System::UInt32 staminaCostPerDrop_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BuffEffectEnforcedMining* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_TOSTRING_OFFSET))(this);
		}

		::System::Void set_StaminaCostPerDrop(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_SET_STAMINACOSTPERDROP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BuffEffectEnforcedMining* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BuffEffectEnforcedMining* Clone()
		{
			return ((::Proto::BuffEffectEnforcedMining*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::BuffEffectEnforcedMining* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BuffEffectEnforcedMining* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StaminaCostPerDrop()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_GET_STAMINACOSTPERDROP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BuffEffectEnforcedMining*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffEffectEnforcedMining*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_GET_PARSER_OFFSET))();
		}

		static ::Proto::BuffEffectEnforcedMining* CreateInstance()
		{
			return ((::Proto::BuffEffectEnforcedMining*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BuffEffectEnforcedMining*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedMining*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDMINING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
