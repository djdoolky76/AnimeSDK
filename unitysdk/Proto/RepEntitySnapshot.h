#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SubEntitySlotType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RepComponentData; }
namespace System { class String; }

#define PROTO_REPENTITYSNAPSHOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x802EBD0)
#define PROTO_REPENTITYSNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x802F790)
#define PROTO_REPENTITYSNAPSHOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x802E890)
#define PROTO_REPENTITYSNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x802FA50)
#define PROTO_REPENTITYSNAPSHOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x802F2D0)
#define PROTO_REPENTITYSNAPSHOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x802E690)
#define PROTO_REPENTITYSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x802F500)
#define PROTO_REPENTITYSNAPSHOT_GET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0x802E9F0)
#define PROTO_REPENTITYSNAPSHOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x802EF50)
#define PROTO_REPENTITYSNAPSHOT_GET_GUID_OFFSET UNITYSDK_OFFSET(0x802E630)
#define PROTO_REPENTITYSNAPSHOT_GET_ISFORBIDBROADCAST_OFFSET UNITYSDK_OFFSET(0x802F5A0)
#define PROTO_REPENTITYSNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x802F540)
#define PROTO_REPENTITYSNAPSHOT_GET_SUBENTITYGUID_OFFSET UNITYSDK_OFFSET(0x802F780)
#define PROTO_REPENTITYSNAPSHOT_GET_SUBENTITYSLOTTYPE_OFFSET UNITYSDK_OFFSET(0x802FA40)
#define PROTO_REPENTITYSNAPSHOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x802F1A0)
#define PROTO_REPENTITYSNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x802EA00)
#define PROTO_REPENTITYSNAPSHOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x802F710)
#define PROTO_REPENTITYSNAPSHOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x802E640)
#define PROTO_REPENTITYSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x802EA90)
#define PROTO_REPENTITYSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x802EBF0)
#define PROTO_REPENTITYSNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x802EF20)
#define PROTO_REPENTITYSNAPSHOT_SET_GUID_OFFSET UNITYSDK_OFFSET(0x802F520)
#define PROTO_REPENTITYSNAPSHOT_SET_ISFORBIDBROADCAST_OFFSET UNITYSDK_OFFSET(0x802F530)
#define PROTO_REPENTITYSNAPSHOT_SET_SUBENTITYGUID_OFFSET UNITYSDK_OFFSET(0x802EBE0)
#define PROTO_REPENTITYSNAPSHOT_SET_SUBENTITYSLOTTYPE_OFFSET UNITYSDK_OFFSET(0x802F510)
#define PROTO_REPENTITYSNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x802FAC0)
#define PROTO_REPENTITYSNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x802F570)
#define PROTO_REPENTITYSNAPSHOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x802F070)
#define PROTO_REPENTITYSNAPSHOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x802F5B0)
#define PROTO_REPENTITYSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x802F430)

namespace Proto
{
	inline static constexpr unsigned int RepEntitySnapshot_TypeDefinitionIndex = 40443;

	class RepEntitySnapshot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RepEntitySnapshot_TypeDefinitionIndex)->GetStaticField(0x16C28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepComponentData*>** StaticGet__repeated_components_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepComponentData*>**)Il2CppClass::FromTypeDefinitionIndex(RepEntitySnapshot_TypeDefinitionIndex)->GetStaticField(0x16C30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepComponentData*>* components_; // 0x20
		::System::UInt64 guid_; // 0x28
		::Proto::SubEntitySlotType subEntitySlotType_; // 0x30
		::System::Boolean isForbidBroadcast_; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt64 subEntityGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RepEntitySnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_GET_GUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RepEntitySnapshot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RepEntitySnapshot*&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::RepEntitySnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepComponentData*>* get_Components()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepComponentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_GET_COMPONENTS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RepEntitySnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SubEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_SET_SUBENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::RepEntitySnapshot* CreateInstance()
		{
			return ((::Proto::RepEntitySnapshot*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RepEntitySnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SubEntitySlotType(::Proto::SubEntitySlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SubEntitySlotType))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_SET_SUBENTITYSLOTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsForbidBroadcast(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_SET_ISFORBIDBROADCAST_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsForbidBroadcast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_GET_ISFORBIDBROADCAST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::RepEntitySnapshot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_SubEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_GET_SUBENTITYGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SubEntitySlotType get_SubEntitySlotType()
		{
			return ((::Proto::SubEntitySlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_GET_SUBENTITYSLOTTYPE_OFFSET))(this);
		}

		::Proto::RepEntitySnapshot* Clone()
		{
			return ((::Proto::RepEntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSNAPSHOT_TOSTRING_OFFSET))(this);
		}
	};
}
