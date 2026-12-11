#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/InternalConfiguration.h"

namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_PROFILEINTERNALCONFIGURATION_SETUP_OFFSET UNITYSDK_OFFSET(0xD5F11E0)
#define AMAZON_RUNTIME_INTERNAL_PROFILEINTERNALCONFIGURATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5F1A70)
#define AMAZON_RUNTIME_INTERNAL_PROFILEINTERNALCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F1160)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ProfileInternalConfiguration_TypeDefinitionIndex = 41276;

	class ProfileInternalConfiguration : public ::Amazon::Runtime::Internal::InternalConfiguration
	{
	public:
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x78

		::System::Void _ctor(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILEINTERNALCONFIGURATION__CTOR_OFFSET))(this, FF234AD3F764F6AB, EB1CAD22A29DFFD8);
		}

		::System::Void _ctor_1(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILEINTERNALCONFIGURATION__CTOR_1_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void Setup(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILEINTERNALCONFIGURATION_SETUP_OFFSET))(this, FF234AD3F764F6AB, EB1CAD22A29DFFD8);
		}
	};
}
