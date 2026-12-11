#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AvatarBuffChangeReasonType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AvatarBuffInfo; }
namespace System { class String; }

#define PROTO_AVATARBUFFCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61EB1C0)
#define PROTO_AVATARBUFFCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61EB560)
#define PROTO_AVATARBUFFCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x61EB1F0)
#define PROTO_AVATARBUFFCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x61EB400)
#define PROTO_AVATARBUFFCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EB700)
#define PROTO_AVATARBUFFCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61EADE0)
#define PROTO_AVATARBUFFCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x61EB170)
#define PROTO_AVATARBUFFCHANGENOTIFY_GET_BUFF_OFFSET UNITYSDK_OFFSET(0x61EB6F0)
#define PROTO_AVATARBUFFCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EB050)
#define PROTO_AVATARBUFFCHANGENOTIFY_GET_ISREMOVE_OFFSET UNITYSDK_OFFSET(0x61EB1D0)
#define PROTO_AVATARBUFFCHANGENOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x61EB040)
#define PROTO_AVATARBUFFCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61EB860)
#define PROTO_AVATARBUFFCHANGENOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x61EB550)
#define PROTO_AVATARBUFFCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61EBC20)
#define PROTO_AVATARBUFFCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EAFB0)
#define PROTO_AVATARBUFFCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61EAD70)
#define PROTO_AVATARBUFFCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EB7B0)
#define PROTO_AVATARBUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EBB20)
#define PROTO_AVATARBUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61EB8B0)
#define PROTO_AVATARBUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EB820)
#define PROTO_AVATARBUFFCHANGENOTIFY_SET_BUFF_OFFSET UNITYSDK_OFFSET(0x61EB1E0)
#define PROTO_AVATARBUFFCHANGENOTIFY_SET_ISREMOVE_OFFSET UNITYSDK_OFFSET(0x61EB030)
#define PROTO_AVATARBUFFCHANGENOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x61EB8A0)
#define PROTO_AVATARBUFFCHANGENOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x61EB180)
#define PROTO_AVATARBUFFCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61EB6C0)
#define PROTO_AVATARBUFFCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x61EB190)
#define PROTO_AVATARBUFFCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EB330)
#define PROTO_AVATARBUFFCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61EB800)
#define PROTO_AVATARBUFFCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x61EB490)

namespace Proto
{
	inline static constexpr unsigned int AvatarBuffChangeNotify_TypeDefinitionIndex = 25989;

	class AvatarBuffChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarBuffChangeNotify_TypeDefinitionIndex)->GetStaticField(0x11CF8, 2);
		}
		::Proto::AvatarBuffInfo* buff_; // 0x20
		::System::Boolean isRemove_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 ownerUid_; // 0x2C
		::Proto::AvatarBuffChangeReasonType reason_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AvatarBuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AvatarBuffChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::AvatarBuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsRemove(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_SET_ISREMOVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_GET_OWNERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AvatarBuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarBuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reason(::Proto::AvatarBuffChangeReasonType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffChangeReasonType))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsRemove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_GET_ISREMOVE_OFFSET))(this);
		}

		::System::Void set_Buff(::Proto::AvatarBuffInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_SET_BUFF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AvatarBuffChangeNotify* Clone()
		{
			return ((::Proto::AvatarBuffChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::AvatarBuffChangeReasonType get_Reason()
		{
			return ((::Proto::AvatarBuffChangeReasonType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::AvatarBuffInfo* get_Buff()
		{
			return ((::Proto::AvatarBuffInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_GET_BUFF_OFFSET))(this);
		}

		static ::Proto::AvatarBuffChangeNotify* CreateInstance()
		{
			return ((::Proto::AvatarBuffChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AvatarBuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarBuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarBuffChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarBuffChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_AVATARBUFFCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
