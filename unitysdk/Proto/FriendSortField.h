#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FRIENDSORTFIELD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65029D0)
#define PROTO_FRIENDSORTFIELD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6502D20)
#define PROTO_FRIENDSORTFIELD_CLEAR_OFFSET UNITYSDK_OFFSET(0x6502C80)
#define PROTO_FRIENDSORTFIELD_CLONE_OFFSET UNITYSDK_OFFSET(0x6502A90)
#define PROTO_FRIENDSORTFIELD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65022C0)
#define PROTO_FRIENDSORTFIELD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6501F20)
#define PROTO_FRIENDSORTFIELD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6502EA0)
#define PROTO_FRIENDSORTFIELD_GET_BECOMEFRIENDTIME_OFFSET UNITYSDK_OFFSET(0x6502E90)
#define PROTO_FRIENDSORTFIELD_GET_BESTIETIME_OFFSET UNITYSDK_OFFSET(0x6501D30)
#define PROTO_FRIENDSORTFIELD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6502070)
#define PROTO_FRIENDSORTFIELD_GET_INTIMACY_OFFSET UNITYSDK_OFFSET(0x6502C70)
#define PROTO_FRIENDSORTFIELD_GET_ISBESTIE_OFFSET UNITYSDK_OFFSET(0x6502C60)
#define PROTO_FRIENDSORTFIELD_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x6502570)
#define PROTO_FRIENDSORTFIELD_GET_LASTCHATTIME_OFFSET UNITYSDK_OFFSET(0x6502B50)
#define PROTO_FRIENDSORTFIELD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6502A10)
#define PROTO_FRIENDSORTFIELD_GET_UID_OFFSET UNITYSDK_OFFSET(0x6502E80)
#define PROTO_FRIENDSORTFIELD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6502370)
#define PROTO_FRIENDSORTFIELD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6502190)
#define PROTO_FRIENDSORTFIELD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6501DE0)
#define PROTO_FRIENDSORTFIELD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6502000)
#define PROTO_FRIENDSORTFIELD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65023D0)
#define PROTO_FRIENDSORTFIELD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6502590)
#define PROTO_FRIENDSORTFIELD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6502A50)
#define PROTO_FRIENDSORTFIELD_SET_BECOMEFRIENDTIME_OFFSET UNITYSDK_OFFSET(0x6501D20)
#define PROTO_FRIENDSORTFIELD_SET_BESTIETIME_OFFSET UNITYSDK_OFFSET(0x6501DD0)
#define PROTO_FRIENDSORTFIELD_SET_INTIMACY_OFFSET UNITYSDK_OFFSET(0x6502580)
#define PROTO_FRIENDSORTFIELD_SET_ISBESTIE_OFFSET UNITYSDK_OFFSET(0x6502E70)
#define PROTO_FRIENDSORTFIELD_SET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x6502B40)
#define PROTO_FRIENDSORTFIELD_SET_LASTCHATTIME_OFFSET UNITYSDK_OFFSET(0x6502050)
#define PROTO_FRIENDSORTFIELD_SET_UID_OFFSET UNITYSDK_OFFSET(0x6502060)
#define PROTO_FRIENDSORTFIELD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65029E0)
#define PROTO_FRIENDSORTFIELD_WRITETO_OFFSET UNITYSDK_OFFSET(0x6502C30)
#define PROTO_FRIENDSORTFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x6502B60)
#define PROTO_FRIENDSORTFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6501DB0)
#define PROTO_FRIENDSORTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x6501D40)

namespace Proto
{
	inline static constexpr unsigned int FriendSortField_TypeDefinitionIndex = 29996;

	class FriendSortField : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendSortField_TypeDefinitionIndex)->GetStaticField(0x14F00, 2);
		}
		::System::Int64 bestieTime_; // 0x20
		::System::Int64 becomeFriendTime_; // 0x28
		::System::UInt32 uid_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 lastChatTime_; // 0x38
		::System::Boolean isOnline_; // 0x40
		::System::Boolean isBestie_; // 0x41
		::System::Byte _padding1[0x2];
		::System::UInt32 intimacy_; // 0x44

		::System::Void _ctor(::Proto::FriendSortField* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendSortField*))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD__CCTOR_OFFSET))();
		}

		::System::Void set_BecomeFriendTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_SET_BECOMEFRIENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_BestieTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_BESTIETIME_OFFSET))(this);
		}

		::System::Void set_BestieTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_SET_BESTIETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FriendSortField*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendSortField*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendSortField*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendSortField*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LastChatTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_SET_LASTCHATTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FriendSortField* CreateInstance()
		{
			return ((::Proto::FriendSortField*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::FriendSortField* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendSortField*))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsOnline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_ISONLINE_OFFSET))(this);
		}

		::System::Void set_Intimacy(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_SET_INTIMACY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::FriendSortField* Clone()
		{
			return ((::Proto::FriendSortField*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_CLONE_OFFSET))(this);
		}

		::System::Void set_IsOnline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_SET_ISONLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_LastChatTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_LASTCHATTIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsBestie()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_ISBESTIE_OFFSET))(this);
		}

		::System::UInt32 get_Intimacy()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_INTIMACY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendSortField* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendSortField*))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsBestie(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_SET_ISBESTIE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_UID_OFFSET))(this);
		}

		::System::Int64 get_BecomeFriendTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_GET_BECOMEFRIENDTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendSortField* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendSortField*))((::PBYTE)hIl2Cpp + PROTO_FRIENDSORTFIELD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
