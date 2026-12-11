#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcDiaryMemoryParamType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCDIARYMEMORYPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x709E4C0)
#define PROTO_NPCDIARYMEMORYPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x709E600)
#define PROTO_NPCDIARYMEMORYPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x709E9F0)
#define PROTO_NPCDIARYMEMORYPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x709ED50)
#define PROTO_NPCDIARYMEMORYPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x709EC30)
#define PROTO_NPCDIARYMEMORYPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x709EB60)
#define PROTO_NPCDIARYMEMORYPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x709EC20)
#define PROTO_NPCDIARYMEMORYPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x709E8C0)
#define PROTO_NPCDIARYMEMORYPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x709ED10)
#define PROTO_NPCDIARYMEMORYPARAM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x709E6C0)
#define PROTO_NPCDIARYMEMORYPARAM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x709EC10)
#define PROTO_NPCDIARYMEMORYPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x709E750)
#define PROTO_NPCDIARYMEMORYPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x709E4D0)
#define PROTO_NPCDIARYMEMORYPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x709EDE0)
#define PROTO_NPCDIARYMEMORYPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x709E700)
#define PROTO_NPCDIARYMEMORYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x709E7E0)
#define PROTO_NPCDIARYMEMORYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x709EF00)
#define PROTO_NPCDIARYMEMORYPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x709E880)
#define PROTO_NPCDIARYMEMORYPARAM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x709E9E0)
#define PROTO_NPCDIARYMEMORYPARAM_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x709EEF0)
#define PROTO_NPCDIARYMEMORYPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x709E6D0)
#define PROTO_NPCDIARYMEMORYPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x709ECE0)
#define PROTO_NPCDIARYMEMORYPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x709EA90)
#define PROTO_NPCDIARYMEMORYPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x709E7C0)
#define PROTO_NPCDIARYMEMORYPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x709E770)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryMemoryParam_TypeDefinitionIndex = 35691;

	class NpcDiaryMemoryParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryMemoryParam_TypeDefinitionIndex)->GetStaticField(0x116B0, 2);
		}
		::System::Int64 value_; // 0x20
		::Proto::NpcDiaryMemoryParamType type_; // 0x28

		::System::Void _ctor(::Proto::NpcDiaryMemoryParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemoryParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcDiaryMemoryParamType get_Type()
		{
			return ((::Proto::NpcDiaryMemoryParamType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_GET_TYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryMemoryParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryMemoryParam*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcDiaryMemoryParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemoryParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Type(::Proto::NpcDiaryMemoryParamType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemoryParamType))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryMemoryParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemoryParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_Value()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDiaryMemoryParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryMemoryParam*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcDiaryMemoryParam* CreateInstance()
		{
			return ((::Proto::NpcDiaryMemoryParam*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_GET_PARSER_OFFSET))();
		}

		::Proto::NpcDiaryMemoryParam* Clone()
		{
			return ((::Proto::NpcDiaryMemoryParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_CLONE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcDiaryMemoryParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryMemoryParam*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYMEMORYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
