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

#define PROTO_ENTITYSTELLARSEASTATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80BF410)
#define PROTO_ENTITYSTELLARSEASTATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80BF710)
#define PROTO_ENTITYSTELLARSEASTATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x80BFAE0)
#define PROTO_ENTITYSTELLARSEASTATION_CLONE_OFFSET UNITYSDK_OFFSET(0x80BF790)
#define PROTO_ENTITYSTELLARSEASTATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BFD30)
#define PROTO_ENTITYSTELLARSEASTATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80BF520)
#define PROTO_ENTITYSTELLARSEASTATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x80BFE20)
#define PROTO_ENTITYSTELLARSEASTATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BF5F0)
#define PROTO_ENTITYSTELLARSEASTATION_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0x80BFB70)
#define PROTO_ENTITYSTELLARSEASTATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80BF9E0)
#define PROTO_ENTITYSTELLARSEASTATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80BFE10)
#define PROTO_ENTITYSTELLARSEASTATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BFC00)
#define PROTO_ENTITYSTELLARSEASTATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80BF420)
#define PROTO_ENTITYSTELLARSEASTATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80BFDC0)
#define PROTO_ENTITYSTELLARSEASTATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80BFBA0)
#define PROTO_ENTITYSTELLARSEASTATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80BF8D0)
#define PROTO_ENTITYSTELLARSEASTATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80BF5C0)
#define PROTO_ENTITYSTELLARSEASTATION_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0x80BFE30)
#define PROTO_ENTITYSTELLARSEASTATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80BF3B0)
#define PROTO_ENTITYSTELLARSEASTATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x80BF3E0)
#define PROTO_ENTITYSTELLARSEASTATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x80BFA10)
#define PROTO_ENTITYSTELLARSEASTATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80BFB80)
#define PROTO_ENTITYSTELLARSEASTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x80BF890)

namespace Proto
{
	inline static constexpr unsigned int EntityStellarSeaStation_TypeDefinitionIndex = 40680;

	class EntityStellarSeaStation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStellarSeaStation_TypeDefinitionIndex)->GetStaticField(0x145E0, 2);
		}
		::System::UInt32 layerId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EntityStellarSeaStation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStation*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityStellarSeaStation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStation*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntityStellarSeaStation* Clone()
		{
			return ((::Proto::EntityStellarSeaStation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_LayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_GET_LAYERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStellarSeaStation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStation*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::EntityStellarSeaStation* CreateInstance()
		{
			return ((::Proto::EntityStellarSeaStation*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::EntityStellarSeaStation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStation*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityStellarSeaStation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStellarSeaStation*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStellarSeaStation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStellarSeaStation*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTATION_SET_LAYERID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
