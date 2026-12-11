#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_DANCEMUSICHIGHSCOREINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70EECE0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70EF7C0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x70EEDA0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x70EF310)
#define PROTO_DANCEMUSICHIGHSCOREINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70EF960)
#define PROTO_DANCEMUSICHIGHSCOREINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70EEF90)
#define PROTO_DANCEMUSICHIGHSCOREINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x70EEE40)
#define PROTO_DANCEMUSICHIGHSCOREINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70EEE50)
#define PROTO_DANCEMUSICHIGHSCOREINFO_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x70EF450)
#define PROTO_DANCEMUSICHIGHSCOREINFO_GET_HIGHESTSCORE_OFFSET UNITYSDK_OFFSET(0x70EECA0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_GET_MUSICID_OFFSET UNITYSDK_OFFSET(0x70EF470)
#define PROTO_DANCEMUSICHIGHSCOREINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70EF050)
#define PROTO_DANCEMUSICHIGHSCOREINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70EF1B0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70EF080)
#define PROTO_DANCEMUSICHIGHSCOREINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70EF1E0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70EF2D0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70EECF0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70EF480)
#define PROTO_DANCEMUSICHIGHSCOREINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70EF6F0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x70EF460)
#define PROTO_DANCEMUSICHIGHSCOREINFO_SET_HIGHESTSCORE_OFFSET UNITYSDK_OFFSET(0x70EED90)
#define PROTO_DANCEMUSICHIGHSCOREINFO_SET_MUSICID_OFFSET UNITYSDK_OFFSET(0x70EF950)
#define PROTO_DANCEMUSICHIGHSCOREINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70EF9D0)
#define PROTO_DANCEMUSICHIGHSCOREINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x70EECB0)
#define PROTO_DANCEMUSICHIGHSCOREINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x70EF720)
#define PROTO_DANCEMUSICHIGHSCOREINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70EF400)
#define PROTO_DANCEMUSICHIGHSCOREINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x70EEF70)

namespace Proto
{
	inline static constexpr unsigned int DanceMusicHighScoreInfo_TypeDefinitionIndex = 35858;

	class DanceMusicHighScoreInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DanceMusicHighScoreInfo_TypeDefinitionIndex)->GetStaticField(0x16F88, 2);
		}
		::System::UInt32 highestScore_; // 0x20
		::System::UInt32 difficulty_; // 0x24
		::System::UInt32 musicId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DanceMusicHighScoreInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_HighestScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_GET_HIGHESTSCORE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_HighestScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_SET_HIGHESTSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::DanceMusicHighScoreInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DanceMusicHighScoreInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DanceMusicHighScoreInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::DanceMusicHighScoreInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DanceMusicHighScoreInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::DanceMusicHighScoreInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DanceMusicHighScoreInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::DanceMusicHighScoreInfo* Clone()
		{
			return ((::Proto::DanceMusicHighScoreInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Difficulty()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_GET_DIFFICULTY_OFFSET))(this);
		}

		::System::Void set_Difficulty(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_SET_DIFFICULTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MusicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_GET_MUSICID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_MusicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_SET_MUSICID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DanceMusicHighScoreInfo* CreateInstance()
		{
			return ((::Proto::DanceMusicHighScoreInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCOREINFO_TOSTRING_OFFSET))(this);
		}
	};
}
