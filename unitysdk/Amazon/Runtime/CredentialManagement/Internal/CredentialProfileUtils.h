#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CredentialManagement/Internal/CredentialProfileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileStore; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_ENSUREUNIQUEKEYASSIGNED_OFFSET UNITYSDK_OFFSET(0xD65B510)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETPROFILETYPE_OFFSET UNITYSDK_OFFSET(0xD65B6C0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD65B320)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xD65B3A0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETUNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xD65B2E0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_ISCALLBACKREQUIRED_OFFSET UNITYSDK_OFFSET(0xD65B750)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_SETPROPERTY_OFFSET UNITYSDK_OFFSET(0xD65B450)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_SETUNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xD65B720)

namespace Amazon::Runtime::CredentialManagement::Internal
{
	inline static constexpr unsigned int CredentialProfileUtils_TypeDefinitionIndex = 41585;

	class CredentialProfileUtils : public ::System::Object
	{
	public:
		static ::System::String* GetUniqueKey(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::String*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETUNIQUEKEY_OFFSET))(FB4CDA1520F3ECBF);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GetProperties(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETPROPERTIES_OFFSET))(FB4CDA1520F3ECBF);
		}

		static ::System::String* GetProperty(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETPROPERTY_OFFSET))(FB4CDA1520F3ECBF, A4976DFCF4542F84);
		}

		static ::System::Void SetProperty(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_SETPROPERTY_OFFSET))(FB4CDA1520F3ECBF, A4976DFCF4542F84, E195662459BB85EA);
		}

		static ::System::Guid EnsureUniqueKeyAssigned(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::Amazon::Runtime::CredentialManagement::ICredentialProfileStore* A53F4CCE8D5F070E)
		{
			return ((::System::Guid(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::Amazon::Runtime::CredentialManagement::ICredentialProfileStore*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_ENSUREUNIQUEKEYASSIGNED_OFFSET))(FB4CDA1520F3ECBF, A53F4CCE8D5F070E);
		}

		static ::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType> GetProfileType(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Nullable_1<::Amazon::Runtime::CredentialManagement::Internal::CredentialProfileType>(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_GETPROFILETYPE_OFFSET))(FB4CDA1520F3ECBF);
		}

		static ::System::Void SetUniqueKey(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF, ::System::Nullable_1<::System::Guid> E868F2BBA6694083)
		{
			return ((::System::Void(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::Nullable_1<::System::Guid>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_SETUNIQUEKEY_OFFSET))(FB4CDA1520F3ECBF, E868F2BBA6694083);
		}

		static ::System::Boolean IsCallbackRequired(::Amazon::Runtime::CredentialManagement::CredentialProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEUTILS_ISCALLBACKREQUIRED_OFFSET))(FB4CDA1520F3ECBF);
		}
	};
}
