#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_LOCK_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x142F2030)
#define SYSTEM_THREADING_LOCK_RELEASE_OFFSET UNITYSDK_OFFSET(0x142F2000)
#define SYSTEM_THREADING_LOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x142F2010)

namespace System::Threading
{
	inline static constexpr unsigned int Lock_TypeDefinitionIndex = 42819;

	class Lock : public ::System::Object
	{
	public:
		::System::Object* _lock; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCK__CTOR_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCK_RELEASE_OFFSET))(this);
		}

		::System::Void Acquire()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCK_ACQUIRE_OFFSET))(this);
		}
	};
}
