#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ObjectDisposedException.h"

#define UNITY_THROWSTUB_C15A5F6262E9E347_THROWNOTSUPPORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1485ADB0)

namespace Unity
{
	inline static constexpr unsigned int ThrowStub_C15A5F6262E9E347_TypeDefinitionIndex = 60840;

	class ThrowStub_C15A5F6262E9E347 : public ::System::ObjectDisposedException
	{
	public:
		static ::System::Void ThrowNotSupportedException()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_THROWSTUB_C15A5F6262E9E347_THROWNOTSUPPORTEDEXCEPTION_OFFSET))();
		}
	};
}
