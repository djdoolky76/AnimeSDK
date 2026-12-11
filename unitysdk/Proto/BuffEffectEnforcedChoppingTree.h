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

#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4BBB0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D4B760)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D4B940)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CLONE_OFFSET UNITYSDK_OFFSET(0x6D4B410)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4BAC0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D4B800)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D4B9E0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4BD20)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D4BA00)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_GET_STAMINACOSTPERDROP_OFFSET UNITYSDK_OFFSET(0x6D4B9D0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D4BBF0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4BA80)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D4B510)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4BA30)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4BB50)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4B650)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4BDE0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_SET_STAMINACOSTPERDROP_OFFSET UNITYSDK_OFFSET(0x6D4B9F0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D4BA90)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D4BBC0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D4B8A0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D4B7E0)
#define PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x6D4B610)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectEnforcedChoppingTree_TypeDefinitionIndex = 34485;

	class BuffEffectEnforcedChoppingTree : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectEnforcedChoppingTree_TypeDefinitionIndex)->GetStaticField(0x1AC10, 2);
		}
		::System::UInt32 staminaCostPerDrop_; // 0x20

		::System::Void _ctor(::Proto::BuffEffectEnforcedChoppingTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE__CTOR_1_OFFSET))(this);
		}

		::Proto::BuffEffectEnforcedChoppingTree* Clone()
		{
			return ((::Proto::BuffEffectEnforcedChoppingTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BuffEffectEnforcedChoppingTree*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::BuffEffectEnforcedChoppingTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StaminaCostPerDrop()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_GET_STAMINACOSTPERDROP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BuffEffectEnforcedChoppingTree* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StaminaCostPerDrop(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_SET_STAMINACOSTPERDROP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BuffEffectEnforcedChoppingTree*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffEffectEnforcedChoppingTree*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::BuffEffectEnforcedChoppingTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectEnforcedChoppingTree*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_TOSTRING_OFFSET))(this);
		}

		static ::Proto::BuffEffectEnforcedChoppingTree* CreateInstance()
		{
			return ((::Proto::BuffEffectEnforcedChoppingTree*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTENFORCEDCHOPPINGTREE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
