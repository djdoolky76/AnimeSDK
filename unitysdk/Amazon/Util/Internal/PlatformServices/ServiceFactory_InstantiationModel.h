#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int ServiceFactory_InstantiationModel_TypeDefinitionIndex = 41604;

	enum class ServiceFactory_InstantiationModel : ::System::Int32
	{
		Singleton = 0,
		InstancePerCall = 1,
	};
}
