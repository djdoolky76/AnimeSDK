#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/DefaultConfigurationMode.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IDefaultConfiguration; }

#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD61B580)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__DISPLAYCLASS7_0__GETDEFAULTCONFIGURATION_B__1_OFFSET UNITYSDK_OFFSET(0xD61BB80)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DefaultConfigurationProvider___c__DisplayClass7_0_TypeDefinitionIndex = 41417;

	class DefaultConfigurationProvider___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::Amazon::Runtime::DefaultConfigurationMode mode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetDefaultConfiguration_b__1(::Amazon::Runtime::IDefaultConfiguration* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IDefaultConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER___C__DISPLAYCLASS7_0__GETDEFAULTCONFIGURATION_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
