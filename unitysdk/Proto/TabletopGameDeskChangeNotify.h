#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TabletopGameDeskChangeType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TabletopGameDeskInfo; }
namespace System { class String; }

#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x659BC10)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x659BDD0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x659C6A0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x659BC20)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659C9C0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x659C3E0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x659C820)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x659BF50)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659BFA0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_DESKINFO_OFFSET UNITYSDK_OFFSET(0x659C5C0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0x659C5B0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x659C7E0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x659CA70)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x659C830)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x659BCB0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659C960)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x659C300)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x659C0C0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659BF60)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x659CAF0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_SET_DESKINFO_OFFSET UNITYSDK_OFFSET(0x659CB00)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_SET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0x659C9B0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x659C2B0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x659BBE0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x659C5D0)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x659BD20)
#define PROTO_TABLETOPGAMEDESKCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x659C2E0)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameDeskChangeNotify_TypeDefinitionIndex = 30400;

	class TabletopGameDeskChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameDeskChangeNotify_TypeDefinitionIndex)->GetStaticField(0x15820, 2);
		}
		::Proto::TabletopGameDeskInfo* deskInfo_; // 0x20
		::System::UInt32 operatorUid_; // 0x28
		::Proto::TabletopGameDeskChangeType changeType_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TabletopGameDeskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TabletopGameDeskChangeNotify* Clone()
		{
			return ((::Proto::TabletopGameDeskChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TabletopGameDeskChangeType get_ChangeType()
		{
			return ((::Proto::TabletopGameDeskChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::TabletopGameDeskChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_OperatorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_OPERATORUID_OFFSET))(this);
		}

		::Proto::TabletopGameDeskInfo* get_DeskInfo()
		{
			return ((::Proto::TabletopGameDeskInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_DESKINFO_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TabletopGameDeskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameDeskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameDeskChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameDeskChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameDeskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OperatorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_SET_OPERATORUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TabletopGameDeskChangeNotify* CreateInstance()
		{
			return ((::Proto::TabletopGameDeskChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameDeskChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ChangeType(::Proto::TabletopGameDeskChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskChangeType))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeskInfo(::Proto::TabletopGameDeskInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskInfo*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKCHANGENOTIFY_SET_DESKINFO_OFFSET))(this, E195662459BB85EA);
		}
	};
}
