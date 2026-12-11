#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class ICredentialProfileSource; }
namespace Amazon::Runtime::Internal { class CSMFallbackConfigChain; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD5CF790)
#define AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS_SETUP_OFFSET UNITYSDK_OFFSET(0xD5CF160)
#define AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS_SET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD5CF7A0)
#define AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5CF7B0)
#define AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CF010)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ProfileCSMConfigs_TypeDefinitionIndex = 41203;

	class ProfileCSMConfigs : public ::System::Object
	{
	public:
		// static const ::System::String* CSM_ENABLED; // 0x0
		// static const ::System::String* CSM_CLIENTID; // 0x0
		// static const ::System::String* CSM_HOST; // 0x0
		// static const ::System::String* CSM_PORT; // 0x0
		// static const ::System::String* CSM_PROFILE_ERROR_MSG; // 0x0
		::System::String* _ProfileName_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Runtime::CredentialManagement::ICredentialProfileSource* FF234AD3F764F6AB, ::Amazon::Runtime::Internal::CSMFallbackConfigChain* BD63847A76B77A3C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::ICredentialProfileSource*, ::Amazon::Runtime::Internal::CSMFallbackConfigChain*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS__CTOR_OFFSET))(this, FF234AD3F764F6AB, BD63847A76B77A3C);
		}

		::System::Void _ctor_1(::Amazon::Runtime::Internal::CSMFallbackConfigChain* BD63847A76B77A3C, ::System::String* EB1CAD22A29DFFD8, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E1E7F8100D65C2A8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CSMFallbackConfigChain*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS__CTOR_1_OFFSET))(this, BD63847A76B77A3C, EB1CAD22A29DFFD8, E1E7F8100D65C2A8);
		}

		::System::String* get_ProfileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS_GET_PROFILENAME_OFFSET))(this);
		}

		::System::Void set_ProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS_SET_PROFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::Amazon::Runtime::Internal::CSMFallbackConfigChain* BD63847A76B77A3C, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E1E7F8100D65C2A8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CSMFallbackConfigChain*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PROFILECSMCONFIGS_SETUP_OFFSET))(this, BD63847A76B77A3C, E1E7F8100D65C2A8);
		}
	};
}
