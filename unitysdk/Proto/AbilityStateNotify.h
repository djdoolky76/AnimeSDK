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

#define PROTO_ABILITYSTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D88530)
#define PROTO_ABILITYSTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D88950)
#define PROTO_ABILITYSTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D886C0)
#define PROTO_ABILITYSTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D88B70)
#define PROTO_ABILITYSTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D885A0)
#define PROTO_ABILITYSTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D88DB0)
#define PROTO_ABILITYSTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D88DA0)
#define PROTO_ABILITYSTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D88410)
#define PROTO_ABILITYSTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D88B30)
#define PROTO_ABILITYSTATENOTIFY_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7D88940)
#define PROTO_ABILITYSTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D88E60)
#define PROTO_ABILITYSTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D887B0)
#define PROTO_ABILITYSTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D88C90)
#define PROTO_ABILITYSTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D88650)
#define PROTO_ABILITYSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D88540)
#define PROTO_ABILITYSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D887D0)
#define PROTO_ABILITYSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D88AF0)
#define PROTO_ABILITYSTATENOTIFY_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7D88750)
#define PROTO_ABILITYSTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D888E0)
#define PROTO_ABILITYSTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D88910)
#define PROTO_ABILITYSTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D88A20)
#define PROTO_ABILITYSTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D886A0)
#define PROTO_ABILITYSTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D88760)

namespace Proto
{
	inline static constexpr unsigned int AbilityStateNotify_TypeDefinitionIndex = 39107;

	class AbilityStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AbilityStateNotify_TypeDefinitionIndex)->GetStaticField(0x1CDC0, 2);
		}
		::System::UInt64 state_; // 0x20

		::System::Void _ctor(::Proto::AbilityStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AbilityStateNotify* CreateInstance()
		{
			return ((::Proto::AbilityStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_State(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::AbilityStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AbilityStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AbilityStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_State()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_GET_STATE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::AbilityStateNotify* Clone()
		{
			return ((::Proto::AbilityStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AbilityStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AbilityStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AbilityStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityStateNotify*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AbilityStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSTATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
