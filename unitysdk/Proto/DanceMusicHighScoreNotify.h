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
namespace Proto { class DanceMusicHighScoreInfo; }
namespace System { class String; }

#define PROTO_DANCEMUSICHIGHSCORENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6812ED0)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68138A0)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6813A30)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6813030)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6813240)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68135A0)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6813C80)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6812F10)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_GET_MUSICHIGHSCORELIST_OFFSET UNITYSDK_OFFSET(0x6813A20)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6813B60)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6813910)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6813470)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68130A0)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6813370)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6813980)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6813C90)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6812EE0)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6813210)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6812EA0)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6813B90)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68133C0)
#define PROTO_DANCEMUSICHIGHSCORENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6813110)

namespace Proto
{
	inline static constexpr unsigned int DanceMusicHighScoreNotify_TypeDefinitionIndex = 26696;

	class DanceMusicHighScoreNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DanceMusicHighScoreNotify_TypeDefinitionIndex)->GetStaticField(0x16F90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DanceMusicHighScoreInfo*>** StaticGet__repeated_musicHighScoreList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DanceMusicHighScoreInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DanceMusicHighScoreNotify_TypeDefinitionIndex)->GetStaticField(0x16F98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceMusicHighScoreInfo*>* musicHighScoreList_; // 0x20

		::System::Void _ctor(::Proto::DanceMusicHighScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DanceMusicHighScoreNotify* Clone()
		{
			return ((::Proto::DanceMusicHighScoreNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::DanceMusicHighScoreNotify* CreateInstance()
		{
			return ((::Proto::DanceMusicHighScoreNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DanceMusicHighScoreNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DanceMusicHighScoreNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DanceMusicHighScoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::DanceMusicHighScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceMusicHighScoreInfo*>* get_MusicHighScoreList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceMusicHighScoreInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_GET_MUSICHIGHSCORELIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DanceMusicHighScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceMusicHighScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DanceMusicHighScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DanceMusicHighScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCEMUSICHIGHSCORENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
