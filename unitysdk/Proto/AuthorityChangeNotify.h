#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BTTreeSnapshot; }
namespace Proto { class BlackboardSnapshotsNotify; }
namespace Proto { class EntitySnapshot; }
namespace Proto { class StatescriptSnapshotsNotify; }
namespace System { class String; }

#define PROTO_AUTHORITYCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8157C70)
#define PROTO_AUTHORITYCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8157CC0)
#define PROTO_AUTHORITYCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8157950)
#define PROTO_AUTHORITYCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8158350)
#define PROTO_AUTHORITYCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8157270)
#define PROTO_AUTHORITYCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8157410)
#define PROTO_AUTHORITYCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8158120)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8157600)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_BBSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x81575E0)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_BTTREESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x81580D0)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8156E70)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_ENTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x81575F0)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_LASTAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8157FC0)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x8157390)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x81575C0)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8157910)
#define PROTO_AUTHORITYCHANGENOTIFY_GET_SSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x8157FE0)
#define PROTO_AUTHORITYCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81577E0)
#define PROTO_AUTHORITYCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8156F90)
#define PROTO_AUTHORITYCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81573A0)
#define PROTO_AUTHORITYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8157320)
#define PROTO_AUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8158140)
#define PROTO_AUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8156910)
#define PROTO_AUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81580E0)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8157FD0)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_BBSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x8158130)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_BTTREESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x81577D0)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_ENTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x8157260)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_LASTAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8157250)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x8157C80)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x8157FF0)
#define PROTO_AUTHORITYCHANGENOTIFY_SET_SSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x81575D0)
#define PROTO_AUTHORITYCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8157C90)
#define PROTO_AUTHORITYCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8157C40)
#define PROTO_AUTHORITYCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8158000)
#define PROTO_AUTHORITYCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8157370)
#define PROTO_AUTHORITYCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8157610)

namespace Proto
{
	inline static constexpr unsigned int AuthorityChangeNotify_TypeDefinitionIndex = 27884;

	class AuthorityChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AuthorityChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1ECC0, 2);
		}
		::Proto::BTTreeSnapshot* btTreeSnapshot_; // 0x20
		::Proto::BlackboardSnapshotsNotify* bbSnapShot_; // 0x28
		::Proto::StatescriptSnapshotsNotify* ssSnapShot_; // 0x30
		::Proto::EntitySnapshot* entSnapShot_; // 0x38
		::System::UInt32 mapID_; // 0x40
		::System::UInt32 authorityUID_; // 0x44
		::System::UInt32 lastAuthorityUid_; // 0x48
		::System::Byte _padding0[0x4];
		::System::UInt64 objGUID_; // 0x50

		::System::Void _ctor(::Proto::AuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::AuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastAuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_LASTAUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntSnapShot(::Proto::EntitySnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_ENTSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::AuthorityChangeNotify* CreateInstance()
		{
			return ((::Proto::AuthorityChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_MAPID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AuthorityChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthorityChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ObjGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_OBJGUID_OFFSET))(this);
		}

		::System::Void set_SsSnapShot(::Proto::StatescriptSnapshotsNotify* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_SSSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BlackboardSnapshotsNotify* get_BbSnapShot()
		{
			return ((::Proto::BlackboardSnapshotsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_BBSNAPSHOT_OFFSET))(this);
		}

		::Proto::EntitySnapshot* get_EntSnapShot()
		{
			return ((::Proto::EntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_ENTSNAPSHOT_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void set_BtTreeSnapshot(::Proto::BTTreeSnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshot*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_BTTREESNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::AuthorityChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AuthorityChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_MAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_LastAuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_LASTAUTHORITYUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AuthorityUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StatescriptSnapshotsNotify* get_SsSnapShot()
		{
			return ((::Proto::StatescriptSnapshotsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_SSSNAPSHOT_OFFSET))(this);
		}

		::System::Void set_ObjGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_OBJGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BTTreeSnapshot* get_BtTreeSnapshot()
		{
			return ((::Proto::BTTreeSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_GET_BTTREESNAPSHOT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BbSnapShot(::Proto::BlackboardSnapshotsNotify* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshotsNotify*))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_SET_BBSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::AuthorityChangeNotify* Clone()
		{
			return ((::Proto::AuthorityChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHORITYCHANGENOTIFY_CLONE_OFFSET))(this);
		}
	};
}
