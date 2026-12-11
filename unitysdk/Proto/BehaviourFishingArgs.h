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

#define PROTO_BEHAVIOURFISHINGARGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6536240)
#define PROTO_BEHAVIOURFISHINGARGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6536880)
#define PROTO_BEHAVIOURFISHINGARGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6536480)
#define PROTO_BEHAVIOURFISHINGARGS_CLONE_OFFSET UNITYSDK_OFFSET(0x6536B40)
#define PROTO_BEHAVIOURFISHINGARGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6536640)
#define PROTO_BEHAVIOURFISHINGARGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6536560)
#define PROTO_BEHAVIOURFISHINGARGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6536510)
#define PROTO_BEHAVIOURFISHINGARGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6536250)
#define PROTO_BEHAVIOURFISHINGARGS_GET_FISHCONFIGID_OFFSET UNITYSDK_OFFSET(0x6536550)
#define PROTO_BEHAVIOURFISHINGARGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6536600)
#define PROTO_BEHAVIOURFISHINGARGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6536A10)
#define PROTO_BEHAVIOURFISHINGARGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6536700)
#define PROTO_BEHAVIOURFISHINGARGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6536710)
#define PROTO_BEHAVIOURFISHINGARGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6536370)
#define PROTO_BEHAVIOURFISHINGARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6536400)
#define PROTO_BEHAVIOURFISHINGARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6536900)
#define PROTO_BEHAVIOURFISHINGARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65363C0)
#define PROTO_BEHAVIOURFISHINGARGS_SET_FISHCONFIGID_OFFSET UNITYSDK_OFFSET(0x65366F0)
#define PROTO_BEHAVIOURFISHINGARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6536810)
#define PROTO_BEHAVIOURFISHINGARGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6536520)
#define PROTO_BEHAVIOURFISHINGARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6536C60)
#define PROTO_BEHAVIOURFISHINGARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6536840)
#define PROTO_BEHAVIOURFISHINGARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6536460)

namespace Proto
{
	inline static constexpr unsigned int BehaviourFishingArgs_TypeDefinitionIndex = 30130;

	class BehaviourFishingArgs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourFishingArgs_TypeDefinitionIndex)->GetStaticField(0x14E10, 2);
		}
		::System::UInt32 fishConfigId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BehaviourFishingArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourFishingArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourFishingArgs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourFishingArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BehaviourFishingArgs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourFishingArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FishConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_GET_FISHCONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourFishingArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourFishingArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_GET_PARSER_OFFSET))();
		}

		static ::Proto::BehaviourFishingArgs* CreateInstance()
		{
			return ((::Proto::BehaviourFishingArgs*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FishConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_SET_FISHCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::BehaviourFishingArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourFishingArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BehaviourFishingArgs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourFishingArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BehaviourFishingArgs* Clone()
		{
			return ((::Proto::BehaviourFishingArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURFISHINGARGS_CLONE_OFFSET))(this);
		}
	};
}
