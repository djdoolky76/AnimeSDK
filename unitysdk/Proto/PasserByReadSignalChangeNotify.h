#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PasserByReadSignalChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72EB420)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72EB630)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72EB770)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72EBB20)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72EBCC0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72EBF20)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72EB800)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x72EB620)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72EB480)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72EB5E0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x72EB5A0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72EBD70)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72EB950)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72EBBB0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72EB970)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72EBEA0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72EB9C0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72EB440)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x72EB430)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x72EB760)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72EB5B0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72EB3F0)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72EB880)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72EB860)
#define PROTO_PASSERBYREADSIGNALCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72EB810)

namespace Proto
{
	inline static constexpr unsigned int PasserByReadSignalChangeNotify_TypeDefinitionIndex = 37022;

	class PasserByReadSignalChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByReadSignalChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1D6D0, 2);
		}
		::Proto::PasserByReadSignalChangeType changeType_; // 0x20
		::System::UInt32 targetUid_; // 0x24

		::System::Void _ctor(::Proto::PasserByReadSignalChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ChangeType(::Proto::PasserByReadSignalChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalChangeType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_TARGETUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::PasserByReadSignalChangeType get_ChangeType()
		{
			return ((::Proto::PasserByReadSignalChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PasserByReadSignalChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByReadSignalChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PasserByReadSignalChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByReadSignalChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByReadSignalChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByReadSignalChangeNotify* Clone()
		{
			return ((::Proto::PasserByReadSignalChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PasserByReadSignalChangeNotify* CreateInstance()
		{
			return ((::Proto::PasserByReadSignalChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PasserByReadSignalChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByReadSignalChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
