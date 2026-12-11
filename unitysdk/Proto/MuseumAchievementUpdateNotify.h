#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MuseumAchievement; }
namespace System { class String; }

#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x813CD90)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x813D7A0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x813D630)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x813D820)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813CE90)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x813D4D0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x813CDB0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813D090)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x813D7E0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_GET_UPDATEACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0x813CDA0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x813D330)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x813CFB0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x813D460)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813CF40)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x813D210)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x813D8F0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813D760)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_SET_UPDATEACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0x813D8E0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x813D8B0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x813CD60)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x813CDC0)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x813CF90)
#define PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x813D1B0)

namespace Proto
{
	inline static constexpr unsigned int MuseumAchievementUpdateNotify_TypeDefinitionIndex = 27812;

	class MuseumAchievementUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumAchievementUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1C0F0, 2);
		}
		::Proto::MuseumAchievement* updateAchievement_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MuseumAchievementUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievementUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MuseumAchievement* get_UpdateAchievement()
		{
			return ((::Proto::MuseumAchievement*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_GET_UPDATEACHIEVEMENT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MuseumAchievementUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumAchievementUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MuseumAchievementUpdateNotify* CreateInstance()
		{
			return ((::Proto::MuseumAchievementUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MuseumAchievementUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievementUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MuseumAchievementUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievementUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumAchievementUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievementUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumAchievementUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumAchievementUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MuseumAchievementUpdateNotify* Clone()
		{
			return ((::Proto::MuseumAchievementUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_UpdateAchievement(::Proto::MuseumAchievement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievement*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_SET_UPDATEACHIEVEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMACHIEVEMENTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
