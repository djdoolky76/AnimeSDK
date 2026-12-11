#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define AMAZON_S3_MODEL_EXPIRATION_EXPIRYREGEX_OFFSET UNITYSDK_OFFSET(0xD76FF60)
#define AMAZON_S3_MODEL_EXPIRATION_GET_EXPIRYDATEUTC_OFFSET UNITYSDK_OFFSET(0xD76FF00)
#define AMAZON_S3_MODEL_EXPIRATION_GET_EXPIRYDATE_OFFSET UNITYSDK_OFFSET(0xD770010)
#define AMAZON_S3_MODEL_EXPIRATION_GET_RULEID_OFFSET UNITYSDK_OFFSET(0xD770000)
#define AMAZON_S3_MODEL_EXPIRATION_RULEREGEX_OFFSET UNITYSDK_OFFSET(0xD76FF10)
#define AMAZON_S3_MODEL_EXPIRATION_SET_EXPIRYDATEUTC_OFFSET UNITYSDK_OFFSET(0xD76FFA0)
#define AMAZON_S3_MODEL_EXPIRATION_SET_EXPIRYDATE_OFFSET UNITYSDK_OFFSET(0xD770020)
#define AMAZON_S3_MODEL_EXPIRATION_SET_RULEID_OFFSET UNITYSDK_OFFSET(0xD76FF50)
#define AMAZON_S3_MODEL_EXPIRATION_URLDECODE_OFFSET UNITYSDK_OFFSET(0xD76FFB0)
#define AMAZON_S3_MODEL_EXPIRATION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD770030)
#define AMAZON_S3_MODEL_EXPIRATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD7700D0)
#define AMAZON_S3_MODEL_EXPIRATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD73C400)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Expiration_TypeDefinitionIndex = 53607;

	class Expiration : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__expiryRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(Expiration_TypeDefinitionIndex)->GetStaticField(0x3C00, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__ruleRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(Expiration_TypeDefinitionIndex)->GetStaticField(0x3C08, 2);
		}
		// static const ::System::String* ExpiryRegexPattern; // 0x0
		// static const ::System::String* RuleRegexPattern; // 0x0
		::System::String* ruleId; // 0x10
		::System::DateTime expiryDate; // 0x18
		::System::DateTime expiryDateUtc; // 0x20

		::System::Void _ctor(::System::String* BDEB8179C86B1CF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION__CTOR_OFFSET))(this, BDEB8179C86B1CF7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION__CTOR_1_OFFSET))(this);
		}

		::System::DateTime get_ExpiryDateUtc()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_GET_EXPIRYDATEUTC_OFFSET))(this);
		}

		static ::System::Text::RegularExpressions::Regex* RuleRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_RULEREGEX_OFFSET))();
		}

		::System::Void set_RuleId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_SET_RULEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Text::RegularExpressions::Regex* ExpiryRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_EXPIRYREGEX_OFFSET))();
		}

		::System::Void set_ExpiryDateUtc(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_SET_EXPIRYDATEUTC_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_RuleId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_GET_RULEID_OFFSET))(this);
		}

		::System::DateTime get_ExpiryDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_GET_EXPIRYDATE_OFFSET))(this);
		}

		::System::Void set_ExpiryDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_SET_EXPIRYDATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* UrlDecode(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXPIRATION_URLDECODE_OFFSET))(F5A00129B31EBC0C);
		}
	};
}
