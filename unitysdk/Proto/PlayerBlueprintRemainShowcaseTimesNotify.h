#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BlueprintRemainShowcaseTimesInfo; }
namespace System { class String; }

#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81412F0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8141650)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8141430)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8141FC0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8141C20)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8141870)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81411C0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8141700)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8141180)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_REMAINSHOWCASETIMESLIST_OFFSET UNITYSDK_OFFSET(0x8141DB0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81420F0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8141250)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8142050)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8141820)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8141DC0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81411D0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81416C0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81420C0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81412C0)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8141300)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8141E80)
#define PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8141580)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintRemainShowcaseTimesNotify_TypeDefinitionIndex = 27826;

	class PlayerBlueprintRemainShowcaseTimesNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintRemainShowcaseTimesNotify_TypeDefinitionIndex)->GetStaticField(0x1DAB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BlueprintRemainShowcaseTimesInfo*>** StaticGet__repeated_remainShowcaseTimesList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BlueprintRemainShowcaseTimesInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintRemainShowcaseTimesNotify_TypeDefinitionIndex)->GetStaticField(0x1DAB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRemainShowcaseTimesInfo*>* remainShowcaseTimesList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBlueprintRemainShowcaseTimesNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBlueprintRemainShowcaseTimesNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerBlueprintRemainShowcaseTimesNotify* CreateInstance()
		{
			return ((::Proto::PlayerBlueprintRemainShowcaseTimesNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRemainShowcaseTimesInfo*>* get_RemainShowcaseTimesList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRemainShowcaseTimesInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_REMAINSHOWCASETIMESLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerBlueprintRemainShowcaseTimesNotify* Clone()
		{
			return ((::Proto::PlayerBlueprintRemainShowcaseTimesNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerBlueprintRemainShowcaseTimesNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintRemainShowcaseTimesNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
