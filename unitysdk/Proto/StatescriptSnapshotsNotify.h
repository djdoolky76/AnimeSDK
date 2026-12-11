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
namespace Proto { class StatescriptSnapshot; }
namespace System { class String; }

#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E3C2F0)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E3BB50)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E3B7D0)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E3BC50)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E3B370)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E3B550)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E3C300)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6E3C080)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E3BF60)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E3B260)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_SNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x6E3BC40)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E3C090)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E3BEA0)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E3BCE0)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E3B500)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E3BA80)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E3B930)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E3BF20)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6E3BE90)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E3B230)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E3C310)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E3C1C0)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E3BD50)
#define PROTO_STATESCRIPTSNAPSHOTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E3B2A0)

namespace Proto
{
	inline static constexpr unsigned int StatescriptSnapshotsNotify_TypeDefinitionIndex = 34781;

	class StatescriptSnapshotsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StatescriptSnapshotsNotify_TypeDefinitionIndex)->GetStaticField(0x180A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StatescriptSnapshot*>** StaticGet__repeated_snapshots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StatescriptSnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(StatescriptSnapshotsNotify_TypeDefinitionIndex)->GetStaticField(0x180A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StatescriptSnapshot*>* snapshots_; // 0x20
		::System::UInt32 authorityUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StatescriptSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::StatescriptSnapshotsNotify* CreateInstance()
		{
			return ((::Proto::StatescriptSnapshotsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StatescriptSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StatescriptSnapshot*>* get_Snapshots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StatescriptSnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_SNAPSHOTS_OFFSET))(this);
		}

		::Proto::StatescriptSnapshotsNotify* Clone()
		{
			return ((::Proto::StatescriptSnapshotsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StatescriptSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StatescriptSnapshotsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StatescriptSnapshotsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StatescriptSnapshotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StatescriptSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StatescriptSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
