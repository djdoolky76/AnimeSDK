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

#define PROTO_COUNTPROGRESS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73E4B70)
#define PROTO_COUNTPROGRESS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73E4800)
#define PROTO_COUNTPROGRESS_CLEAR_OFFSET UNITYSDK_OFFSET(0x73E4F60)
#define PROTO_COUNTPROGRESS_CLONE_OFFSET UNITYSDK_OFFSET(0x73E4970)
#define PROTO_COUNTPROGRESS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E5190)
#define PROTO_COUNTPROGRESS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73E4EB0)
#define PROTO_COUNTPROGRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x73E47F0)
#define PROTO_COUNTPROGRESS_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x73E4710)
#define PROTO_COUNTPROGRESS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E4B80)
#define PROTO_COUNTPROGRESS_GET_GOAL_OFFSET UNITYSDK_OFFSET(0x73E47A0)
#define PROTO_COUNTPROGRESS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73E47C0)
#define PROTO_COUNTPROGRESS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73E4FF0)
#define PROTO_COUNTPROGRESS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E4E90)
#define PROTO_COUNTPROGRESS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73E4A50)
#define PROTO_COUNTPROGRESS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E4E50)
#define PROTO_COUNTPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E4720)
#define PROTO_COUNTPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73E4CA0)
#define PROTO_COUNTPROGRESS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E5130)
#define PROTO_COUNTPROGRESS_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x73E47B0)
#define PROTO_COUNTPROGRESS_SET_GOAL_OFFSET UNITYSDK_OFFSET(0x73E5120)
#define PROTO_COUNTPROGRESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73E5160)
#define PROTO_COUNTPROGRESS_WRITETO_OFFSET UNITYSDK_OFFSET(0x73E4B40)
#define PROTO_COUNTPROGRESS__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E5200)
#define PROTO_COUNTPROGRESS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73E4950)
#define PROTO_COUNTPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x73E4900)

namespace Proto
{
	inline static constexpr unsigned int CountProgress_TypeDefinitionIndex = 37265;

	class CountProgress : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountProgress_TypeDefinitionIndex)->GetStaticField(0x1DCF8, 2);
		}
		::System::UInt32 current_; // 0x20
		::System::UInt32 goal_; // 0x24

		::System::Void _ctor(::Proto::CountProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS__CCTOR_OFFSET))();
		}

		::System::UInt32 get_Current()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_GET_CURRENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Goal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_GET_GOAL_OFFSET))(this);
		}

		::System::Void set_Current(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_SET_CURRENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CountProgress* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CountProgress* Clone()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CountProgress*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CountProgress*&))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::CountProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CountProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Goal(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_SET_GOAL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CountProgress* CreateInstance()
		{
			return ((::Proto::CountProgress*(*)())((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CountProgress*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*&))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COUNTPROGRESS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
