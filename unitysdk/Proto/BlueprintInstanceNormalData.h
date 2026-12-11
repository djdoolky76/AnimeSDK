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

#define PROTO_BLUEPRINTINSTANCENORMALDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA9740)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FA9FD0)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FA9750)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6FA9C10)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA9B10)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FA9A80)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA9F70)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA9820)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FA9F90)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FA9F80)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA9D70)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FA9990)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA9940)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA9FE0)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA9D60)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA97E0)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA9BE0)
#define PROTO_BLUEPRINTINSTANCENORMALDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FA9D30)
#define PROTO_BLUEPRINTINSTANCENORMALDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FA9EA0)
#define PROTO_BLUEPRINTINSTANCENORMALDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FA9D10)
#define PROTO_BLUEPRINTINSTANCENORMALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6FA9BC0)

namespace Proto
{
	inline static constexpr unsigned int BlueprintInstanceNormalData_TypeDefinitionIndex = 35153;

	class BlueprintInstanceNormalData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceNormalData_TypeDefinitionIndex)->GetStaticField(0x1BF18, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BlueprintInstanceNormalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNormalData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintInstanceNormalData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintInstanceNormalData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BlueprintInstanceNormalData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNormalData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::BlueprintInstanceNormalData* CreateInstance()
		{
			return ((::Proto::BlueprintInstanceNormalData*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::BlueprintInstanceNormalData* Clone()
		{
			return ((::Proto::BlueprintInstanceNormalData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintInstanceNormalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNormalData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BlueprintInstanceNormalData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintInstanceNormalData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::BlueprintInstanceNormalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNormalData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENORMALDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
