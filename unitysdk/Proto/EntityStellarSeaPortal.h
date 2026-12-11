#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityStellarSeaPortal_Types_State.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYSTELLARSEAPORTAL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6987850)
#define PROTO_ENTITYSTELLARSEAPORTAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6987980)
#define PROTO_ENTITYSTELLARSEAPORTAL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6987BB0)
#define PROTO_ENTITYSTELLARSEAPORTAL_CLONE_OFFSET UNITYSDK_OFFSET(0x6987F90)
#define PROTO_ENTITYSTELLARSEAPORTAL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6987F00)
#define PROTO_ENTITYSTELLARSEAPORTAL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6987B00)
#define PROTO_ENTITYSTELLARSEAPORTAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6988140)
#define PROTO_ENTITYSTELLARSEAPORTAL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6987860)
#define PROTO_ENTITYSTELLARSEAPORTAL_GET_LOCATIONTAG_OFFSET UNITYSDK_OFFSET(0x6987AF0)
#define PROTO_ENTITYSTELLARSEAPORTAL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6987D70)
#define PROTO_ENTITYSTELLARSEAPORTAL_GET_STATE_OFFSET UNITYSDK_OFFSET(0x6987AB0)
#define PROTO_ENTITYSTELLARSEAPORTAL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6988120)
#define PROTO_ENTITYSTELLARSEAPORTAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6987C40)
#define PROTO_ENTITYSTELLARSEAPORTAL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6987DE0)
#define PROTO_ENTITYSTELLARSEAPORTAL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69877D0)
#define PROTO_ENTITYSTELLARSEAPORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6987750)
#define PROTO_ENTITYSTELLARSEAPORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69875D0)
#define PROTO_ENTITYSTELLARSEAPORTAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6987AC0)
#define PROTO_ENTITYSTELLARSEAPORTAL_SET_LOCATIONTAG_OFFSET UNITYSDK_OFFSET(0x6987EF0)
#define PROTO_ENTITYSTELLARSEAPORTAL_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6987DA0)
#define PROTO_ENTITYSTELLARSEAPORTAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6987DB0)
#define PROTO_ENTITYSTELLARSEAPORTAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6987820)
#define PROTO_ENTITYSTELLARSEAPORTAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6988050)
#define PROTO_ENTITYSTELLARSEAPORTAL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6988000)
#define PROTO_ENTITYSTELLARSEAPORTAL__CTOR_OFFSET UNITYSDK_OFFSET(0x6987730)

namespace Proto
{
	inline static constexpr unsigned int EntityStellarSeaPortal_TypeDefinitionIndex = 32467;

	class EntityStellarSeaPortal : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStellarSeaPortal_TypeDefinitionIndex)->GetStaticField(0x145C0, 2);
		}
		::System::UInt32 locationTag_; // 0x20
		::Proto::EntityStellarSeaPortal_Types_State state_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityStellarSeaPortal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaPortal*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStellarSeaPortal*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStellarSeaPortal*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntityStellarSeaPortal_Types_State get_State()
		{
			return ((::Proto::EntityStellarSeaPortal_Types_State(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_GET_STATE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_LocationTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_GET_LOCATIONTAG_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStellarSeaPortal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaPortal*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_GET_PARSER_OFFSET))();
		}

		::System::Void set_State(::Proto::EntityStellarSeaPortal_Types_State E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaPortal_Types_State))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityStellarSeaPortal*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaPortal*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_LocationTag(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_SET_LOCATIONTAG_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EntityStellarSeaPortal* CreateInstance()
		{
			return ((::Proto::EntityStellarSeaPortal*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EntityStellarSeaPortal* Clone()
		{
			return ((::Proto::EntityStellarSeaPortal*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::EntityStellarSeaPortal* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaPortal*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityStellarSeaPortal* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStellarSeaPortal*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEAPORTAL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
