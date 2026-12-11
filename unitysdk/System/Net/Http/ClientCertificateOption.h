#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net::Http
{
	inline static constexpr unsigned int ClientCertificateOption_TypeDefinitionIndex = 59763;

	enum class ClientCertificateOption : ::System::Int32
	{
		Manual = 0,
		Automatic = 1,
	};
}
