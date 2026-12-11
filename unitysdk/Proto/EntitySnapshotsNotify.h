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
namespace Proto { class EntitySnapshot; }
namespace System { class String; }

#define PROTO_ENTITYSNAPSHOTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82203B0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x821FC20)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x821FF00)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x821F550)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82201F0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x821FD20)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x821FB40)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x821F9A0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x821F880)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x821F9B0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_GET_SNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x8220190)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8220060)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x821F790)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x821F5E0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82201A0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82204F0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x821F9F0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x821F840)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x821FD10)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x821F810)
#define PROTO_ENTITYSNAPSHOTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8220380)
#define PROTO_ENTITYSNAPSHOTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82203C0)
#define PROTO_ENTITYSNAPSHOTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x821F650)
#define PROTO_ENTITYSNAPSHOTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x821FB50)

namespace Proto
{
	inline static constexpr unsigned int EntitySnapshotsNotify_TypeDefinitionIndex = 28339;

	class EntitySnapshotsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntitySnapshotsNotify_TypeDefinitionIndex)->GetStaticField(0x17DA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntitySnapshot*>** StaticGet__repeated_snapshots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntitySnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(EntitySnapshotsNotify_TypeDefinitionIndex)->GetStaticField(0x17DA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntitySnapshot*>* snapshots_; // 0x20
		::System::UInt32 authorityUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntitySnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY__CCTOR_OFFSET))();
		}

		::Proto::EntitySnapshotsNotify* Clone()
		{
			return ((::Proto::EntitySnapshotsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EntitySnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EntitySnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntitySnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::EntitySnapshotsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySnapshotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::EntitySnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntitySnapshot*>* get_Snapshots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntitySnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_GET_SNAPSHOTS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntitySnapshotsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntitySnapshotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::EntitySnapshotsNotify* CreateInstance()
		{
			return ((::Proto::EntitySnapshotsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
