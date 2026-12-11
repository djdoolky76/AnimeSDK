#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_MONITOR_ENTER_1_OFFSET UNITYSDK_OFFSET(0x141BCE40)
#define SYSTEM_THREADING_MONITOR_ENTER_OFFSET UNITYSDK_OFFSET(0x141AACE0)
#define SYSTEM_THREADING_MONITOR_EXIT_OFFSET UNITYSDK_OFFSET(0x141BD190)
#define SYSTEM_THREADING_MONITOR_MONITOR_PULSE_ALL_OFFSET UNITYSDK_OFFSET(0x141BCDE0)
#define SYSTEM_THREADING_MONITOR_MONITOR_PULSE_OFFSET UNITYSDK_OFFSET(0x141BCF20)
#define SYSTEM_THREADING_MONITOR_MONITOR_TEST_SYNCHRONISED_OFFSET UNITYSDK_OFFSET(0x141BCD80)
#define SYSTEM_THREADING_MONITOR_MONITOR_WAIT_OFFSET UNITYSDK_OFFSET(0x141BD060)
#define SYSTEM_THREADING_MONITOR_OBJPULSEALL_OFFSET UNITYSDK_OFFSET(0x141BCCD0)
#define SYSTEM_THREADING_MONITOR_OBJPULSE_OFFSET UNITYSDK_OFFSET(0x141BCE70)
#define SYSTEM_THREADING_MONITOR_OBJWAIT_OFFSET UNITYSDK_OFFSET(0x141BD090)
#define SYSTEM_THREADING_MONITOR_PULSEALL_OFFSET UNITYSDK_OFFSET(0x141AC4A0)
#define SYSTEM_THREADING_MONITOR_PULSE_OFFSET UNITYSDK_OFFSET(0x141BD5F0)
#define SYSTEM_THREADING_MONITOR_RELIABLEENTERTIMEOUT_OFFSET UNITYSDK_OFFSET(0x141BCBE0)
#define SYSTEM_THREADING_MONITOR_RELIABLEENTER_OFFSET UNITYSDK_OFFSET(0x141BCC70)
#define SYSTEM_THREADING_MONITOR_THROWLOCKTAKENEXCEPTION_OFFSET UNITYSDK_OFFSET(0x141BCB70)
#define SYSTEM_THREADING_MONITOR_TRYENTER_1_OFFSET UNITYSDK_OFFSET(0x141BCE20)
#define SYSTEM_THREADING_MONITOR_TRYENTER_2_OFFSET UNITYSDK_OFFSET(0x141BD000)
#define SYSTEM_THREADING_MONITOR_TRYENTER_OFFSET UNITYSDK_OFFSET(0x141BCB50)
#define SYSTEM_THREADING_MONITOR_TRY_ENTER_WITH_ATOMIC_VAR_OFFSET UNITYSDK_OFFSET(0x141BCE10)
#define SYSTEM_THREADING_MONITOR_WAIT_1_OFFSET UNITYSDK_OFFSET(0x141AD2E0)
#define SYSTEM_THREADING_MONITOR_WAIT_2_OFFSET UNITYSDK_OFFSET(0x141BCFB0)
#define SYSTEM_THREADING_MONITOR_WAIT_OFFSET UNITYSDK_OFFSET(0x141BCF50)

namespace System::Threading
{
	inline static constexpr unsigned int Monitor_TypeDefinitionIndex = 42027;

	class Monitor : public ::System::Object
	{
	public:
		static ::System::Void TryEnter(::System::Object* E6305A864FEE47A4, ::System::Int32 F597C3036CB4BD00, ::System::Boolean& F21C36137878FC2E)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_TRYENTER_OFFSET))(E6305A864FEE47A4, F597C3036CB4BD00, F21C36137878FC2E);
		}

		static ::System::Void Enter(::System::Object* E6305A864FEE47A4, ::System::Boolean& F21C36137878FC2E)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_ENTER_OFFSET))(E6305A864FEE47A4, F21C36137878FC2E);
		}

		static ::System::Void ObjPulseAll(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_OBJPULSEALL_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void ReliableEnterTimeout(::System::Object* E6305A864FEE47A4, ::System::Int32 BF5A6931772DE230, ::System::Boolean& F21C36137878FC2E)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_RELIABLEENTERTIMEOUT_OFFSET))(E6305A864FEE47A4, BF5A6931772DE230, F21C36137878FC2E);
		}

		static ::System::Boolean TryEnter_1(::System::Object* E6305A864FEE47A4, ::System::Int32 F597C3036CB4BD00)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_TRYENTER_1_OFFSET))(E6305A864FEE47A4, F597C3036CB4BD00);
		}

		static ::System::Void Enter_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_ENTER_1_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void ObjPulse(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_OBJPULSE_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void ThrowLockTakenException()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_THROWLOCKTAKENEXCEPTION_OFFSET))();
		}

		static ::System::Boolean Wait(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_WAIT_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void Monitor_pulse_all(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_MONITOR_PULSE_ALL_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void TryEnter_2(::System::Object* E6305A864FEE47A4, ::System::Boolean& F21C36137878FC2E)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_TRYENTER_2_OFFSET))(E6305A864FEE47A4, F21C36137878FC2E);
		}

		static ::System::Boolean Monitor_wait(::System::Object* E6305A864FEE47A4, ::System::Int32 BCBDA5566795C8E4)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_MONITOR_WAIT_OFFSET))(E6305A864FEE47A4, BCBDA5566795C8E4);
		}

		static ::System::Void ReliableEnter(::System::Object* E6305A864FEE47A4, ::System::Boolean& F21C36137878FC2E)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_RELIABLEENTER_OFFSET))(E6305A864FEE47A4, F21C36137878FC2E);
		}

		static ::System::Boolean Wait_1(::System::Object* E6305A864FEE47A4, ::System::Int32 F597C3036CB4BD00)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_WAIT_1_OFFSET))(E6305A864FEE47A4, F597C3036CB4BD00);
		}

		static ::System::Void Monitor_pulse(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_MONITOR_PULSE_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Boolean Wait_2(::System::Object* E6305A864FEE47A4, ::System::Int32 F597C3036CB4BD00, ::System::Boolean A51D901DF55BFC8B)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_WAIT_2_OFFSET))(E6305A864FEE47A4, F597C3036CB4BD00, A51D901DF55BFC8B);
		}

		static ::System::Boolean ObjWait(::System::Boolean A51D901DF55BFC8B, ::System::Int32 F597C3036CB4BD00, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_OBJWAIT_OFFSET))(A51D901DF55BFC8B, F597C3036CB4BD00, E6305A864FEE47A4);
		}

		static ::System::Void Exit(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_EXIT_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void Pulse(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_PULSE_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void try_enter_with_atomic_var(::System::Object* E6305A864FEE47A4, ::System::Int32 F597C3036CB4BD00, ::System::Boolean& F21C36137878FC2E)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_TRY_ENTER_WITH_ATOMIC_VAR_OFFSET))(E6305A864FEE47A4, F597C3036CB4BD00, F21C36137878FC2E);
		}

		static ::System::Boolean Monitor_test_synchronised(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_MONITOR_TEST_SYNCHRONISED_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void PulseAll(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_MONITOR_PULSEALL_OFFSET))(E6305A864FEE47A4);
		}
	};
}
