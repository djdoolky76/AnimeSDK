#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSRegion.h"

namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace System { class String; }

#define AMAZON_RUNTIME_PROFILEAWSREGION_SETUP_OFFSET UNITYSDK_OFFSET(0xD56A610)
#define AMAZON_RUNTIME_PROFILEAWSREGION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD56A890)
#define AMAZON_RUNTIME_PROFILEAWSREGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD56A5B0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ProfileAWSRegion_TypeDefinitionIndex = 40891;

	class ProfileAWSRegion : public ::Amazon::Runtime::AWSRegion
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSREGION__CTOR_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void _ctor_1(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSREGION__CTOR_1_OFFSET))(this, FF234AD3F764F6AB, EB1CAD22A29DFFD8);
		}

		::System::Void Setup(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSREGION_SETUP_OFFSET))(this, FF234AD3F764F6AB, EB1CAD22A29DFFD8);
		}
	};
}
