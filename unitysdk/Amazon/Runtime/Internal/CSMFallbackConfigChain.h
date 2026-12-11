#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfileStoreChain; }
namespace Amazon::Runtime::Internal { class CSMConfiguration; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GETCSMCONFIG_OFFSET UNITYSDK_OFFSET(0xD615C20)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_ALLGENERATORS_OFFSET UNITYSDK_OFFSET(0xD615780)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_CONFIGSOURCE_OFFSET UNITYSDK_OFFSET(0xD615790)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_CSMCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD615F60)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_ISCONFIGSET_OFFSET UNITYSDK_OFFSET(0xD615E90)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_ALLGENERATORS_OFFSET UNITYSDK_OFFSET(0xD615F10)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_CONFIGSOURCE_OFFSET UNITYSDK_OFFSET(0xD615670)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_CSMCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD615F00)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_ISCONFIGSET_OFFSET UNITYSDK_OFFSET(0xD615C10)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN__CCTOR_OFFSET UNITYSDK_OFFSET(0xD615680)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD6157A0)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN___CTOR_B__19_0_OFFSET UNITYSDK_OFFSET(0xD615F20)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN___CTOR_B__19_1_OFFSET UNITYSDK_OFFSET(0xD615B00)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN___CTOR_B__19_2_OFFSET UNITYSDK_OFFSET(0xD615EA0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CSMFallbackConfigChain_TypeDefinitionIndex = 41395;

	class CSMFallbackConfigChain : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain** StaticGet_credentialProfileChain()
		{
			return (::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain**)Il2CppClass::FromTypeDefinitionIndex(CSMFallbackConfigChain_TypeDefinitionIndex)->GetStaticField(0x2950, 2);
		}
		::System::String* _ConfigSource_k__BackingField; // 0x10
		::Amazon::Runtime::Internal::CSMConfiguration* _CSMConfiguration_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _AllGenerators_k__BackingField; // 0x20
		::Amazon::Runtime::Internal::Util::ILogger* LOGGER; // 0x28
		::System::Boolean _IsConfigSet_k__BackingField; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN__CTOR_OFFSET))(this);
		}

		::System::Void set_ConfigSource(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_CONFIGSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_AllGenerators()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_ALLGENERATORS_OFFSET))(this);
		}

		::System::String* get_ConfigSource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_CONFIGSOURCE_OFFSET))(this);
		}

		::System::Void __ctor_b__19_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN___CTOR_B__19_1_OFFSET))(this);
		}

		::System::Void set_IsConfigSet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_ISCONFIGSET_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::CSMConfiguration* GetCSMConfig()
		{
			return ((::Amazon::Runtime::Internal::CSMConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GETCSMCONFIG_OFFSET))(this);
		}

		::System::Boolean get_IsConfigSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_ISCONFIGSET_OFFSET))(this);
		}

		::System::Void __ctor_b__19_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN___CTOR_B__19_2_OFFSET))(this);
		}

		::System::Void set_CSMConfiguration(::Amazon::Runtime::Internal::CSMConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CSMConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_CSMCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllGenerators(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_SET_ALLGENERATORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __ctor_b__19_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN___CTOR_B__19_0_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::CSMConfiguration* get_CSMConfiguration()
		{
			return ((::Amazon::Runtime::Internal::CSMConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_GET_CSMCONFIGURATION_OFFSET))(this);
		}
	};
}
