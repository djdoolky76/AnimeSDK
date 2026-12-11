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
namespace Proto { class SceneBriefSyncData; }
namespace System { class String; }

#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DDEDB0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DDF5D0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DDEBA0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7DDECD0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDF640)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DDF090)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DDF390)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_GET_BRIEFDATALIST_OFFSET UNITYSDK_OFFSET(0x7DDF3D0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DDF410)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DDF030)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DDEEF0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDEDC0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DDED40)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDEF60)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDF530)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DDEFB0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DDF3E0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DDF3A0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DDF060)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DDE900)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DDEAF0)
#define PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7DDE9F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerWorldSceneBriefDataNotify_TypeDefinitionIndex = 39336;

	class PlayerWorldSceneBriefDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerWorldSceneBriefDataNotify_TypeDefinitionIndex)->GetStaticField(0x198A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneBriefSyncData*>** StaticGet__repeated_briefDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneBriefSyncData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerWorldSceneBriefDataNotify_TypeDefinitionIndex)->GetStaticField(0x198A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBriefSyncData*>* briefDataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerWorldSceneBriefDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneBriefDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PlayerWorldSceneBriefDataNotify* Clone()
		{
			return ((::Proto::PlayerWorldSceneBriefDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlayerWorldSceneBriefDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneBriefDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerWorldSceneBriefDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerWorldSceneBriefDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerWorldSceneBriefDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneBriefDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlayerWorldSceneBriefDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerWorldSceneBriefDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBriefSyncData*>* get_BriefDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBriefSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_GET_BRIEFDATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlayerWorldSceneBriefDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerWorldSceneBriefDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerWorldSceneBriefDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneBriefDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEBRIEFDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
