#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/XhsPostOwnerChangeReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XhsPost; }
namespace System { class String; }

#define PROTO_XHSPOSTOWNERCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E5A320)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E5A340)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E5AE20)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E5AC90)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E5AA40)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E5A120)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E59F90)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_CHANGEREASON_OFFSET UNITYSDK_OFFSET(0x7E5A330)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E5A820)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E5A070)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_POST_OFFSET UNITYSDK_OFFSET(0x7E5AF60)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_REJECTREASON_OFFSET UNITYSDK_OFFSET(0x7E59F80)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E5AB60)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E5A970)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E5A0B0)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E5AAF0)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E5A640)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E5A460)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E5A7E0)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_SET_CHANGEREASON_OFFSET UNITYSDK_OFFSET(0x7E5AE00)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_SET_POST_OFFSET UNITYSDK_OFFSET(0x7E5AE10)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_SET_REJECTREASON_OFFSET UNITYSDK_OFFSET(0x7E5A790)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E5A940)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E5AA10)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E59FA0)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E5AD20)
#define PROTO_XHSPOSTOWNERCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E5AB40)

namespace Proto
{
	inline static constexpr unsigned int XhsPostOwnerChangeNotify_TypeDefinitionIndex = 27417;

	class XhsPostOwnerChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsPostOwnerChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1FD88, 2);
		}
		::System::String* rejectReason_; // 0x20
		::Proto::XhsPost* post_; // 0x28
		::Proto::XhsPostOwnerChangeReason changeReason_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::XhsPostOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_RejectReason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_REJECTREASON_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XhsPostOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsPostOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::XhsPostOwnerChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostOwnerChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::XhsPostOwnerChangeReason get_ChangeReason()
		{
			return ((::Proto::XhsPostOwnerChangeReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_CHANGEREASON_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::XhsPostOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::XhsPostOwnerChangeNotify* CreateInstance()
		{
			return ((::Proto::XhsPostOwnerChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RejectReason(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_SET_REJECTREASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::XhsPostOwnerChangeNotify* Clone()
		{
			return ((::Proto::XhsPostOwnerChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_ChangeReason(::Proto::XhsPostOwnerChangeReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostOwnerChangeReason))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_SET_CHANGEREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Post(::Proto::XhsPost* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_SET_POST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::XhsPostOwnerChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostOwnerChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::XhsPostOwnerChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsPostOwnerChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::XhsPost* get_Post()
		{
			return ((::Proto::XhsPost*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTOWNERCHANGENOTIFY_GET_POST_OFFSET))(this);
		}
	};
}
