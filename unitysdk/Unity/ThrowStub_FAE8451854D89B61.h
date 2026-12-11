#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ObjectDisposedException.h"

#define UNITY_THROWSTUB_FAE8451854D89B61_THROWNOTSUPPORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x145F9CF0)

namespace Unity
{
	inline static constexpr unsigned int ThrowStub_FAE8451854D89B61_TypeDefinitionIndex = 49558;

	class ThrowStub_FAE8451854D89B61 : public ::System::ObjectDisposedException
	{
	public:
		static ::System::Void ThrowNotSupportedException()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_THROWSTUB_FAE8451854D89B61_THROWNOTSUPPORTEDEXCEPTION_OFFSET))();
		}
	};
}
