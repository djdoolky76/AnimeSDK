#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }

#define SYSTEM_NOTIMPLEMENTED_GET_BYDESIGN_OFFSET UNITYSDK_OFFSET(0x14208FE0)

namespace System
{
	inline static constexpr unsigned int NotImplemented_TypeDefinitionIndex = 42225;

	class NotImplemented : public ::System::Object
	{
	public:
		static ::System::Exception* get_ByDesign()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NOTIMPLEMENTED_GET_BYDESIGN_OFFSET))();
		}
	};
}
