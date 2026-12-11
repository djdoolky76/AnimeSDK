#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace System { template <typename T> class Func_1; }

#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD61B8D0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD61B910)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__GETDEFAULTCONFIGURATION_B__7_0_OFFSET UNITYSDK_OFFSET(0xD61B920)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DefaultConfigurationProvider___c_TypeDefinitionIndex = 41416;

	class DefaultConfigurationProvider___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DefaultConfigurationProvider___c_TypeDefinitionIndex)->GetStaticField(0x2958, 2);
		}
		static ::System::Func_1<::Amazon::RegionEndpoint*>** StaticGet___9__7_0()
		{
			return (::System::Func_1<::Amazon::RegionEndpoint*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultConfigurationProvider___c_TypeDefinitionIndex)->GetStaticField(0x2960, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__CTOR_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* _GetDefaultConfiguration_b__7_0()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__GETDEFAULTCONFIGURATION_B__7_0_OFFSET))(this);
		}
	};
}
