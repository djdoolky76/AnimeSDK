#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace Internal::Cryptography::Pal
{
	inline static constexpr unsigned int CertificateData_AlgorithmIdentifier_TypeDefinitionIndex = 50526;

	struct alignas(8) CertificateData_AlgorithmIdentifier
	{
		::System::String* AlgorithmId; // 0x10
		::Il2CppArray<::System::Byte>* Parameters; // 0x18
	};
}
