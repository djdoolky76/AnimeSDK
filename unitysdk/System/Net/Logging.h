#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_LOGGING_GET_ON_OFFSET UNITYSDK_OFFSET(0x14AF0C30)

namespace System::Net
{
	inline static constexpr unsigned int Logging_TypeDefinitionIndex = 50649;

	class Logging : public ::System::Object
	{
	public:
		static ::System::Boolean get_On()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_LOGGING_GET_ON_OFFSET))();
		}
	};
}
