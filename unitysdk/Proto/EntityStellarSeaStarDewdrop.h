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

#define PROTO_ENTITYSTELLARSEASTARDEWDROP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA7ED0)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA7490)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA7720)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA7880)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA7520)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA7680)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA7670)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6BA7510)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA7C20)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA7E70)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA7D40)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA7620)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA7980)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA75B0)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA7B90)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA7A80)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA7BF0)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6BA7480)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA7EA0)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA7EE0)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA77B0)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA7600)
#define PROTO_ENTITYSTELLARSEASTARDEWDROP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA7630)

namespace Proto
{
	inline static constexpr unsigned int EntityStellarSeaStarDewdrop_TypeDefinitionIndex = 33502;

	class EntityStellarSeaStarDewdrop : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStellarSeaStarDewdrop_TypeDefinitionIndex)->GetStaticField(0x19B10, 2);
		}
		::System::UInt32 count_; // 0x20

		::System::Void _ctor(::Proto::EntityStellarSeaStarDewdrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStarDewdrop*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_GET_COUNT_OFFSET))(this);
		}

		static ::Proto::EntityStellarSeaStarDewdrop* CreateInstance()
		{
			return ((::Proto::EntityStellarSeaStarDewdrop*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::EntityStellarSeaStarDewdrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStarDewdrop*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityStellarSeaStarDewdrop* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStellarSeaStarDewdrop*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStellarSeaStarDewdrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStarDewdrop*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::EntityStellarSeaStarDewdrop* Clone()
		{
			return ((::Proto::EntityStellarSeaStarDewdrop*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::EntityStellarSeaStarDewdrop*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStarDewdrop*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStellarSeaStarDewdrop*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStellarSeaStarDewdrop*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTARDEWDROP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
