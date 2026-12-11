#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StaminaChangeReasonType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STAMINACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDBC50)
#define PROTO_STAMINACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EDAF30)
#define PROTO_STAMINACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EDAE70)
#define PROTO_STAMINACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EDBE30)
#define PROTO_STAMINACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDB3C0)
#define PROTO_STAMINACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EDADA0)
#define PROTO_STAMINACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EDB4F0)
#define PROTO_STAMINACHANGENOTIFY_GET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0x7EDBF60)
#define PROTO_STAMINACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDB2A0)
#define PROTO_STAMINACHANGENOTIFY_GET_FOODITEMID_OFFSET UNITYSDK_OFFSET(0x7EDAF20)
#define PROTO_STAMINACHANGENOTIFY_GET_LIMIT_OFFSET UNITYSDK_OFFSET(0x7EDB4E0)
#define PROTO_STAMINACHANGENOTIFY_GET_NEWVALUE_OFFSET UNITYSDK_OFFSET(0x7EDC040)
#define PROTO_STAMINACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EDBEE0)
#define PROTO_STAMINACHANGENOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7EDBED0)
#define PROTO_STAMINACHANGENOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7EDBF20)
#define PROTO_STAMINACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EDBAE0)
#define PROTO_STAMINACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDB9B0)
#define PROTO_STAMINACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EDBC60)
#define PROTO_STAMINACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDB470)
#define PROTO_STAMINACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDBB70)
#define PROTO_STAMINACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDB510)
#define PROTO_STAMINACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDBB30)
#define PROTO_STAMINACHANGENOTIFY_SET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0x7EDAF10)
#define PROTO_STAMINACHANGENOTIFY_SET_FOODITEMID_OFFSET UNITYSDK_OFFSET(0x7EDB500)
#define PROTO_STAMINACHANGENOTIFY_SET_LIMIT_OFFSET UNITYSDK_OFFSET(0x7EDB280)
#define PROTO_STAMINACHANGENOTIFY_SET_NEWVALUE_OFFSET UNITYSDK_OFFSET(0x7EDB290)
#define PROTO_STAMINACHANGENOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7EDBD90)
#define PROTO_STAMINACHANGENOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7EDB270)
#define PROTO_STAMINACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EDBF30)
#define PROTO_STAMINACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EDBE00)
#define PROTO_STAMINACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EDBF70)
#define PROTO_STAMINACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EDB4C0)
#define PROTO_STAMINACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDBDA0)

namespace Proto
{
	inline static constexpr unsigned int StaminaChangeNotify_TypeDefinitionIndex = 39599;

	class StaminaChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StaminaChangeNotify_TypeDefinitionIndex)->GetStaticField(0x19F58, 2);
		}
		::Proto::StaminaChangeReasonType reason_; // 0x20
		::System::UInt32 foodItemId_; // 0x24
		::System::Int32 changeValue_; // 0x28
		::System::UInt32 newValue_; // 0x2C
		::System::UInt32 playerUid_; // 0x30
		::System::UInt32 limit_; // 0x34

		::System::Void _ctor(::Proto::StaminaChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StaminaChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StaminaChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StaminaChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ChangeValue(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_SET_CHANGEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FoodItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_FOODITEMID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::StaminaChangeReasonType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StaminaChangeReasonType))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Limit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_SET_LIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NewValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_SET_NEWVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StaminaChangeNotify* CreateInstance()
		{
			return ((::Proto::StaminaChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Limit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_LIMIT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StaminaChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StaminaChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StaminaChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StaminaChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_FoodItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_SET_FOODITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StaminaChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StaminaChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StaminaChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StaminaChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StaminaChangeNotify* Clone()
		{
			return ((::Proto::StaminaChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::StaminaChangeReasonType get_Reason()
		{
			return ((::Proto::StaminaChangeReasonType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_ChangeValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_CHANGEVALUE_OFFSET))(this);
		}

		::System::UInt32 get_NewValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAMINACHANGENOTIFY_GET_NEWVALUE_OFFSET))(this);
		}
	};
}
