#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PasserByRequestingChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE5F90)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CE5FA0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CE6630)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6CE6440)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE6AC0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CE6830)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE6A80)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6CE6A70)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE60D0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CE63C0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6CE6430)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CE68E0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE6700)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CE64D0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE6370)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE6220)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE6900)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE66C0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6CE6400)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6CE6A60)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE6A90)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CE61F0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE62A0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CE65E0)
#define PROTO_PASSERBYREQUESTINGCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE6410)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestingChangeNotify_TypeDefinitionIndex = 34258;

	class PasserByRequestingChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestingChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1A640, 2);
		}
		::Proto::PasserByRequestingChangeType changeType_; // 0x20
		::System::UInt32 targetUid_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRequestingChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRequestingChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_ChangeType(::Proto::PasserByRequestingChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestingChangeType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_TARGETUID_OFFSET))(this);
		}

		::Proto::PasserByRequestingChangeNotify* Clone()
		{
			return ((::Proto::PasserByRequestingChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PasserByRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PasserByRequestingChangeType get_ChangeType()
		{
			return ((::Proto::PasserByRequestingChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserByRequestingChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRequestingChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PasserByRequestingChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestingChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PasserByRequestingChangeNotify* CreateInstance()
		{
			return ((::Proto::PasserByRequestingChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTINGCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
