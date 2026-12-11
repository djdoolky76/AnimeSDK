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

#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81B89F0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81B8DA0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CLEAR_OFFSET UNITYSDK_OFFSET(0x81B8A20)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CLONE_OFFSET UNITYSDK_OFFSET(0x81B9330)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81B8CC0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81B8AB0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B8A00)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B8B80)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81B8C90)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_GET_STACKDELTAPERTRIGGER_OFFSET UNITYSDK_OFFSET(0x81B92D0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81B92E0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81B8F20)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81B9050)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81B8D50)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81B8EC0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81B9150)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B8B50)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_SET_STACKDELTAPERTRIGGER_OFFSET UNITYSDK_OFFSET(0x81B8A10)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81B92A0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_WRITETO_OFFSET UNITYSDK_OFFSET(0x81B8C40)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED__CCTOR_OFFSET UNITYSDK_OFFSET(0x81B8E20)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81B92F0)
#define PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED__CTOR_OFFSET UNITYSDK_OFFSET(0x81B8C70)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectConsumeStackOnEffectTriggered_TypeDefinitionIndex = 28103;

	class BuffEffectConsumeStackOnEffectTriggered : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectConsumeStackOnEffectTriggered_TypeDefinitionIndex)->GetStaticField(0x1E298, 2);
		}
		::System::Int32 stackDeltaPerTrigger_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BuffEffectConsumeStackOnEffectTriggered* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectConsumeStackOnEffectTriggered*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BuffEffectConsumeStackOnEffectTriggered* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffEffectConsumeStackOnEffectTriggered*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StackDeltaPerTrigger(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_SET_STACKDELTAPERTRIGGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::BuffEffectConsumeStackOnEffectTriggered* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectConsumeStackOnEffectTriggered*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_GET_PARSER_OFFSET))();
		}

		static ::Proto::BuffEffectConsumeStackOnEffectTriggered* CreateInstance()
		{
			return ((::Proto::BuffEffectConsumeStackOnEffectTriggered*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BuffEffectConsumeStackOnEffectTriggered*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectConsumeStackOnEffectTriggered*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_StackDeltaPerTrigger()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_GET_STACKDELTAPERTRIGGER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BuffEffectConsumeStackOnEffectTriggered* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectConsumeStackOnEffectTriggered*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BuffEffectConsumeStackOnEffectTriggered*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffEffectConsumeStackOnEffectTriggered*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BuffEffectConsumeStackOnEffectTriggered* Clone()
		{
			return ((::Proto::BuffEffectConsumeStackOnEffectTriggered*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTCONSUMESTACKONEFFECTTRIGGERED_CLONE_OFFSET))(this);
		}
	};
}
