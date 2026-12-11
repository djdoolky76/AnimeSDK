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

#define PROTO_UPDATEBEHAVIOURARGSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x630D030)
#define PROTO_UPDATEBEHAVIOURARGSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x630D040)
#define PROTO_UPDATEBEHAVIOURARGSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x630D9A0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x630D1A0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x630CEC0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x630D5D0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x630DAF0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_GET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x630DA40)
#define PROTO_UPDATEBEHAVIOURARGSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630D4B0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x630DA80)
#define PROTO_UPDATEBEHAVIOURARGSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x630CE90)
#define PROTO_UPDATEBEHAVIOURARGSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x630D340)
#define PROTO_UPDATEBEHAVIOURARGSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x630CEA0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x630D230)
#define PROTO_UPDATEBEHAVIOURARGSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x630CF70)
#define PROTO_UPDATEBEHAVIOURARGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x630D910)
#define PROTO_UPDATEBEHAVIOURARGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x630D680)
#define PROTO_UPDATEBEHAVIOURARGSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630D470)
#define PROTO_UPDATEBEHAVIOURARGSRSP_SET_BEHAVIOURID_OFFSET UNITYSDK_OFFSET(0x630D990)
#define PROTO_UPDATEBEHAVIOURARGSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x630DB00)
#define PROTO_UPDATEBEHAVIOURARGSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x630DAC0)
#define PROTO_UPDATEBEHAVIOURARGSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x630DA50)
#define PROTO_UPDATEBEHAVIOURARGSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x630D840)
#define PROTO_UPDATEBEHAVIOURARGSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x630CFC0)
#define PROTO_UPDATEBEHAVIOURARGSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x630CFE0)

namespace Proto
{
	inline static constexpr unsigned int UpdateBehaviourArgsRsp_TypeDefinitionIndex = 28935;

	class UpdateBehaviourArgsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateBehaviourArgsRsp_TypeDefinitionIndex)->GetStaticField(0x12B60, 2);
		}
		::System::UInt64 behaviourId_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::UpdateBehaviourArgsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UpdateBehaviourArgsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateBehaviourArgsRsp* CreateInstance()
		{
			return ((::Proto::UpdateBehaviourArgsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateBehaviourArgsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateBehaviourArgsRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::UpdateBehaviourArgsRsp* Clone()
		{
			return ((::Proto::UpdateBehaviourArgsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateBehaviourArgsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BehaviourId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_SET_BEHAVIOURID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateBehaviourArgsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_BehaviourId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_GET_BEHAVIOURID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateBehaviourArgsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateBehaviourArgsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
