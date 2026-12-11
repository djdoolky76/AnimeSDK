#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TrackerDataChangeType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Tracker; }
namespace System { class String; }

#define PROTO_TRACKERDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B7E990)
#define PROTO_TRACKERDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B7EE00)
#define PROTO_TRACKERDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B7E570)
#define PROTO_TRACKERDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6B7EB00)
#define PROTO_TRACKERDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B7F0B0)
#define PROTO_TRACKERDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B7E6D0)
#define PROTO_TRACKERDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B7E4B0)
#define PROTO_TRACKERDATACHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6B7E6B0)
#define PROTO_TRACKERDATACHANGENOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6B7E6C0)
#define PROTO_TRACKERDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B7E870)
#define PROTO_TRACKERDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B7ED40)
#define PROTO_TRACKERDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B7EFD0)
#define PROTO_TRACKERDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B7E9D0)
#define PROTO_TRACKERDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B7EB90)
#define PROTO_TRACKERDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B7F160)
#define PROTO_TRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B7EC00)
#define PROTO_TRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B7F1B0)
#define PROTO_TRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B7ED80)
#define PROTO_TRACKERDATACHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6B7EDC0)
#define PROTO_TRACKERDATACHANGENOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6B7EFC0)
#define PROTO_TRACKERDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B7EDD0)
#define PROTO_TRACKERDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B7E9A0)
#define PROTO_TRACKERDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B7EEF0)
#define PROTO_TRACKERDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B7E550)
#define PROTO_TRACKERDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6B7E4C0)

namespace Proto
{
	inline static constexpr unsigned int TrackerDataChangeNotify_TypeDefinitionIndex = 33395;

	class TrackerDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrackerDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x19AA0, 2);
		}
		::Proto::Tracker* data_; // 0x20
		::Proto::TrackerDataChangeType changeType_; // 0x28

		::System::Void _ctor(::Proto::TrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TrackerDataChangeType get_ChangeType()
		{
			return ((::Proto::TrackerDataChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::Proto::Tracker* get_Data()
		{
			return ((::Proto::Tracker*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TrackerDataChangeNotify* Clone()
		{
			return ((::Proto::TrackerDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ChangeType(::Proto::TrackerDataChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackerDataChangeType))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TrackerDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackerDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::Tracker* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Tracker*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::TrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TrackerDataChangeNotify* CreateInstance()
		{
			return ((::Proto::TrackerDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TrackerDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrackerDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
