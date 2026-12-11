#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_LAZYINITIALIZER_ENSURELOCKINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1426AC70)

namespace System::Threading
{
	inline static constexpr unsigned int LazyInitializer_TypeDefinitionIndex = 42543;

	class LazyInitializer : public ::System::Object
	{
	public:
		static ::System::Object* EnsureLockInitialized(::System::Object*& B96DAB24589DFDC7)
		{
			return ((::System::Object*(*)(::System::Object*&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LAZYINITIALIZER_ENSURELOCKINITIALIZED_OFFSET))(B96DAB24589DFDC7);
		}
	};
}
