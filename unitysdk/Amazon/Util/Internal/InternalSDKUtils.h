#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Util::Internal { class IRuntimeInformationWrapper; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Text::RegularExpressions { class Regex; }

#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_APPLYVALUES_OFFSET UNITYSDK_OFFSET(0xD657F10)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_ARETYPESEQUAL_OFFSET UNITYSDK_OFFSET(0xD658C10)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_BUILDUSERAGENTSTRING_1_OFFSET UNITYSDK_OFFSET(0xD658910)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_BUILDUSERAGENTSTRING_OFFSET UNITYSDK_OFFSET(0xD657820)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_DETERMINEFRAMEWORK_OFFSET UNITYSDK_OFFSET(0xD6573A0)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_DETERMINEOS_OFFSET UNITYSDK_OFFSET(0xD658970)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_DISALLOWEDCHARACTERSREGEX_OFFSET UNITYSDK_OFFSET(0xD658E20)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETEXECUTIONENVIRONMENTUSERAGENTSTRING_OFFSET UNITYSDK_OFFSET(0xD657C90)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETEXECUTIONENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xD6586B0)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETINTERNALENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xD657E60)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETINTERNALUSERAGENTSTRING_OFFSET UNITYSDK_OFFSET(0xD657D70)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETVALIDSUBSTRINGORUNKNOWN_OFFSET UNITYSDK_OFFSET(0xD6576F0)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_ISFILEPATHROOTEDWITHDIRECTORYPATH_OFFSET UNITYSDK_OFFSET(0xD6587B0)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_ISRUNNINGNATIVEAOT_OFFSET UNITYSDK_OFFSET(0xD657E50)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_PLATFORMUSERAGENT_OFFSET UNITYSDK_OFFSET(0xD658F50)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_REPLACEINVALIDUSERAGENTCHARACTERS_OFFSET UNITYSDK_OFFSET(0xD658E60)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_RESETRUNTIMEINFORMATIONWRAPPER_OFFSET UNITYSDK_OFFSET(0xD658BB0)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_SETRUNTIMEINFORMATIONWRAPPER_OFFSET UNITYSDK_OFFSET(0xD657EB0)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_SETUSERAGENT_1_OFFSET UNITYSDK_OFFSET(0xD6572D0)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_SETUSERAGENT_OFFSET UNITYSDK_OFFSET(0xD657250)
#define AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD658700)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int InternalSDKUtils_TypeDefinitionIndex = 41578;

	class InternalSDKUtils : public ::System::Object
	{
	public:
		static ::Amazon::Util::Internal::IRuntimeInformationWrapper** StaticGet__runtimeInformationWrapper()
		{
			return (::Amazon::Util::Internal::IRuntimeInformationWrapper**)Il2CppClass::FromTypeDefinitionIndex(InternalSDKUtils_TypeDefinitionIndex)->GetStaticField(0x2AC0, 2);
		}
		static ::System::String** StaticGet_EXECUTION_ENVIRONMENT_ENVVAR()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InternalSDKUtils_TypeDefinitionIndex)->GetStaticField(0x2AC8, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__disallowedCharactersRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(InternalSDKUtils_TypeDefinitionIndex)->GetStaticField(0x2AD0, 2);
		}
		static ::System::String** StaticGet__userAgentBaseName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InternalSDKUtils_TypeDefinitionIndex)->GetStaticField(0x2AD8, 2);
		}
		static ::System::String** StaticGet__customData()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InternalSDKUtils_TypeDefinitionIndex)->GetStaticField(0x2AE0, 2);
		}
		static ::System::String** StaticGet__overrideVersionNumber()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InternalSDKUtils_TypeDefinitionIndex)->GetStaticField(0x2AE8, 2);
		}
		static ::System::String** StaticGet_INTERNAL_ENVIRONMENT_ENVVAR()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(InternalSDKUtils_TypeDefinitionIndex)->GetStaticField(0x2AF0, 2);
		}
		// static const ::System::String* USER_AGENT_VERSION; // 0x0
		// static const ::System::String* DisallowedCharactersRegexPattern; // 0x0
		// static const ::System::String* CoreVersionNumber; // 0x0
		// static const ::System::String* UnknownPlaceholder; // 0x0
		// static const ::System::String* UnknownPlatform; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS__CCTOR_OFFSET))();
		}

		static ::System::Void SetUserAgent(::System::String* B5578A24DB8ADCB6, ::System::String* AFAC062A9A9B4D22, ::System::String* ACA4591CC6B084D7)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_SETUSERAGENT_OFFSET))(B5578A24DB8ADCB6, AFAC062A9A9B4D22, ACA4591CC6B084D7);
		}

		static ::System::Void SetUserAgent_1(::System::String* B5578A24DB8ADCB6, ::System::String* AFAC062A9A9B4D22)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_SETUSERAGENT_1_OFFSET))(B5578A24DB8ADCB6, AFAC062A9A9B4D22);
		}

		static ::System::String* DetermineFramework()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_DETERMINEFRAMEWORK_OFFSET))();
		}

		static ::System::String* BuildUserAgentString(::System::String* E93E2B35ECFAF009, ::System::String* F4768B36FC1B645E)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_BUILDUSERAGENTSTRING_OFFSET))(E93E2B35ECFAF009, F4768B36FC1B645E);
		}

		static ::System::String* GetValidSubstringOrUnknown(::System::String* B672955B96487E21, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETVALIDSUBSTRINGORUNKNOWN_OFFSET))(B672955B96487E21, BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::String* GetInternalUserAgentString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETINTERNALUSERAGENTSTRING_OFFSET))();
		}

		static ::System::Void SetRuntimeInformationWrapper(::Amazon::Util::Internal::IRuntimeInformationWrapper* BFC363F784239FB2)
		{
			return ((::System::Void(*)(::Amazon::Util::Internal::IRuntimeInformationWrapper*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_SETRUNTIMEINFORMATIONWRAPPER_OFFSET))(BFC363F784239FB2);
		}

		static ::System::Void ApplyValues(::System::Object* A729875DF9D84702, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>* FD2AF334AC06C853)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_APPLYVALUES_OFFSET))(A729875DF9D84702, FD2AF334AC06C853);
		}

		static ::System::String* GetExecutionEnvironment()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETEXECUTIONENVIRONMENT_OFFSET))();
		}

		static ::System::Boolean IsFilePathRootedWithDirectoryPath(::System::String* F70FDBCF6787E861, ::System::String* E45BF3737562B5F1)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_ISFILEPATHROOTEDWITHDIRECTORYPATH_OFFSET))(F70FDBCF6787E861, E45BF3737562B5F1);
		}

		static ::System::String* BuildUserAgentString_1(::System::String* F4768B36FC1B645E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_BUILDUSERAGENTSTRING_1_OFFSET))(F4768B36FC1B645E);
		}

		static ::System::String* DetermineOS()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_DETERMINEOS_OFFSET))();
		}

		static ::System::String* GetExecutionEnvironmentUserAgentString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETEXECUTIONENVIRONMENTUSERAGENTSTRING_OFFSET))();
		}

		static ::System::Void ResetRuntimeInformationWrapper()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_RESETRUNTIMEINFORMATIONWRAPPER_OFFSET))();
		}

		static ::System::Boolean AreTypesEqual(::System::Type* FADD758EA2CF72CC, ::System::Type* A794E4E5D30EF48A)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_ARETYPESEQUAL_OFFSET))(FADD758EA2CF72CC, A794E4E5D30EF48A);
		}

		static ::System::Text::RegularExpressions::Regex* DisallowedCharactersRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_DISALLOWEDCHARACTERSREGEX_OFFSET))();
		}

		static ::System::String* ReplaceInvalidUserAgentCharacters(::System::String* F5727267D61AFAE3)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_REPLACEINVALIDUSERAGENTCHARACTERS_OFFSET))(F5727267D61AFAE3);
		}

		static ::System::Boolean IsRunningNativeAot()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_ISRUNNINGNATIVEAOT_OFFSET))();
		}

		static ::System::String* PlatformUserAgent()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_PLATFORMUSERAGENT_OFFSET))();
		}

		static ::System::String* GetInternalEnvironment()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_INTERNALSDKUTILS_GETINTERNALENVIRONMENT_OFFSET))();
		}
	};
}
