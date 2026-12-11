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
namespace Proto { class DanceCompetitionPlayerInfo; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x676CB40)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x676CDB0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x676C3D0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x676D1E0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x676D2E0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x676C5E0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x676D470)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_GET_DANCERINFOLIST_OFFSET UNITYSDK_OFFSET(0x676CDA0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x676CC50)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x676C9A0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x676D270)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x676C9E0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x676C570)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x676C520)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x676CB50)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x676D160)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x676CC10)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x676CB10)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x676CD70)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x676D030)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x676CEF0)
#define PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x676CE20)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityDanceCompetitionScoreChangeNotify_TypeDefinitionIndex = 31484;

	class SceneActivityDanceCompetitionScoreChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionPlayerInfo*>** StaticGet__repeated_dancerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityDanceCompetitionScoreChangeNotify_TypeDefinitionIndex)->GetStaticField(0x16CA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityDanceCompetitionScoreChangeNotify_TypeDefinitionIndex)->GetStaticField(0x16CA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerInfo*>* dancerInfoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityDanceCompetitionScoreChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityDanceCompetitionScoreChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityDanceCompetitionScoreChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityDanceCompetitionScoreChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SceneActivityDanceCompetitionScoreChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityDanceCompetitionScoreChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityDanceCompetitionScoreChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityDanceCompetitionScoreChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerInfo*>* get_DancerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_GET_DANCERINFOLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneActivityDanceCompetitionScoreChangeNotify* Clone()
		{
			return ((::Proto::SceneActivityDanceCompetitionScoreChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityDanceCompetitionScoreChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityDanceCompetitionScoreChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneActivityDanceCompetitionScoreChangeNotify* CreateInstance()
		{
			return ((::Proto::SceneActivityDanceCompetitionScoreChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneActivityDanceCompetitionScoreChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityDanceCompetitionScoreChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
