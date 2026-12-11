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

#define PROTO_ENTITYTELEPORTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD8C90)
#define PROTO_ENTITYTELEPORTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DD90C0)
#define PROTO_ENTITYTELEPORTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DD9200)
#define PROTO_ENTITYTELEPORTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7DD8D10)
#define PROTO_ENTITYTELEPORTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD90D0)
#define PROTO_ENTITYTELEPORTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DD9160)
#define PROTO_ENTITYTELEPORTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD9410)
#define PROTO_ENTITYTELEPORTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD8B40)
#define PROTO_ENTITYTELEPORTINFO_GET_ISTELEPORTUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7DD93F0)
#define PROTO_ENTITYTELEPORTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DD9010)
#define PROTO_ENTITYTELEPORTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD9400)
#define PROTO_ENTITYTELEPORTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD9290)
#define PROTO_ENTITYTELEPORTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DD8E10)
#define PROTO_ENTITYTELEPORTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD9040)
#define PROTO_ENTITYTELEPORTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD8CA0)
#define PROTO_ENTITYTELEPORTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD8F50)
#define PROTO_ENTITYTELEPORTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD8B10)
#define PROTO_ENTITYTELEPORTINFO_SET_ISTELEPORTUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7DD90B0)
#define PROTO_ENTITYTELEPORTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD93C0)
#define PROTO_ENTITYTELEPORTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD8C60)
#define PROTO_ENTITYTELEPORTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD9420)
#define PROTO_ENTITYTELEPORTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD8F10)
#define PROTO_ENTITYTELEPORTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD9090)

namespace Proto
{
	inline static constexpr unsigned int EntityTeleportInfo_TypeDefinitionIndex = 39325;

	class EntityTeleportInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityTeleportInfo_TypeDefinitionIndex)->GetStaticField(0x1A260, 2);
		}
		::System::Boolean isTeleportUnlocked_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityTeleportInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTeleportInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityTeleportInfo* Clone()
		{
			return ((::Proto::EntityTeleportInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityTeleportInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityTeleportInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsTeleportUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_SET_ISTELEPORTUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::EntityTeleportInfo* CreateInstance()
		{
			return ((::Proto::EntityTeleportInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityTeleportInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTeleportInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsTeleportUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_GET_ISTELEPORTUNLOCKED_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::EntityTeleportInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTeleportInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityTeleportInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTeleportInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::EntityTeleportInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityTeleportInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYTELEPORTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
