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

#define PROTO_REPENTITYDELTA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6C050)
#define PROTO_REPENTITYDELTA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A6B8A0)
#define PROTO_REPENTITYDELTA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A6C060)
#define PROTO_REPENTITYDELTA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A6C5B0)
#define PROTO_REPENTITYDELTA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6C360)
#define PROTO_REPENTITYDELTA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A6BE00)
#define PROTO_REPENTITYDELTA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A6BD80)
#define PROTO_REPENTITYDELTA_GET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0x6A6C010)
#define PROTO_REPENTITYDELTA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6C200)
#define PROTO_REPENTITYDELTA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6A6C550)
#define PROTO_REPENTITYDELTA_GET_ISFORBIDBROADCAST_OFFSET UNITYSDK_OFFSET(0x6A6C660)
#define PROTO_REPENTITYDELTA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A6C320)
#define PROTO_REPENTITYDELTA_GET_SUBENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6A6C650)
#define PROTO_REPENTITYDELTA_GET_SUBENTITYREMOVED_OFFSET UNITYSDK_OFFSET(0x6A6C640)
#define PROTO_REPENTITYDELTA_GET_SUBENTITYSLOTTYPE_OFFSET UNITYSDK_OFFSET(0x6A6C000)
#define PROTO_REPENTITYDELTA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A6C900)
#define PROTO_REPENTITYDELTA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6B750)
#define PROTO_REPENTITYDELTA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A6BD90)
#define PROTO_REPENTITYDELTA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A6C4F0)
#define PROTO_REPENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A6C670)
#define PROTO_REPENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A6B3A0)
#define PROTO_REPENTITYDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A6C560)
#define PROTO_REPENTITYDELTA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6A6C7C0)
#define PROTO_REPENTITYDELTA_SET_ISFORBIDBROADCAST_OFFSET UNITYSDK_OFFSET(0x6A6B880)
#define PROTO_REPENTITYDELTA_SET_SUBENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6A6C540)
#define PROTO_REPENTITYDELTA_SET_SUBENTITYREMOVED_OFFSET UNITYSDK_OFFSET(0x6A6C5A0)
#define PROTO_REPENTITYDELTA_SET_SUBENTITYSLOTTYPE_OFFSET UNITYSDK_OFFSET(0x6A6B890)
#define PROTO_REPENTITYDELTA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A6C1D0)
#define PROTO_REPENTITYDELTA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A6C020)
#define PROTO_REPENTITYDELTA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6C7D0)
#define PROTO_REPENTITYDELTA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A6BCB0)
#define PROTO_REPENTITYDELTA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6BB50)

namespace Proto
{
	inline static constexpr unsigned int RepEntityDelta_TypeDefinitionIndex = 33068;

	class RepEntityDelta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepComponentData*>** StaticGet__repeated_components_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepComponentData*>**)Il2CppClass::FromTypeDefinitionIndex(RepEntityDelta_TypeDefinitionIndex)->GetStaticField(0x16758, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RepEntityDelta_TypeDefinitionIndex)->GetStaticField(0x16760, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepComponentData*>* components_; // 0x20
		::System::Boolean subEntityRemoved_; // 0x28
		::System::Boolean isForbidBroadcast_; // 0x29
		::System::Byte _padding0[0x2];
		::Proto::SubEntitySlotType subEntitySlotType_; // 0x2C
		::System::UInt64 subEntityGuid_; // 0x30
		::System::UInt64 guid_; // 0x38

		::System::Void _ctor(::Proto::RepEntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntityDelta*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsForbidBroadcast(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_SET_ISFORBIDBROADCAST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SubEntitySlotType(::Proto::SubEntitySlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SubEntitySlotType))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_SET_SUBENTITYSLOTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RepEntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RepEntityDelta*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RepEntityDelta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntityDelta*&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SubEntitySlotType get_SubEntitySlotType()
		{
			return ((::Proto::SubEntitySlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_SUBENTITYSLOTTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepComponentData*>* get_Components()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepComponentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_COMPONENTS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RepEntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntityDelta*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_PARSER_OFFSET))();
		}

		static ::Proto::RepEntityDelta* CreateInstance()
		{
			return ((::Proto::RepEntityDelta*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SubEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_SET_SUBENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_GUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SubEntityRemoved(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_SET_SUBENTITYREMOVED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RepEntityDelta* Clone()
		{
			return ((::Proto::RepEntityDelta*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_SubEntityRemoved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_SUBENTITYREMOVED_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RepEntityDelta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RepEntityDelta*&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_SubEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_SUBENTITYGUID_OFFSET))(this);
		}

		::System::Boolean get_IsForbidBroadcast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_GET_ISFORBIDBROADCAST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::RepEntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntityDelta*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYDELTA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
