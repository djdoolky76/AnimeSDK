#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RefreshingAWSCredentials.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime { class AssumeRoleAWSCredentialsOptions; }
namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class String; }

#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5E3F20)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD5E3EF0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_ROLEARN_OFFSET UNITYSDK_OFFSET(0xD5E3F00)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_ROLESESSIONNAME_OFFSET UNITYSDK_OFFSET(0xD5E3ED0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_SOURCECREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5E3960)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD5E3F10)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_ROLEARN_OFFSET UNITYSDK_OFFSET(0xD5E3950)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_ROLESESSIONNAME_OFFSET UNITYSDK_OFFSET(0xD5E3940)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_SOURCECREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5E3EE0)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5E3E70)
#define AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E3970)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AssumeRoleAWSCredentials_TypeDefinitionIndex = 41243;

	class AssumeRoleAWSCredentials : public ::Amazon::Runtime::RefreshingAWSCredentials
	{
	public:
		::System::String* _RoleArn_k__BackingField; // 0x38
		::Amazon::Runtime::AWSCredentials* _SourceCredentials_k__BackingField; // 0x40
		::System::String* _RoleSessionName_k__BackingField; // 0x48
		::Amazon::RegionEndpoint* DefaultSTSClientRegion; // 0x50
		::Amazon::Runtime::AssumeRoleAWSCredentialsOptions* _Options_k__BackingField; // 0x58
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x60

		::System::Void _ctor(::Amazon::Runtime::AWSCredentials* F3D0610069F1AFD5, ::System::String* ACDAA2B735D2FFE1, ::System::String* A52649F699FAC765, ::Amazon::Runtime::AssumeRoleAWSCredentialsOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*, ::System::String*, ::System::String*, ::Amazon::Runtime::AssumeRoleAWSCredentialsOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS__CTOR_OFFSET))(this, F3D0610069F1AFD5, ACDAA2B735D2FFE1, A52649F699FAC765, ACC27FDF5E202582);
		}

		::System::Void _ctor_1(::Amazon::Runtime::AWSCredentials* F3D0610069F1AFD5, ::System::String* ACDAA2B735D2FFE1, ::System::String* A52649F699FAC765)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS__CTOR_1_OFFSET))(this, F3D0610069F1AFD5, ACDAA2B735D2FFE1, A52649F699FAC765);
		}

		::System::Void set_RoleSessionName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_ROLESESSIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RoleArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_ROLEARN_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AWSCredentials* get_SourceCredentials()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_SOURCECREDENTIALS_OFFSET))(this);
		}

		::System::String* get_RoleSessionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_ROLESESSIONNAME_OFFSET))(this);
		}

		::System::Void set_SourceCredentials(::Amazon::Runtime::AWSCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_SOURCECREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AssumeRoleAWSCredentialsOptions* get_Options()
		{
			return ((::Amazon::Runtime::AssumeRoleAWSCredentialsOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_OPTIONS_OFFSET))(this);
		}

		::System::String* get_RoleArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GET_ROLEARN_OFFSET))(this);
		}

		::System::Void set_Options(::Amazon::Runtime::AssumeRoleAWSCredentialsOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AssumeRoleAWSCredentialsOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}
	};
}
