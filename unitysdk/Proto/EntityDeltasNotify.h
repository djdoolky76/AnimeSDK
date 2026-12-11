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
namespace Proto { class EntityDelta; }
namespace System { class String; }

#define PROTO_ENTITYDELTASNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82B0E80)
#define PROTO_ENTITYDELTASNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82B0740)
#define PROTO_ENTITYDELTASNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82B0310)
#define PROTO_ENTITYDELTASNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82B0DC0)
#define PROTO_ENTITYDELTASNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B0BE0)
#define PROTO_ENTITYDELTASNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82B0560)
#define PROTO_ENTITYDELTASNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B0ED0)
#define PROTO_ENTITYDELTASNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x82B0830)
#define PROTO_ENTITYDELTASNOTIFY_GET_DELTAS_OFFSET UNITYSDK_OFFSET(0x82B0BD0)
#define PROTO_ENTITYDELTASNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B0910)
#define PROTO_ENTITYDELTASNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82B0A40)
#define PROTO_ENTITYDELTASNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82B0470)
#define PROTO_ENTITYDELTASNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B01E0)
#define PROTO_ENTITYDELTASNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82B04F0)
#define PROTO_ENTITYDELTASNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82B0D70)
#define PROTO_ENTITYDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82B0840)
#define PROTO_ENTITYDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82B0A80)
#define PROTO_ENTITYDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82B0E90)
#define PROTO_ENTITYDELTASNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x82B0A30)
#define PROTO_ENTITYDELTASNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82AFFA0)
#define PROTO_ENTITYDELTASNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82B0E50)
#define PROTO_ENTITYDELTASNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82AFE70)
#define PROTO_ENTITYDELTASNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82B0110)
#define PROTO_ENTITYDELTASNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82AFFD0)

namespace Proto
{
	inline static constexpr unsigned int EntityDeltasNotify_TypeDefinitionIndex = 28646;

	class EntityDeltasNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityDeltasNotify_TypeDefinitionIndex)->GetStaticField(0x17D88, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityDelta*>** StaticGet__repeated_deltas_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityDelta*>**)Il2CppClass::FromTypeDefinitionIndex(EntityDeltasNotify_TypeDefinitionIndex)->GetStaticField(0x17D90, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityDelta*>* deltas_; // 0x20
		::System::UInt32 authorityUid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EntityDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::EntityDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityDeltasNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDeltasNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::EntityDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityDelta*>* get_Deltas()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityDelta*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_GET_DELTAS_OFFSET))(this);
		}

		static ::Proto::EntityDeltasNotify* CreateInstance()
		{
			return ((::Proto::EntityDeltasNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EntityDeltasNotify* Clone()
		{
			return ((::Proto::EntityDeltasNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityDeltasNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityDeltasNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::EntityDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTASNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
