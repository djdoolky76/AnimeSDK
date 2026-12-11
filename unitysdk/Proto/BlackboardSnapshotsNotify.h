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
namespace Proto { class BlackboardSnapshot; }
namespace System { class String; }

#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6588ED0)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6589D50)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65897A0)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6589480)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6589900)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6589A90)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6589D40)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6589790)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6588F30)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6589E40)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_SNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x6589E80)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6589E90)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6589220)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6589510)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6589080)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6588E00)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65890D0)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6588EF0)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6588EE0)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6589050)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6589D10)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6589350)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6589580)
#define PROTO_BLACKBOARDSNAPSHOTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65896C0)

namespace Proto
{
	inline static constexpr unsigned int BlackboardSnapshotsNotify_TypeDefinitionIndex = 30346;

	class BlackboardSnapshotsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlackboardSnapshotsNotify_TypeDefinitionIndex)->GetStaticField(0x153E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BlackboardSnapshot*>** StaticGet__repeated_snapshots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BlackboardSnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(BlackboardSnapshotsNotify_TypeDefinitionIndex)->GetStaticField(0x153E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlackboardSnapshot*>* snapshots_; // 0x20
		::System::UInt32 authorityUid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlackboardSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlackboardSnapshotsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlackboardSnapshotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BlackboardSnapshotsNotify* Clone()
		{
			return ((::Proto::BlackboardSnapshotsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::BlackboardSnapshotsNotify* CreateInstance()
		{
			return ((::Proto::BlackboardSnapshotsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::BlackboardSnapshotsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshotsNotify*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BlackboardSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlackboardSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BlackboardSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlackboardSnapshot*>* get_Snapshots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlackboardSnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_SNAPSHOTS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::BlackboardSnapshotsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOTSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
