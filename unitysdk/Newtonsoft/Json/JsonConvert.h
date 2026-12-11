#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/FloatFormatHandling.h"
#include "unitysdk/Newtonsoft/Json/Formatting.h"
#include "unitysdk/Newtonsoft/Json/StringEscapeHandling.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"

namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }

#define NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_1_OFFSET UNITYSDK_OFFSET(0x14485B80)
#define NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_2_OFFSET UNITYSDK_OFFSET(0x14485BC0)
#define NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_1_OFFSET UNITYSDK_OFFSET(0x14485EA0)
#define NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET UNITYSDK_OFFSET(0x144857E0)
#define NEWTONSOFT_JSON_JSONCONVERT_ENSUREFLOATFORMAT_OFFSET UNITYSDK_OFFSET(0x14485E10)
#define NEWTONSOFT_JSON_JSONCONVERT_GET_DEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x144853D0)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x144854B0)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_1_OFFSET UNITYSDK_OFFSET(0x144859A0)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_2_OFFSET UNITYSDK_OFFSET(0x14485AD0)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_3_OFFSET UNITYSDK_OFFSET(0x14485450)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_4_OFFSET UNITYSDK_OFFSET(0x14486090)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_5_OFFSET UNITYSDK_OFFSET(0x14486120)
#define NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x14485400)
#define NEWTONSOFT_JSON_JSONCONVERT_SET_DEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x14485970)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14485A10)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_2_OFFSET UNITYSDK_OFFSET(0x144861B0)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_3_OFFSET UNITYSDK_OFFSET(0x144862C0)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_4_OFFSET UNITYSDK_OFFSET(0x14486300)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_5_OFFSET UNITYSDK_OFFSET(0x14485930)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_6_OFFSET UNITYSDK_OFFSET(0x14486680)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_7_OFFSET UNITYSDK_OFFSET(0x144867C0)
#define NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144858A0)
#define NEWTONSOFT_JSON_JSONCONVERT__CCTOR_OFFSET UNITYSDK_OFFSET(0x14486260)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int JsonConvert_TypeDefinitionIndex = 55552;

	class JsonConvert : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_NegativeInfinity()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF8E8, 2);
		}
		static ::System::String** StaticGet_NaN()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF8F0, 2);
		}
		static ::System::String** StaticGet_PositiveInfinity()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF8F8, 2);
		}
		static ::System::Func_1<::Newtonsoft::Json::JsonSerializerSettings*>** StaticGet__DefaultSettings_k__BackingField()
		{
			return (::System::Func_1<::Newtonsoft::Json::JsonSerializerSettings*>**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF900, 2);
		}
		static ::System::String** StaticGet_Null()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF908, 2);
		}
		static ::System::String** StaticGet_Undefined()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF910, 2);
		}
		static ::System::String** StaticGet_True()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF918, 2);
		}
		static ::System::String** StaticGet_False()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JsonConvert_TypeDefinitionIndex)->GetStaticField(0xF920, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT__CCTOR_OFFSET))();
		}

		static ::System::Func_1<::Newtonsoft::Json::JsonSerializerSettings*>* get_DefaultSettings()
		{
			return ((::System::Func_1<::Newtonsoft::Json::JsonSerializerSettings*>*(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_GET_DEFAULTSETTINGS_OFFSET))();
		}

		static ::System::String* SerializeObject(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* SerializeObjectInternal(::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::Newtonsoft::Json::JsonSerializer* B1E3BE4F0049BE09)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Type*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECTINTERNAL_OFFSET))(E195662459BB85EA, F001312809ED3B48, B1E3BE4F0049BE09);
		}

		static ::System::String* EnsureDecimalPlace(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::String* ToString(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_DefaultSettings(::System::Func_1<::Newtonsoft::Json::JsonSerializerSettings*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Func_1<::Newtonsoft::Json::JsonSerializerSettings*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SET_DEFAULTSETTINGS_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* SerializeObject_1(::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::String*(*)(::System::Object*, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_1_OFFSET))(E195662459BB85EA, A2EE92131F221271);
		}

		static ::System::String* ToString_1(::System::String* E195662459BB85EA, ::System::Char BD126F9A162EFAC3, ::Newtonsoft::Json::StringEscapeHandling F80ED823E25D7E80)
		{
			return ((::System::String*(*)(::System::String*, ::System::Char, ::Newtonsoft::Json::StringEscapeHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_1_OFFSET))(E195662459BB85EA, BD126F9A162EFAC3, F80ED823E25D7E80);
		}

		static ::System::String* SerializeObject_2(::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::Newtonsoft::Json::Formatting E10261C871E0BCE6, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Type*, ::Newtonsoft::Json::Formatting, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_2_OFFSET))(E195662459BB85EA, F001312809ED3B48, E10261C871E0BCE6, A2EE92131F221271);
		}

		static ::System::String* SerializeObject_3(::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Type*, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_3_OFFSET))(E195662459BB85EA, F001312809ED3B48, A2EE92131F221271);
		}

		static ::System::Object* DeserializeObject_1(::System::String* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::Object*(*)(::System::String*, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_1_OFFSET))(E195662459BB85EA, A2EE92131F221271);
		}

		static ::System::String* EnsureFloatFormat(::System::Double E195662459BB85EA, ::System::String* A2844BA7B3ADC246, ::Newtonsoft::Json::FloatFormatHandling E620A0A6A4B54832, ::System::Char F1F10637621A80ED, ::System::Boolean AB4D6C9C2C7A0ADE)
		{
			return ((::System::String*(*)(::System::Double, ::System::String*, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_ENSUREFLOATFORMAT_OFFSET))(E195662459BB85EA, A2844BA7B3ADC246, E620A0A6A4B54832, F1F10637621A80ED, AB4D6C9C2C7A0ADE);
		}

		static ::System::String* EnsureDecimalPlace_1(::System::Double E195662459BB85EA, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::Double, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_ENSUREDECIMALPLACE_1_OFFSET))(E195662459BB85EA, A2844BA7B3ADC246);
		}

		static ::System::String* SerializeObject_4(::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Formatting E10261C871E0BCE6)
		{
			return ((::System::String*(*)(::System::Object*, ::Newtonsoft::Json::Formatting))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_4_OFFSET))(E195662459BB85EA, E10261C871E0BCE6);
		}

		static ::System::String* ToString_2(::System::Char E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Char))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_2_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_3(::System::Boolean E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_3_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_4(::System::Double E195662459BB85EA, ::Newtonsoft::Json::FloatFormatHandling E620A0A6A4B54832, ::System::Char F1F10637621A80ED, ::System::Boolean AB4D6C9C2C7A0ADE)
		{
			return ((::System::String*(*)(::System::Double, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_4_OFFSET))(E195662459BB85EA, E620A0A6A4B54832, F1F10637621A80ED, AB4D6C9C2C7A0ADE);
		}

		static ::System::String* ToString_5(::System::String* E195662459BB85EA, ::System::Char BD126F9A162EFAC3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Char))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_5_OFFSET))(E195662459BB85EA, BD126F9A162EFAC3);
		}

		static ::System::Object* DeserializeObject_2(::System::String* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::Object*(*)(::System::String*, ::System::Type*, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_DESERIALIZEOBJECT_2_OFFSET))(E195662459BB85EA, F001312809ED3B48, A2EE92131F221271);
		}

		static ::System::String* ToString_6(::System::Decimal E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Decimal))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_6_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_7(::System::Single E195662459BB85EA, ::Newtonsoft::Json::FloatFormatHandling E620A0A6A4B54832, ::System::Char F1F10637621A80ED, ::System::Boolean AB4D6C9C2C7A0ADE)
		{
			return ((::System::String*(*)(::System::Single, ::Newtonsoft::Json::FloatFormatHandling, ::System::Char, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_TOSTRING_7_OFFSET))(E195662459BB85EA, E620A0A6A4B54832, F1F10637621A80ED, AB4D6C9C2C7A0ADE);
		}

		static ::System::String* SerializeObject_5(::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Formatting E10261C871E0BCE6, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::String*(*)(::System::Object*, ::Newtonsoft::Json::Formatting, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONCONVERT_SERIALIZEOBJECT_5_OFFSET))(E195662459BB85EA, E10261C871E0BCE6, A2EE92131F221271);
		}
	};
}
