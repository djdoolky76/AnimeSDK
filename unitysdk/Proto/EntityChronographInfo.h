#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYCHRONOGRAPHINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D50DD0)
#define PROTO_ENTITYCHRONOGRAPHINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D51700)
#define PROTO_ENTITYCHRONOGRAPHINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D50CD0)
#define PROTO_ENTITYCHRONOGRAPHINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7D51070)
#define PROTO_ENTITYCHRONOGRAPHINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D50A40)
#define PROTO_ENTITYCHRONOGRAPHINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D50F60)
#define PROTO_ENTITYCHRONOGRAPHINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D51190)
#define PROTO_ENTITYCHRONOGRAPHINFO_GET_ACCUMULATEDMS_OFFSET UNITYSDK_OFFSET(0x7D51180)
#define PROTO_ENTITYCHRONOGRAPHINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D515C0)
#define PROTO_ENTITYCHRONOGRAPHINFO_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x7D51160)
#define PROTO_ENTITYCHRONOGRAPHINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D518F0)
#define PROTO_ENTITYCHRONOGRAPHINFO_GET_STARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7D51170)
#define PROTO_ENTITYCHRONOGRAPHINFO_GET_TIMESTAMPLIST_OFFSET UNITYSDK_OFFSET(0x7D516E0)
#define PROTO_ENTITYCHRONOGRAPHINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D51920)
#define PROTO_ENTITYCHRONOGRAPHINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D511A0)
#define PROTO_ENTITYCHRONOGRAPHINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D50DE0)
#define PROTO_ENTITYCHRONOGRAPHINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D50B10)
#define PROTO_ENTITYCHRONOGRAPHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D50BD0)
#define PROTO_ENTITYCHRONOGRAPHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D51230)
#define PROTO_ENTITYCHRONOGRAPHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D51590)
#define PROTO_ENTITYCHRONOGRAPHINFO_SET_ACCUMULATEDMS_OFFSET UNITYSDK_OFFSET(0x7D50CC0)
#define PROTO_ENTITYCHRONOGRAPHINFO_SET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x7D518E0)
#define PROTO_ENTITYCHRONOGRAPHINFO_SET_STARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7D516F0)
#define PROTO_ENTITYCHRONOGRAPHINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D51200)
#define PROTO_ENTITYCHRONOGRAPHINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D50DA0)
#define PROTO_ENTITYCHRONOGRAPHINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D514B0)
#define PROTO_ENTITYCHRONOGRAPHINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D50B60)
#define PROTO_ENTITYCHRONOGRAPHINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7D510C0)

namespace Proto
{
	inline static constexpr unsigned int EntityChronographInfo_TypeDefinitionIndex = 38984;

	class EntityChronographInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_timestampList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(EntityChronographInfo_TypeDefinitionIndex)->GetStaticField(0x1ED20, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityChronographInfo_TypeDefinitionIndex)->GetStaticField(0x1ED28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* timestampList_; // 0x20
		::System::Boolean isPaused_; // 0x28
		::System::Byte _padding0[0x7];
		::System::UInt64 accumulatedMs_; // 0x30
		::System::UInt64 startTimestamp_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EntityChronographInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityChronographInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO__CTOR_1_OFFSET))(this);
		}

		static ::Proto::EntityChronographInfo* CreateInstance()
		{
			return ((::Proto::EntityChronographInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AccumulatedMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_SET_ACCUMULATEDMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityChronographInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityChronographInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::EntityChronographInfo* Clone()
		{
			return ((::Proto::EntityChronographInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsPaused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_GET_ISPAUSED_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityChronographInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityChronographInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_StartTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_GET_STARTTIMESTAMP_OFFSET))(this);
		}

		::System::UInt64 get_AccumulatedMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_GET_ACCUMULATEDMS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityChronographInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityChronographInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::EntityChronographInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityChronographInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_TimestampList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_GET_TIMESTAMPLIST_OFFSET))(this);
		}

		::System::Void set_StartTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_SET_STARTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityChronographInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityChronographInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsPaused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_SET_ISPAUSED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
