#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/UpdateAchieveNotify_Types_UpdateType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Achievement; }
namespace System { class String; }

#define PROTO_UPDATEACHIEVENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC7D90)
#define PROTO_UPDATEACHIEVENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FC81A0)
#define PROTO_UPDATEACHIEVENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FC7A50)
#define PROTO_UPDATEACHIEVENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FC7E10)
#define PROTO_UPDATEACHIEVENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC7FA0)
#define PROTO_UPDATEACHIEVENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FC78A0)
#define PROTO_UPDATEACHIEVENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC83C0)
#define PROTO_UPDATEACHIEVENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC7760)
#define PROTO_UPDATEACHIEVENOTIFY_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7FC7DA0)
#define PROTO_UPDATEACHIEVENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FC8380)
#define PROTO_UPDATEACHIEVENOTIFY_GET_UPDATEACHIEVE_OFFSET UNITYSDK_OFFSET(0x7FC7700)
#define PROTO_UPDATEACHIEVENOTIFY_GET_UPDATETYPE_OFFSET UNITYSDK_OFFSET(0x7FC85F0)
#define PROTO_UPDATEACHIEVENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FC8600)
#define PROTO_UPDATEACHIEVENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC7C60)
#define PROTO_UPDATEACHIEVENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FC7EA0)
#define PROTO_UPDATEACHIEVENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC7DC0)
#define PROTO_UPDATEACHIEVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC8050)
#define PROTO_UPDATEACHIEVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC8400)
#define PROTO_UPDATEACHIEVENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC7720)
#define PROTO_UPDATEACHIEVENOTIFY_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7FC8370)
#define PROTO_UPDATEACHIEVENOTIFY_SET_UPDATEACHIEVE_OFFSET UNITYSDK_OFFSET(0x7FC7710)
#define PROTO_UPDATEACHIEVENOTIFY_SET_UPDATETYPE_OFFSET UNITYSDK_OFFSET(0x7FC7DB0)
#define PROTO_UPDATEACHIEVENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC83D0)
#define PROTO_UPDATEACHIEVENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FC8340)
#define PROTO_UPDATEACHIEVENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC7B90)
#define PROTO_UPDATEACHIEVENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FC7F10)
#define PROTO_UPDATEACHIEVENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FC7880)

namespace Proto
{
	inline static constexpr unsigned int UpdateAchieveNotify_TypeDefinitionIndex = 40183;

	class UpdateAchieveNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateAchieveNotify_TypeDefinitionIndex)->GetStaticField(0x14BD0, 2);
		}
		::Proto::Achievement* updateAchieve_; // 0x20
		::Proto::UpdateAchieveNotify_Types_UpdateType updateType_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 finishTimestamp_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateAchieveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAchieveNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::Achievement* get_UpdateAchieve()
		{
			return ((::Proto::Achievement*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_GET_UPDATEACHIEVE_OFFSET))(this);
		}

		::System::Void set_UpdateAchieve(::Proto::Achievement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achievement*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_SET_UPDATEACHIEVE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateAchieveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAchieveNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_FinishTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_GET_FINISHTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_UpdateType(::Proto::UpdateAchieveNotify_Types_UpdateType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAchieveNotify_Types_UpdateType))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_SET_UPDATETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateAchieveNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateAchieveNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::UpdateAchieveNotify* Clone()
		{
			return ((::Proto::UpdateAchieveNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::UpdateAchieveNotify* CreateInstance()
		{
			return ((::Proto::UpdateAchieveNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateAchieveNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAchieveNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FinishTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_SET_FINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UpdateAchieveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateAchieveNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateAchieveNotify_Types_UpdateType get_UpdateType()
		{
			return ((::Proto::UpdateAchieveNotify_Types_UpdateType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_GET_UPDATETYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateAchieveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAchieveNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEACHIEVENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
