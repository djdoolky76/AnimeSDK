#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ObjectDisposedException.h"

#define UNITY_THROWSTUB_1455300473B45A07_THROWNOTSUPPORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14550960)

namespace Unity
{
	inline static constexpr unsigned int ThrowStub_1455300473B45A07_TypeDefinitionIndex = 61756;

	class ThrowStub_1455300473B45A07 : public ::System::ObjectDisposedException
	{
	public:
		static ::System::Void ThrowNotSupportedException()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_THROWSTUB_1455300473B45A07_THROWNOTSUPPORTEDEXCEPTION_OFFSET))();
		}
	};
}
