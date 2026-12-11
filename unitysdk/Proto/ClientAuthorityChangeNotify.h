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
namespace Proto { class EntityClientActionData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6953590)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6952CD0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6953270)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6953490)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69525C0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6953710)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6953700)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_CLIENTACTIONDATALIST_OFFSET UNITYSDK_OFFSET(0x6953040)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_CURSCENEAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6953260)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6952BB0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_LASTAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6952E30)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6953220)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6953050)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69535D0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6953060)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6953520)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6952770)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69539A0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6952E40)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69531E0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_SET_CURSCENEAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6952A80)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6953BE0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69535A0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6953BB0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6952A90)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69527C0)
#define PROTO_CLIENTAUTHORITYCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69528B0)

namespace Proto
{
	inline static constexpr unsigned int ClientAuthorityChangeNotify_TypeDefinitionIndex = 32330;

	class ClientAuthorityChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_lastAuthorityUid_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ClientAuthorityChangeNotify_TypeDefinitionIndex)->GetStaticField(0x18590, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityClientActionData*>** StaticGet__repeated_clientActionDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityClientActionData*>**)Il2CppClass::FromTypeDefinitionIndex(ClientAuthorityChangeNotify_TypeDefinitionIndex)->GetStaticField(0x18598, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientAuthorityChangeNotify_TypeDefinitionIndex)->GetStaticField(0x185A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* lastAuthorityUid_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityClientActionData*>* clientActionDataList_; // 0x28
		::Proto::SceneIndex* sceneIndex_; // 0x30
		::System::UInt32 curSceneAuthorityUid_; // 0x38

		::System::Void _ctor(::Proto::ClientAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Proto::ClientAuthorityChangeNotify* CreateInstance()
		{
			return ((::Proto::ClientAuthorityChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CurSceneAuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_SET_CURSCENEAUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_LastAuthorityUid()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_LASTAUTHORITYUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityClientActionData*>* get_ClientActionDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityClientActionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_CLIENTACTIONDATALIST_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ClientAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_CurSceneAuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_GET_CURSCENEAUTHORITYUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ClientAuthorityChangeNotify* Clone()
		{
			return ((::Proto::ClientAuthorityChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientAuthorityChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientAuthorityChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ClientAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ClientAuthorityChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ClientAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
