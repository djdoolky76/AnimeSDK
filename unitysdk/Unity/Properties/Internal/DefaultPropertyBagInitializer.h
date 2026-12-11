#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_PROPERTIES_INTERNAL_DEFAULTPROPERTYBAGINITIALIZER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x150DBA70)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int DefaultPropertyBagInitializer_TypeDefinitionIndex = 60657;

	class DefaultPropertyBagInitializer : public ::System::Object
	{
	public:
		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_DEFAULTPROPERTYBAGINITIALIZER_INITIALIZE_OFFSET))();
		}
	};
}
