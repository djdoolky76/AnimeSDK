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

#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4D050)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A4E080)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A4D390)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A4D270)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4DDC0)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A4D520)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A4D370)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4D9D0)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A4D4E0)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_REMAINSHOWCASETIMESLIST_OFFSET UNITYSDK_OFFSET(0x6A4D380)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A4DC60)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4D920)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A4D300)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4D8D0)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4DB70)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4DAF0)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4D990)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A4DC30)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A4DD90)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4DF50)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A4D1A0)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A4D060)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintRemainShowcaseTimesNotify_TypeDefinitionIndex = 32993;

	class SceneBlueprintRemainShowcaseTimesNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BlueprintRemainShowcaseTimesInfo*>** StaticGet__repeated_remainShowcaseTimesList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BlueprintRemainShowcaseTimesInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintRemainShowcaseTimesNotify_TypeDefinitionIndex)->GetStaticField(0x18ED0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintRemainShowcaseTimesNotify_TypeDefinitionIndex)->GetStaticField(0x18ED8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRemainShowcaseTimesInfo*>* remainShowcaseTimesList_; // 0x20

		::System::Void _ctor(::Proto::SceneBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneBlueprintRemainShowcaseTimesNotify* Clone()
		{
			return ((::Proto::SceneBlueprintRemainShowcaseTimesNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRemainShowcaseTimesInfo*>* get_RemainShowcaseTimesList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintRemainShowcaseTimesInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_REMAINSHOWCASETIMESLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneBlueprintRemainShowcaseTimesNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintRemainShowcaseTimesNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlueprintRemainShowcaseTimesNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlueprintRemainShowcaseTimesNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::SceneBlueprintRemainShowcaseTimesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintRemainShowcaseTimesNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneBlueprintRemainShowcaseTimesNotify* CreateInstance()
		{
			return ((::Proto::SceneBlueprintRemainShowcaseTimesNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
