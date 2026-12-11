#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class ParameterizedThreadStart; }
namespace System::Threading { class Thread; }

#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_CREATE_OFFSET UNITYSDK_OFFSET(0x141FB870)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_GETCURRENTPROCESSORID_OFFSET UNITYSDK_OFFSET(0x141FB850)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_SET_ISBACKGROUND_OFFSET UNITYSDK_OFFSET(0x141FB8C0)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_SLEEP_OFFSET UNITYSDK_OFFSET(0x141B86C0)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_SPINWAIT_OFFSET UNITYSDK_OFFSET(0x141B86F0)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_START_OFFSET UNITYSDK_OFFSET(0x141FB830)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_YIELD_OFFSET UNITYSDK_OFFSET(0x141B86D0)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD__CCTOR_OFFSET UNITYSDK_OFFSET(0x141FB930)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD__CTOR_OFFSET UNITYSDK_OFFSET(0x141FB860)

namespace Internal::Runtime::Augments
{
	inline static constexpr unsigned int RuntimeThread_TypeDefinitionIndex = 42178;

	class RuntimeThread : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_OptimalMaxSpinWaitsPerSpinIteration()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RuntimeThread_TypeDefinitionIndex)->GetStaticField(0xD2B8, 1);
		}
		::System::Threading::Thread* thread; // 0x10

		::System::Void _ctor(::System::Threading::Thread* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Thread*))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD__CTOR_OFFSET))(this, E3528DD04464D710);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD__CCTOR_OFFSET))();
		}

		static ::System::Boolean SpinWait(::System::Int32 E1E0443C8C164786)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_SPINWAIT_OFFSET))(E1E0443C8C164786);
		}

		::System::Void Start(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_START_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::Int32 GetCurrentProcessorId()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_GETCURRENTPROCESSORID_OFFSET))();
		}

		static ::Internal::Runtime::Augments::RuntimeThread* Create(::System::Threading::ParameterizedThreadStart* BE821AEA28752116, ::System::Int32 A1B79FA3728FD70B)
		{
			return ((::Internal::Runtime::Augments::RuntimeThread*(*)(::System::Threading::ParameterizedThreadStart*, ::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_CREATE_OFFSET))(BE821AEA28752116, A1B79FA3728FD70B);
		}

		::System::Void set_IsBackground(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_SET_ISBACKGROUND_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Sleep(::System::Int32 F597C3036CB4BD00)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_SLEEP_OFFSET))(F597C3036CB4BD00);
		}

		static ::System::Boolean Yield()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMETHREAD_YIELD_OFFSET))();
		}
	};
}
