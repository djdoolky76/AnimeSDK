#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"
#include "unitysdk/ThirdParty/Json/LitJson/ParserToken.h"

namespace System { class String; }

#define THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD569D50)
#define THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD569E10)
#define THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD569E60)
#define THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD569F20)
#define THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD569F80)
#define THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0xD56A040)
#define THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD569D00)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int JsonException_TypeDefinitionIndex = 40885;

	class JsonException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_1_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_2_OFFSET))(this);
		}

		::System::Void _ctor_3(::ThirdParty::Json::LitJson::ParserToken A4C19CAA06F8B520, ::System::Exception* F97AA0B0950858A1)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::ParserToken, ::System::Exception*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_3_OFFSET))(this, A4C19CAA06F8B520, F97AA0B0950858A1);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* F97AA0B0950858A1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF, F97AA0B0950858A1);
		}

		::System::Void _ctor_5(::ThirdParty::Json::LitJson::ParserToken A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::ParserToken))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_5_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Void _ctor_6(::System::Int32 A9CF98C4ADA39894, ::System::Exception* F97AA0B0950858A1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Exception*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONEXCEPTION__CTOR_6_OFFSET))(this, A9CF98C4ADA39894, F97AA0B0950858A1);
		}
	};
}
