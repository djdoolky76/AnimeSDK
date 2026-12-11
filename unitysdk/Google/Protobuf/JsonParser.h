#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf { class JsonParser_Settings; }
namespace Google::Protobuf { class JsonToken; }
namespace Google::Protobuf { class JsonTokenizer; }
namespace Google::Protobuf::Reflection { class EnumDescriptor; }
namespace Google::Protobuf::Reflection { class FieldDescriptor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class TextReader; }
namespace System::Text::RegularExpressions { class Regex; }

#define GOOGLE_PROTOBUF_JSONPARSER_CHECKINTEGER_OFFSET UNITYSDK_OFFSET(0x13C948B0)
#define GOOGLE_PROTOBUF_JSONPARSER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x13C949B0)
#define GOOGLE_PROTOBUF_JSONPARSER_ISGOOGLEPROTOBUFNULLVALUEFIELD_OFFSET UNITYSDK_OFFSET(0x13C92F20)
#define GOOGLE_PROTOBUF_JSONPARSER_ISGOOGLEPROTOBUFVALUEFIELD_OFFSET UNITYSDK_OFFSET(0x13C93540)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEANY_OFFSET UNITYSDK_OFFSET(0x13C93DD0)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEDURATION_OFFSET UNITYSDK_OFFSET(0x13C949E0)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEFIELDMASK_OFFSET UNITYSDK_OFFSET(0x13C93020)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEFIELD_OFFSET UNITYSDK_OFFSET(0x13C92470)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEMAPFIELD_OFFSET UNITYSDK_OFFSET(0x13C91DB0)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEREPEATEDFIELD_OFFSET UNITYSDK_OFFSET(0x13C91130)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGESTRUCTVALUE_OFFSET UNITYSDK_OFFSET(0x13C95E40)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGESTRUCT_OFFSET UNITYSDK_OFFSET(0x13C91BD0)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x13C975C0)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEWELLKNOWNTYPEANYBODY_OFFSET UNITYSDK_OFFSET(0x13C94670)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGEWRAPPERFIELD_OFFSET UNITYSDK_OFFSET(0x13C923B0)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGE_1_OFFSET UNITYSDK_OFFSET(0x13C96560)
#define GOOGLE_PROTOBUF_JSONPARSER_MERGE_OFFSET UNITYSDK_OFFSET(0x13C93690)
#define GOOGLE_PROTOBUF_JSONPARSER_NEWMESSAGEFORFIELD_OFFSET UNITYSDK_OFFSET(0x13C92320)
#define GOOGLE_PROTOBUF_JSONPARSER_PARSEMAPKEY_OFFSET UNITYSDK_OFFSET(0x13C92B00)
#define GOOGLE_PROTOBUF_JSONPARSER_PARSESINGLENUMBERVALUE_OFFSET UNITYSDK_OFFSET(0x13C98560)
#define GOOGLE_PROTOBUF_JSONPARSER_PARSESINGLESTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x13C95470)
#define GOOGLE_PROTOBUF_JSONPARSER_PARSESINGLEVALUE_OFFSET UNITYSDK_OFFSET(0x13C915F0)
#define GOOGLE_PROTOBUF_JSONPARSER_PARSE_2_OFFSET UNITYSDK_OFFSET(0x13C96470)
#define GOOGLE_PROTOBUF_JSONPARSER_PARSE_3_OFFSET UNITYSDK_OFFSET(0x13C98BB0)
#define GOOGLE_PROTOBUF_JSONPARSER_PARSE_4_OFFSET UNITYSDK_OFFSET(0x13C98CA0)
#define GOOGLE_PROTOBUF_JSONPARSER_TOSNAKECASE_OFFSET UNITYSDK_OFFSET(0x13C93360)
#define GOOGLE_PROTOBUF_JSONPARSER_VALIDATEINFINITYANDNAN_OFFSET UNITYSDK_OFFSET(0x13C95BD0)
#define GOOGLE_PROTOBUF_JSONPARSER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C96670)
#define GOOGLE_PROTOBUF_JSONPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C93640)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonParser_TypeDefinitionIndex = 56178;

	class JsonParser : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_DurationRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_TypeDefinitionIndex)->GetStaticField(0xBC08, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_SubsecondScalingFactors()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_TypeDefinitionIndex)->GetStaticField(0xBC10, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet_TimestampRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_TypeDefinitionIndex)->GetStaticField(0xBC18, 2);
		}
		static ::Google::Protobuf::JsonParser** StaticGet_defaultInstance()
		{
			return (::Google::Protobuf::JsonParser**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_TypeDefinitionIndex)->GetStaticField(0xBC20, 2);
		}
		static ::Google::Protobuf::Reflection::EnumDescriptor** StaticGet_NullValueDescriptor()
		{
			return (::Google::Protobuf::Reflection::EnumDescriptor**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_TypeDefinitionIndex)->GetStaticField(0xBC28, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Action_3<::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*>*>** StaticGet_WellKnownTypeHandlers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Action_3<::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_TypeDefinitionIndex)->GetStaticField(0xBC30, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_FieldMaskPathSeparators()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_TypeDefinitionIndex)->GetStaticField(0xBC38, 2);
		}
		::Google::Protobuf::JsonParser_Settings* settings; // 0x10

		::System::Void _ctor(::Google::Protobuf::JsonParser_Settings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonParser_Settings*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER__CTOR_OFFSET))(this, A2EE92131F221271);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER__CCTOR_OFFSET))();
		}

		::System::Void MergeRepeatedField(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::Reflection::FieldDescriptor*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEREPEATEDFIELD_OFFSET))(this, E4F2DCCA5EBA2BCF, AFE21B5EA2CE9E97, BA11857B6CBEE9BE);
		}

		::System::Void MergeStruct(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGESTRUCT_OFFSET))(this, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		static ::Google::Protobuf::IMessage* NewMessageForField(::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97)
		{
			return ((::Google::Protobuf::IMessage*(*)(::Google::Protobuf::Reflection::FieldDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_NEWMESSAGEFORFIELD_OFFSET))(AFE21B5EA2CE9E97);
		}

		static ::System::Void MergeWrapperField(::Google::Protobuf::JsonParser* F030FCE1F4085A69, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::Google::Protobuf::JsonParser*, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEWRAPPERFIELD_OFFSET))(F030FCE1F4085A69, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void MergeMapField(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::Reflection::FieldDescriptor*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEMAPFIELD_OFFSET))(this, E4F2DCCA5EBA2BCF, AFE21B5EA2CE9E97, BA11857B6CBEE9BE);
		}

		static ::System::Boolean IsGoogleProtobufNullValueField(::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::Reflection::FieldDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_ISGOOGLEPROTOBUFNULLVALUEFIELD_OFFSET))(AFE21B5EA2CE9E97);
		}

		static ::System::Void MergeFieldMask(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonToken* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonToken*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEFIELDMASK_OFFSET))(E4F2DCCA5EBA2BCF, A4C19CAA06F8B520);
		}

		static ::System::Boolean IsGoogleProtobufValueField(::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::Reflection::FieldDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_ISGOOGLEPROTOBUFVALUEFIELD_OFFSET))(AFE21B5EA2CE9E97);
		}

		::System::Void Merge(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGE_OFFSET))(this, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::System::Void MergeAny(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEANY_OFFSET))(this, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		static ::System::Void CheckInteger(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Double))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_CHECKINTEGER_OFFSET))(E195662459BB85EA);
		}

		static ::Google::Protobuf::JsonParser* get_Default()
		{
			return ((::Google::Protobuf::JsonParser*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_GET_DEFAULT_OFFSET))();
		}

		static ::System::Void MergeDuration(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonToken* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonToken*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEDURATION_OFFSET))(E4F2DCCA5EBA2BCF, A4C19CAA06F8B520);
		}

		::System::Void MergeWellKnownTypeAnyBody(::Google::Protobuf::IMessage* EE70212EDBFEFA58, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEWELLKNOWNTYPEANYBODY_OFFSET))(this, EE70212EDBFEFA58, BA11857B6CBEE9BE);
		}

		static ::System::Object* ParseSingleStringValue(::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Object*(*)(::Google::Protobuf::Reflection::FieldDescriptor*, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_PARSESINGLESTRINGVALUE_OFFSET))(AFE21B5EA2CE9E97, A2844BA7B3ADC246);
		}

		::System::Void MergeStructValue(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGESTRUCTVALUE_OFFSET))(this, E4F2DCCA5EBA2BCF, BA11857B6CBEE9BE);
		}

		::Google::Protobuf::IMessage* Parse_2(::System::IO::TextReader* E740ACA9A4BF5B92, ::Google::Protobuf::Reflection::MessageDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID, ::System::IO::TextReader*, ::Google::Protobuf::Reflection::MessageDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_PARSE_2_OFFSET))(this, E740ACA9A4BF5B92, A92A0A9E01FA6BEC);
		}

		static ::System::String* ToSnakeCase(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_TOSNAKECASE_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Object* ParseMapKey(::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::System::String* EC2F802B9393172F)
		{
			return ((::System::Object*(*)(::Google::Protobuf::Reflection::FieldDescriptor*, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_PARSEMAPKEY_OFFSET))(AFE21B5EA2CE9E97, EC2F802B9393172F);
		}

		static ::System::Void MergeTimestamp(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::JsonToken* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::Google::Protobuf::JsonToken*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGETIMESTAMP_OFFSET))(E4F2DCCA5EBA2BCF, A4C19CAA06F8B520);
		}

		static ::System::Void ValidateInfinityAndNan(::System::String* A2844BA7B3ADC246, ::System::Boolean EE07B614D247835F, ::System::Boolean ECC68CB4DCBECD7D, ::System::Boolean FE3216C055F1DD80)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_VALIDATEINFINITYANDNAN_OFFSET))(A2844BA7B3ADC246, EE07B614D247835F, ECC68CB4DCBECD7D, FE3216C055F1DD80);
		}

		::System::Object* ParseSingleValue(::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Object*(*)(::PVOID, ::Google::Protobuf::Reflection::FieldDescriptor*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_PARSESINGLEVALUE_OFFSET))(this, AFE21B5EA2CE9E97, BA11857B6CBEE9BE);
		}

		::Google::Protobuf::IMessage* Parse_3(::System::String* A218E90267692F4A, ::Google::Protobuf::Reflection::MessageDescriptor* A92A0A9E01FA6BEC)
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID, ::System::String*, ::Google::Protobuf::Reflection::MessageDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_PARSE_3_OFFSET))(this, A218E90267692F4A, A92A0A9E01FA6BEC);
		}

		static ::System::Object* ParseSingleNumberValue(::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::Google::Protobuf::JsonToken* A4C19CAA06F8B520)
		{
			return ((::System::Object*(*)(::Google::Protobuf::Reflection::FieldDescriptor*, ::Google::Protobuf::JsonToken*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_PARSESINGLENUMBERVALUE_OFFSET))(AFE21B5EA2CE9E97, A4C19CAA06F8B520);
		}

		::System::Void MergeField(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::Google::Protobuf::Reflection::FieldDescriptor* AFE21B5EA2CE9E97, ::Google::Protobuf::JsonTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::Google::Protobuf::Reflection::FieldDescriptor*, ::Google::Protobuf::JsonTokenizer*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGEFIELD_OFFSET))(this, E4F2DCCA5EBA2BCF, AFE21B5EA2CE9E97, BA11857B6CBEE9BE);
		}

		::Google::Protobuf::IMessage* Parse_4(::System::Type* F001312809ED3B48, ::System::String* A218E90267692F4A)
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_PARSE_4_OFFSET))(this, F001312809ED3B48, A218E90267692F4A);
		}

		::System::Void Merge_1(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::IO::TextReader* E740ACA9A4BF5B92)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::IMessage*, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONPARSER_MERGE_1_OFFSET))(this, E4F2DCCA5EBA2BCF, E740ACA9A4BF5B92);
		}
	};
}
