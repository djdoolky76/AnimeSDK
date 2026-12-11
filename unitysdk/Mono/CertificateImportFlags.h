#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono
{
	inline static constexpr unsigned int CertificateImportFlags_TypeDefinitionIndex = 42616;

	enum class CertificateImportFlags : ::System::Int32
	{
		None = 0,
		DisableNativeBackend = 1,
		DisableAutomaticFallback = 2,
	};
}
