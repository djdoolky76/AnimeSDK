#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace System { class String; }

#define AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD5A3950)
#define AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED_SETUP_OFFSET UNITYSDK_OFFSET(0xD5A3660)
#define AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD5A38E0)
#define AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5A38F0)
#define AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A3650)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ProfileAWSEndpointDiscoveryEnabled_TypeDefinitionIndex = 41074;

	class ProfileAWSEndpointDiscoveryEnabled : public ::System::Object
	{
	public:
		::System::Boolean _Enabled_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED__CTOR_OFFSET))(this, FF234AD3F764F6AB, EB1CAD22A29DFFD8);
		}

		::System::Void _ctor_1(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED__CTOR_1_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void set_Enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB, ::System::String* EB1CAD22A29DFFD8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED_SETUP_OFFSET))(this, FF234AD3F764F6AB, EB1CAD22A29DFFD8);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROFILEAWSENDPOINTDISCOVERYENABLED_GET_ENABLED_OFFSET))(this);
		}
	};
}
