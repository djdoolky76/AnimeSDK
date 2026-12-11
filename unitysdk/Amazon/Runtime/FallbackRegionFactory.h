#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AWSRegion; }
namespace Amazon::Runtime::CredentialManagement { class CredentialProfileStoreChain; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GETREGIONENDPOINT_1_OFFSET UNITYSDK_OFFSET(0xD590390)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GETREGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5A7550)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GET_ALLGENERATORS_OFFSET UNITYSDK_OFFSET(0xD5A8640)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GET_NONMETADATAGENERATORS_OFFSET UNITYSDK_OFFSET(0xD5A8600)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_RESET_OFFSET UNITYSDK_OFFSET(0xD5A7D20)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_SET_ALLGENERATORS_OFFSET UNITYSDK_OFFSET(0xD5A74F0)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_SET_NONMETADATAGENERATORS_OFFSET UNITYSDK_OFFSET(0xD5A7490)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A7CC0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackRegionFactory_TypeDefinitionIndex = 41088;

	class FallbackRegionFactory : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__NonMetadataGenerators_k__BackingField()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory_TypeDefinitionIndex)->GetStaticField(0x11A8, 2);
		}
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory_TypeDefinitionIndex)->GetStaticField(0x11B0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__AllGenerators_k__BackingField()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory_TypeDefinitionIndex)->GetStaticField(0x11B8, 2);
		}
		static ::Amazon::Runtime::AWSRegion** StaticGet_cachedRegion()
		{
			return (::Amazon::Runtime::AWSRegion**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory_TypeDefinitionIndex)->GetStaticField(0x11C0, 2);
		}
		static ::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain** StaticGet_credentialProfileChain()
		{
			return (::Amazon::Runtime::CredentialManagement::CredentialProfileStoreChain**)Il2CppClass::FromTypeDefinitionIndex(FallbackRegionFactory_TypeDefinitionIndex)->GetStaticField(0x11C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY__CCTOR_OFFSET))();
		}

		static ::System::Void set_NonMetadataGenerators(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_SET_NONMETADATAGENERATORS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_AllGenerators(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_SET_ALLGENERATORS_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::RegionEndpoint* GetRegionEndpoint(::System::Boolean FC383481AEE79BE8)
		{
			return ((::Amazon::RegionEndpoint*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GETREGIONENDPOINT_OFFSET))(FC383481AEE79BE8);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* get_NonMetadataGenerators()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GET_NONMETADATAGENERATORS_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* get_AllGenerators()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GET_ALLGENERATORS_OFFSET))();
		}

		static ::Amazon::RegionEndpoint* GetRegionEndpoint_1()
		{
			return ((::Amazon::RegionEndpoint*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_GETREGIONENDPOINT_1_OFFSET))();
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_RESET_OFFSET))();
		}
	};
}
