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

#define PROTO_BEHAVIOURPERCEPTIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65E7E90)
#define PROTO_BEHAVIOURPERCEPTIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65E8520)
#define PROTO_BEHAVIOURPERCEPTIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65E7F40)
#define PROTO_BEHAVIOURPERCEPTIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65E8370)
#define PROTO_BEHAVIOURPERCEPTIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E7D60)
#define PROTO_BEHAVIOURPERCEPTIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65E7EA0)
#define PROTO_BEHAVIOURPERCEPTIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E8510)
#define PROTO_BEHAVIOURPERCEPTIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E8010)
#define PROTO_BEHAVIOURPERCEPTIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65E8700)
#define PROTO_BEHAVIOURPERCEPTIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65E8500)
#define PROTO_BEHAVIOURPERCEPTIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65E8240)
#define PROTO_BEHAVIOURPERCEPTIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E8130)
#define PROTO_BEHAVIOURPERCEPTIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65E8140)
#define PROTO_BEHAVIOURPERCEPTIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E7E10)
#define PROTO_BEHAVIOURPERCEPTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E8740)
#define PROTO_BEHAVIOURPERCEPTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65E85B0)
#define PROTO_BEHAVIOURPERCEPTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E7FD0)
#define PROTO_BEHAVIOURPERCEPTIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65E85A0)
#define PROTO_BEHAVIOURPERCEPTIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65E84D0)
#define PROTO_BEHAVIOURPERCEPTIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65E7E60)
#define PROTO_BEHAVIOURPERCEPTIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65E7C70)
#define PROTO_BEHAVIOURPERCEPTIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65E8490)
#define PROTO_BEHAVIOURPERCEPTIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65E7D40)

namespace Proto
{
	inline static constexpr unsigned int BehaviourPerceptionRsp_TypeDefinitionIndex = 30574;

	class BehaviourPerceptionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourPerceptionRsp_TypeDefinitionIndex)->GetStaticField(0x15CA8, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BehaviourPerceptionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionRsp*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BehaviourPerceptionRsp* CreateInstance()
		{
			return ((::Proto::BehaviourPerceptionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourPerceptionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionRsp*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BehaviourPerceptionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionRsp*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BehaviourPerceptionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionRsp*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BehaviourPerceptionRsp* Clone()
		{
			return ((::Proto::BehaviourPerceptionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BehaviourPerceptionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourPerceptionRsp*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourPerceptionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourPerceptionRsp*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
