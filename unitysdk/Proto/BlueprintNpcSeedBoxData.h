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

#define PROTO_BLUEPRINTNPCSEEDBOXDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x743A840)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x743A350)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x743A600)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x743A9A0)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743A220)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7439F50)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x743A210)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743A040)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_NUM_OFFSET UNITYSDK_OFFSET(0x743A980)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x743A160)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x7439E30)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x743A850)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x743A330)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7439E40)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743A2D0)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x743A690)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x743A450)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743A000)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_SET_NUM_OFFSET UNITYSDK_OFFSET(0x743A320)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_SET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x743A990)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743A710)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x743A810)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x743A740)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x743A1F0)
#define PROTO_BLUEPRINTNPCSEEDBOXDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x743A1A0)

namespace Proto
{
	inline static constexpr unsigned int BlueprintNpcSeedBoxData_TypeDefinitionIndex = 37427;

	class BlueprintNpcSeedBoxData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintNpcSeedBoxData_TypeDefinitionIndex)->GetStaticField(0x16A40, 2);
		}
		::System::UInt32 seedConfigId_; // 0x20
		::System::UInt32 num_; // 0x24

		::System::Void _ctor(::Proto::BlueprintNpcSeedBoxData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintNpcSeedBoxData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_SeedConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_SEEDCONFIGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BlueprintNpcSeedBoxData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintNpcSeedBoxData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BlueprintNpcSeedBoxData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintNpcSeedBoxData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BlueprintNpcSeedBoxData* CreateInstance()
		{
			return ((::Proto::BlueprintNpcSeedBoxData*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::BlueprintNpcSeedBoxData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintNpcSeedBoxData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintNpcSeedBoxData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintNpcSeedBoxData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintNpcSeedBoxData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintNpcSeedBoxData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_GET_NUM_OFFSET))(this);
		}

		::System::Void set_SeedConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_SET_SEEDCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BlueprintNpcSeedBoxData* Clone()
		{
			return ((::Proto::BlueprintNpcSeedBoxData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTNPCSEEDBOXDATA_CLONE_OFFSET))(this);
		}
	};
}
