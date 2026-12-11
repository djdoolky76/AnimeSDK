#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading { class Lock; }

#define SYSTEM_THREADING_LOCKHOLDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x142184E0)
#define SYSTEM_THREADING_LOCKHOLDER_HOLD_OFFSET UNITYSDK_OFFSET(0x142184A0)

namespace System::Threading
{
	inline static constexpr unsigned int LockHolder_TypeDefinitionIndex = 42271;

	struct alignas(8) LockHolder
	{
		::System::Threading::Lock* _lock; // 0x10

		/*
		static ::System::Threading::LockHolder Hold(::System::Threading::Lock* ADECC1808F931619)
		{
			return ((::System::Threading::LockHolder(*)(::System::Threading::Lock*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCKHOLDER_HOLD_OFFSET))(ADECC1808F931619);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCKHOLDER_DISPOSE_OFFSET))(this);
		}
	};
}
