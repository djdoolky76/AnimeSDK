#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MuseumAchievement; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65F9880)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65F9B80)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65F9270)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65F98E0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65F9C70)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65F9000)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F9E50)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_ACHIEVEMENTLIST_OFFSET UNITYSDK_OFFSET(0x65F8FF0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65F95A0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65F9C40)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_PLACEACHIEVEIDMAP_OFFSET UNITYSDK_OFFSET(0x65F93B0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65F99C0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65F93C0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65F9950)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65F9890)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65F8F10)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65F9AF0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65F9C10)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65F9E60)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65F9E90)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65F9EC0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65F96C0)
#define PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65F9440)

namespace Proto
{
	inline static constexpr unsigned int SyncMuseumAchievementDataNotify_TypeDefinitionIndex = 30624;

	class SyncMuseumAchievementDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MuseumAchievement*>** StaticGet__repeated_achievementList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MuseumAchievement*>**)Il2CppClass::FromTypeDefinitionIndex(SyncMuseumAchievementDataNotify_TypeDefinitionIndex)->GetStaticField(0x15C10, 2);
		}
		static ::System::Object** StaticGet__map_placeAchieveIdMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncMuseumAchievementDataNotify_TypeDefinitionIndex)->GetStaticField(0x15C18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncMuseumAchievementDataNotify_TypeDefinitionIndex)->GetStaticField(0x15C20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumAchievement*>* achievementList_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* placeAchieveIdMap_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncMuseumAchievementDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMuseumAchievementDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumAchievement*>* get_AchievementList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MuseumAchievement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_ACHIEVEMENTLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncMuseumAchievementDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMuseumAchievementDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_PlaceAchieveIdMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_PLACEACHIEVEIDMAP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncMuseumAchievementDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMuseumAchievementDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncMuseumAchievementDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncMuseumAchievementDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SyncMuseumAchievementDataNotify* Clone()
		{
			return ((::Proto::SyncMuseumAchievementDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncMuseumAchievementDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMuseumAchievementDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::SyncMuseumAchievementDataNotify* CreateInstance()
		{
			return ((::Proto::SyncMuseumAchievementDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SyncMuseumAchievementDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncMuseumAchievementDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCMUSEUMACHIEVEMENTDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
