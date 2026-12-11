#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTotalScoreData; }
namespace System { class String; }

#define PROTO_CODEXTOTALSCOREDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x666A990)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x666A920)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x666A6A0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x666A430)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x666A9E0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x666A530)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x666A380)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x666A910)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x666A7F0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x666A9A0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x666AC20)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x666AAE0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x666A4C0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x666AA90)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x666A230)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x666A160)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x666A7B0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x666AC10)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x666AD80)
#define PROTO_CODEXTOTALSCOREDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x666A960)
#define PROTO_CODEXTOTALSCOREDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x666A390)
#define PROTO_CODEXTOTALSCOREDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x666A0F0)
#define PROTO_CODEXTOTALSCOREDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x666A060)

namespace Proto
{
	inline static constexpr unsigned int CodexTotalScoreDataNotify_TypeDefinitionIndex = 30905;

	class CodexTotalScoreDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreDataNotify_TypeDefinitionIndex)->GetStaticField(0x16400, 2);
		}
		::Proto::CodexTotalScoreData* data_; // 0x20

		::System::Void _ctor(::Proto::CodexTotalScoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CodexTotalScoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTotalScoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexTotalScoreDataNotify* Clone()
		{
			return ((::Proto::CodexTotalScoreDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTotalScoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CodexTotalScoreData* get_Data()
		{
			return ((::Proto::CodexTotalScoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::CodexTotalScoreDataNotify* CreateInstance()
		{
			return ((::Proto::CodexTotalScoreDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTotalScoreDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTotalScoreDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Data(::Proto::CodexTotalScoreData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CodexTotalScoreDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CodexTotalScoreDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATANOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
