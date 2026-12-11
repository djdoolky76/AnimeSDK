#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_THREADING_TASKS_TASKTOAPM_BEGIN_OFFSET UNITYSDK_OFFSET(0x143128D0)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_END_1_OFFSET UNITYSDK_OFFSET(0x14312B10)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_INVOKECALLBACKWHENTASKCOMPLETES_OFFSET UNITYSDK_OFFSET(0x14312A50)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int TaskToApm_TypeDefinitionIndex = 42906;

	class TaskToApm : public ::System::Object
	{
	public:
		static ::System::IAsyncResult* Begin(::System::Threading::Tasks::Task* E97321418604C9E7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::System::Threading::Tasks::Task*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKTOAPM_BEGIN_OFFSET))(E97321418604C9E7, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		static ::System::Void InvokeCallbackWhenTaskCompletes(::System::Threading::Tasks::Task* F901281117A865C2, ::System::AsyncCallback* B3D271288425E9AB, ::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::Task*, ::System::AsyncCallback*, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKTOAPM_INVOKECALLBACKWHENTASKCOMPLETES_OFFSET))(F901281117A865C2, B3D271288425E9AB, FE405347B1F44810);
		}

		static ::System::Void End_1(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKTOAPM_END_1_OFFSET))(FE405347B1F44810);
		}
	};
}
