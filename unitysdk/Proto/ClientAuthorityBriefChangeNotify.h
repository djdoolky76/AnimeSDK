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
namespace Proto { class EntityClientActionBriefData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8224480)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82244A0)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8224ED0)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8224720)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8223C20)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8224010)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8225110)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_BRIEFDATALIST_OFFSET UNITYSDK_OFFSET(0x8224490)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_CURSCENEAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8224430)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8224300)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_LASTAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8223C10)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8223F60)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8225120)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8224D50)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8223E30)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8223FA0)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8223CC0)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8224B00)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82247B0)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8224440)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_SET_CURSCENEAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x8224D10)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8224420)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8224D20)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82246F0)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82249B0)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8223D10)
#define PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8224600)

namespace Proto
{
	inline static constexpr unsigned int ClientAuthorityBriefChangeNotify_TypeDefinitionIndex = 28356;

	class ClientAuthorityBriefChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityClientActionBriefData*>** StaticGet__repeated_briefDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityClientActionBriefData*>**)Il2CppClass::FromTypeDefinitionIndex(ClientAuthorityBriefChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1A790, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_lastAuthorityUid_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ClientAuthorityBriefChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1A798, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientAuthorityBriefChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1A7A0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityClientActionBriefData*>* briefDataList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* lastAuthorityUid_; // 0x30
		::System::UInt32 curSceneAuthorityUid_; // 0x38

		::System::Void _ctor(::Proto::ClientAuthorityBriefChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityBriefChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_LastAuthorityUid()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_LASTAUTHORITYUID_OFFSET))(this);
		}

		static ::Proto::ClientAuthorityBriefChangeNotify* CreateInstance()
		{
			return ((::Proto::ClientAuthorityBriefChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ClientAuthorityBriefChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityBriefChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CurSceneAuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_CURSCENEAUTHORITYUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityClientActionBriefData*>* get_BriefDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityClientActionBriefData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_BRIEFDATALIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ClientAuthorityBriefChangeNotify* Clone()
		{
			return ((::Proto::ClientAuthorityBriefChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CurSceneAuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_SET_CURSCENEAUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientAuthorityBriefChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientAuthorityBriefChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::ClientAuthorityBriefChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityBriefChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ClientAuthorityBriefChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientAuthorityBriefChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ClientAuthorityBriefChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientAuthorityBriefChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTAUTHORITYBRIEFCHANGENOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}
	};
}
