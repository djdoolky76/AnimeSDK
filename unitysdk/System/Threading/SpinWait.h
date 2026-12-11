#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_THREADING_SPINWAIT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x141B8700)
#define SYSTEM_THREADING_SPINWAIT_GET_NEXTSPINWILLYIELD_OFFSET UNITYSDK_OFFSET(0x141B8720)
#define SYSTEM_THREADING_SPINWAIT_RESET_OFFSET UNITYSDK_OFFSET(0x141B8710)
#define SYSTEM_THREADING_SPINWAIT_SPINONCECORE_OFFSET UNITYSDK_OFFSET(0x141B85D0)
#define SYSTEM_THREADING_SPINWAIT_SPINONCE_1_OFFSET UNITYSDK_OFFSET(0x141AD200)
#define SYSTEM_THREADING_SPINWAIT_SPINONCE_OFFSET UNITYSDK_OFFSET(0x141AC0C0)
#define SYSTEM_THREADING_SPINWAIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x141B8730)

namespace System::Threading
{
	inline static constexpr unsigned int SpinWait_TypeDefinitionIndex = 42015;

	struct alignas(4) SpinWait
	{
		static ::System::Int32* StaticGet_SpinCountforSpinBeforeWait()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SpinWait_TypeDefinitionIndex)->GetStaticField(0xD2AC, 1);
		}
		::System::Int32 _count; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SPINWAIT__CCTOR_OFFSET))();
		}

		::System::Void SpinOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SPINWAIT_SPINONCE_OFFSET))(this);
		}

		::System::Void SpinOnceCore(::System::Int32 EE8AE8564EB69DB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SPINWAIT_SPINONCECORE_OFFSET))(this, EE8AE8564EB69DB2);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SPINWAIT_GET_COUNT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SPINWAIT_RESET_OFFSET))(this);
		}

		::System::Void SpinOnce_1(::System::Int32 EE8AE8564EB69DB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SPINWAIT_SPINONCE_1_OFFSET))(this, EE8AE8564EB69DB2);
		}

		::System::Boolean get_NextSpinWillYield()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SPINWAIT_GET_NEXTSPINWILLYIELD_OFFSET))(this);
		}
	};
}
