#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERGENDERPREFERENCENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3B990)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D3B320)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D3B960)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D3B660)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3B470)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D3B8C0)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3B420)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3B200)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_GET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7D3B980)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D3B430)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D3B410)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3B0D0)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D3B780)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3B520)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3B3B0)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3B590)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3B9D0)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_SET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7D3B650)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D3B9A0)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D3BA10)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3BA40)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D3B570)
#define PROTO_PLAYERGENDERPREFERENCENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3B880)

namespace Proto
{
	inline static constexpr unsigned int PlayerGenderPreferenceNotify_TypeDefinitionIndex = 38924;

	class PlayerGenderPreferenceNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerGenderPreferenceNotify_TypeDefinitionIndex)->GetStaticField(0x17748, 2);
		}
		::Proto::GenderPreferenceType genderPreference_; // 0x20

		::System::Void _ctor(::Proto::PlayerGenderPreferenceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGenderPreferenceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlayerGenderPreferenceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGenderPreferenceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerGenderPreferenceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerGenderPreferenceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlayerGenderPreferenceNotify* CreateInstance()
		{
			return ((::Proto::PlayerGenderPreferenceNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_SET_GENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerGenderPreferenceNotify* Clone()
		{
			return ((::Proto::PlayerGenderPreferenceNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerGenderPreferenceNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGenderPreferenceNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GenderPreferenceType get_GenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_GET_GENDERPREFERENCE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerGenderPreferenceNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGenderPreferenceNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerGenderPreferenceNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerGenderPreferenceNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGENDERPREFERENCENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
