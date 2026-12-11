#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RefreshingAWSCredentials.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AssumeRoleWithWebIdentityCredentialsOptions; }
namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSTS_WebIdentity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_CREATECLIENT_OFFSET UNITYSDK_OFFSET(0xD606720)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_FROMENVIRONMENTVARIABLES_OFFSET UNITYSDK_OFFSET(0xD607040)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD606F10)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD607100)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GET_ROLEARN_OFFSET UNITYSDK_OFFSET(0xD6065F0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GET_ROLESESSIONNAME_OFFSET UNITYSDK_OFFSET(0xD606AE0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GET_WEBIDENTITYTOKENFILE_OFFSET UNITYSDK_OFFSET(0xD6070F0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_ROLESESSIONNAMEREGEX_OFFSET UNITYSDK_OFFSET(0xD606AA0)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD606600)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD606B60)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD606AF0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AssumeRoleWithWebIdentityCredentials_TypeDefinitionIndex = 41354;

	class AssumeRoleWithWebIdentityCredentials : public ::Amazon::Runtime::RefreshingAWSCredentials
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__roleSessionNameRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(AssumeRoleWithWebIdentityCredentials_TypeDefinitionIndex)->GetStaticField(0x2BA0, 2);
		}
		static ::System::String** StaticGet__roleSessionNameDefault()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AssumeRoleWithWebIdentityCredentials_TypeDefinitionIndex)->GetStaticField(0x2BA8, 2);
		}
		static ::Amazon::RegionEndpoint** StaticGet__defaultSTSClientRegion()
		{
			return (::Amazon::RegionEndpoint**)Il2CppClass::FromTypeDefinitionIndex(AssumeRoleWithWebIdentityCredentials_TypeDefinitionIndex)->GetStaticField(0x2BB0, 2);
		}
		// static const ::System::Int32 PREEMPT_EXPIRY_MINUTES = 0xF; // 0x0
		// static const ::System::String* WebIdentityTokenFileEnvVariable; // 0x0
		// static const ::System::String* RoleArnEnvVariable; // 0x0
		// static const ::System::String* RoleSessionNameEnvVariable; // 0x0
		// static const ::System::String* RoleSessionNameRegexPattern; // 0x0
		::Amazon::Runtime::AssumeRoleWithWebIdentityCredentialsOptions* _options; // 0x38
		::System::String* _WebIdentityTokenFile_k__BackingField; // 0x40
		::System::String* _RoleArn_k__BackingField; // 0x48
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x50
		::System::String* _RoleSessionName_k__BackingField; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E3396B549AE85FC1, ::System::String* ACDAA2B735D2FFE1, ::System::String* A52649F699FAC765)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__CTOR_OFFSET))(this, E3396B549AE85FC1, ACDAA2B735D2FFE1, A52649F699FAC765);
		}

		::System::Void _ctor_1(::System::String* E3396B549AE85FC1, ::System::String* ACDAA2B735D2FFE1, ::System::String* A52649F699FAC765, ::Amazon::Runtime::AssumeRoleWithWebIdentityCredentialsOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::Amazon::Runtime::AssumeRoleWithWebIdentityCredentialsOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__CTOR_1_OFFSET))(this, E3396B549AE85FC1, ACDAA2B735D2FFE1, A52649F699FAC765, ACC27FDF5E202582);
		}

		::System::String* get_RoleArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GET_ROLEARN_OFFSET))(this);
		}

		::Amazon::Runtime::SharedInterfaces::ICoreAmazonSTS_WebIdentity* CreateClient()
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonSTS_WebIdentity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_CREATECLIENT_OFFSET))(this);
		}

		static ::System::Text::RegularExpressions::Regex* RoleSessionNameRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_ROLESESSIONNAMEREGEX_OFFSET))();
		}

		::System::String* get_RoleSessionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GET_ROLESESSIONNAME_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* GenerateNewCredentialsAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET))(this);
		}

		static ::Amazon::Runtime::AssumeRoleWithWebIdentityCredentials* FromEnvironmentVariables()
		{
			return ((::Amazon::Runtime::AssumeRoleWithWebIdentityCredentials*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_FROMENVIRONMENTVARIABLES_OFFSET))();
		}

		::System::String* get_WebIdentityTokenFile()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GET_WEBIDENTITYTOKENFILE_OFFSET))(this);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}
	};
}
