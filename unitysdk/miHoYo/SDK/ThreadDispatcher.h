#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ThreadDispatcher_MainThreadDispatcher; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_THREADDISPATCHER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1407FF40)
#define MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_1_OFFSET UNITYSDK_OFFSET(0x140D1130)
#define MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET UNITYSDK_OFFSET(0x140D1090)
#define MIHOYO_SDK_THREADDISPATCHER_RUNONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x1407FFB0)
#define MIHOYO_SDK_THREADDISPATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x140D1040)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ThreadDispatcher_TypeDefinitionIndex = 45489;

	class ThreadDispatcher : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::ThreadDispatcher** StaticGet__instance()
		{
			return (::MiHoYo::SDK::ThreadDispatcher**)Il2CppClass::FromTypeDefinitionIndex(ThreadDispatcher_TypeDefinitionIndex)->GetStaticField(0x247F0, 2);
		}
		::MiHoYo::SDK::ThreadDispatcher_MainThreadDispatcher* mainThreadDispatcher; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADDISPATCHER__CTOR_OFFSET))(this);
		}

		static ::MiHoYo::SDK::ThreadDispatcher* get_Instance()
		{
			return ((::MiHoYo::SDK::ThreadDispatcher*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADDISPATCHER_GET_INSTANCE_OFFSET))();
		}

		::System::Void RunAsync(::System::Action_1<::System::Object*>* B68FE63E3C4511BA, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_OFFSET))(this, B68FE63E3C4511BA, E4A1E691C4AF0F81);
		}

		::System::Void RunAsync_1(::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADDISPATCHER_RUNASYNC_1_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void RunOnMainThread(::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_THREADDISPATCHER_RUNONMAINTHREAD_OFFSET))(this, B68FE63E3C4511BA);
		}
	};
}
