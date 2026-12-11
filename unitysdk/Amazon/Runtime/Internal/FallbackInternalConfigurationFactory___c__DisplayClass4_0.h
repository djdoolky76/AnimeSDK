#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class InternalConfiguration; }

#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD6035A0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__DISPLAYCLASS4_0__RESET_B__16_OFFSET UNITYSDK_OFFSET(0xD603D80)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__DISPLAYCLASS4_0__RESET_B__17_OFFSET UNITYSDK_OFFSET(0xD603D90)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int FallbackInternalConfigurationFactory___c__DisplayClass4_0_TypeDefinitionIndex = 41347;

	class FallbackInternalConfigurationFactory___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::InternalConfiguration* profileConfiguration; // 0x10
		::Amazon::Runtime::Internal::InternalConfiguration* environmentVariablesConfiguration; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::InternalConfiguration* _Reset_b__16()
		{
			return ((::Amazon::Runtime::Internal::InternalConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__DISPLAYCLASS4_0__RESET_B__16_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::InternalConfiguration* _Reset_b__17()
		{
			return ((::Amazon::Runtime::Internal::InternalConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY___C__DISPLAYCLASS4_0__RESET_B__17_OFFSET))(this);
		}
	};
}
