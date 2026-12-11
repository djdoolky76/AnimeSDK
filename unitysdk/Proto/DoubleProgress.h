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

#define PROTO_DOUBLEPROGRESS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69E9FC0)
#define PROTO_DOUBLEPROGRESS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69E9E30)
#define PROTO_DOUBLEPROGRESS_CLEAR_OFFSET UNITYSDK_OFFSET(0x69EA500)
#define PROTO_DOUBLEPROGRESS_CLONE_OFFSET UNITYSDK_OFFSET(0x69EA5D0)
#define PROTO_DOUBLEPROGRESS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EA360)
#define PROTO_DOUBLEPROGRESS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69EA450)
#define PROTO_DOUBLEPROGRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x69EA2D0)
#define PROTO_DOUBLEPROGRESS_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x69EA9B0)
#define PROTO_DOUBLEPROGRESS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E9E60)
#define PROTO_DOUBLEPROGRESS_GET_GOAL_OFFSET UNITYSDK_OFFSET(0x69EA9C0)
#define PROTO_DOUBLEPROGRESS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69EA410)
#define PROTO_DOUBLEPROGRESS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69EA9D0)
#define PROTO_DOUBLEPROGRESS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EA170)
#define PROTO_DOUBLEPROGRESS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69EA700)
#define PROTO_DOUBLEPROGRESS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EA120)
#define PROTO_DOUBLEPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EA810)
#define PROTO_DOUBLEPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69E9FD0)
#define PROTO_DOUBLEPROGRESS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69EA590)
#define PROTO_DOUBLEPROGRESS_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x69E9F80)
#define PROTO_DOUBLEPROGRESS_SET_GOAL_OFFSET UNITYSDK_OFFSET(0x69EA350)
#define PROTO_DOUBLEPROGRESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69EA2A0)
#define PROTO_DOUBLEPROGRESS_WRITETO_OFFSET UNITYSDK_OFFSET(0x69E9F90)
#define PROTO_DOUBLEPROGRESS__CCTOR_OFFSET UNITYSDK_OFFSET(0x69EA8E0)
#define PROTO_DOUBLEPROGRESS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69EA330)
#define PROTO_DOUBLEPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x69EA2E0)

namespace Proto
{
	inline static constexpr unsigned int DoubleProgress_TypeDefinitionIndex = 32727;

	class DoubleProgress : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DoubleProgress_TypeDefinitionIndex)->GetStaticField(0x18798, 2);
		}
		::System::Double current_; // 0x20
		::System::Double goal_; // 0x28

		::System::Void _ctor(::Proto::DoubleProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DoubleProgress*))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Current(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_SET_CURRENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DoubleProgress*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DoubleProgress*&))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DoubleProgress* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DoubleProgress*))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Goal(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_SET_GOAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DoubleProgress* CreateInstance()
		{
			return ((::Proto::DoubleProgress*(*)())((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DoubleProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DoubleProgress*))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DoubleProgress* Clone()
		{
			return ((::Proto::DoubleProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DoubleProgress*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DoubleProgress*&))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Double get_Current()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_GET_CURRENT_OFFSET))(this);
		}

		::System::Double get_Goal()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_GET_GOAL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::DoubleProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DoubleProgress*))((::PBYTE)hIl2Cpp + PROTO_DOUBLEPROGRESS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
