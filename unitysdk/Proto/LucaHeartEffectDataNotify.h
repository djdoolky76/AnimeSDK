#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LucaHeartEffectData; }
namespace System { class String; }

#define PROTO_LUCAHEARTEFFECTDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x626F460)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x626F1A0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x626F750)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x626EF90)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x626F540)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x626F5F0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x626F9D0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x626FAE0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x626EE70)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x626F160)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x626F9E0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x626F1E0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x626F020)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x626F110)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x626F8B0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x626F470)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x626F3F0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x626F3E0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x626F880)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x626F430)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x626F310)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x626F0F0)
#define PROTO_LUCAHEARTEFFECTDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x626F090)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartEffectDataNotify_TypeDefinitionIndex = 26246;

	class LucaHeartEffectDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartEffectDataNotify_TypeDefinitionIndex)->GetStaticField(0x12148, 2);
		}
		::Proto::LucaHeartEffectData* data_; // 0x20

		::System::Void _ctor(::Proto::LucaHeartEffectDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LucaHeartEffectDataNotify* Clone()
		{
			return ((::Proto::LucaHeartEffectDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartEffectDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartEffectDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Data(::Proto::LucaHeartEffectData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LucaHeartEffectDataNotify* CreateInstance()
		{
			return ((::Proto::LucaHeartEffectDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartEffectDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::LucaHeartEffectDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartEffectDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartEffectDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LucaHeartEffectData* get_Data()
		{
			return ((::Proto::LucaHeartEffectData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LucaHeartEffectDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
