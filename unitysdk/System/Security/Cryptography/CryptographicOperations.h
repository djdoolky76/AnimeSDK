#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Span_1.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOGRAPHICOPERATIONS_ZEROMEMORY_OFFSET UNITYSDK_OFFSET(0x1434DED0)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int CryptographicOperations_TypeDefinitionIndex = 43074;

	class CryptographicOperations : public ::System::Object
	{
	public:
		static ::System::Void ZeroMemory(::System::Span_1<::System::Byte> BB05D173188559F3)
		{
			return ((::System::Void(*)(::System::Span_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOGRAPHICOPERATIONS_ZEROMEMORY_OFFSET))(BB05D173188559F3);
		}
	};
}
