#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TitleData; }
namespace System { class String; }

#define PROTO_PLAYERALLTITLEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7175570)
#define PROTO_PLAYERALLTITLEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7175CB0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7175FD0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71756A0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7175DF0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7175340)
#define PROTO_PLAYERALLTITLEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7175580)
#define PROTO_PLAYERALLTITLEDATANOTIFY_GET_CURRENTTITLEIDLIST_OFFSET UNITYSDK_OFFSET(0x7176150)
#define PROTO_PLAYERALLTITLEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7175AE0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_GET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7175CA0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7176290)
#define PROTO_PLAYERALLTITLEDATANOTIFY_GET_UNLOCKEDTITLEDATALIST_OFFSET UNITYSDK_OFFSET(0x7175880)
#define PROTO_PLAYERALLTITLEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7176160)
#define PROTO_PLAYERALLTITLEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7175C10)
#define PROTO_PLAYERALLTITLEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71752D0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7175F80)
#define PROTO_PLAYERALLTITLEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7175590)
#define PROTO_PLAYERALLTITLEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7175980)
#define PROTO_PLAYERALLTITLEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7175AB0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_SET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7175C00)
#define PROTO_PLAYERALLTITLEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71762C0)
#define PROTO_PLAYERALLTITLEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7175540)
#define PROTO_PLAYERALLTITLEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71762F0)
#define PROTO_PLAYERALLTITLEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7175890)
#define PROTO_PLAYERALLTITLEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7175710)

namespace Proto
{
	inline static constexpr unsigned int PlayerAllTitleDataNotify_TypeDefinitionIndex = 36180;

	class PlayerAllTitleDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_currentTitleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerAllTitleDataNotify_TypeDefinitionIndex)->GetStaticField(0x1CA88, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TitleData*>** StaticGet__repeated_unlockedTitleDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TitleData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerAllTitleDataNotify_TypeDefinitionIndex)->GetStaticField(0x1CA90, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerAllTitleDataNotify_TypeDefinitionIndex)->GetStaticField(0x1CA98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* currentTitleIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TitleData*>* unlockedTitleDataList_; // 0x28
		::Proto::GenderPreferenceType genderPreference_; // 0x30

		::System::Void _ctor(::Proto::PlayerAllTitleDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllTitleDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerAllTitleDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllTitleDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerAllTitleDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerAllTitleDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerAllTitleDataNotify* Clone()
		{
			return ((::Proto::PlayerAllTitleDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TitleData*>* get_UnlockedTitleDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TitleData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_GET_UNLOCKEDTITLEDATALIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_GenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_SET_GENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PlayerAllTitleDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllTitleDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GenderPreferenceType get_GenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_GET_GENDERPREFERENCE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlayerAllTitleDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerAllTitleDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CurrentTitleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_GET_CURRENTTITLEIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerAllTitleDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllTitleDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerAllTitleDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerAllTitleDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLTITLEDATANOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
