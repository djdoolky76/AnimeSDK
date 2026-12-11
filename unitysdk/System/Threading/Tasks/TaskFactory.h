#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/TaskContinuationOptions.h"
#include "unitysdk/System/Threading/Tasks/TaskCreationOptions.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { class TaskScheduler; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKCREATIONOPTIONS_OFFSET UNITYSDK_OFFSET(0x141F8FE0)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKFROMASYNCOPTIONS_OFFSET UNITYSDK_OFFSET(0x141F8E80)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKMULTITASKCONTINUATIONOPTIONS_OFFSET UNITYSDK_OFFSET(0x141F8690)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_COMMONCWANYLOGIC_OFFSET UNITYSDK_OFFSET(0x141F8870)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_STARTNEW_3_OFFSET UNITYSDK_OFFSET(0x141F9040)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_STARTNEW_OFFSET UNITYSDK_OFFSET(0x141F8780)
#define SYSTEM_THREADING_TASKS_TASKFACTORY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141F9030)
#define SYSTEM_THREADING_TASKS_TASKFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x141F8F90)

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int TaskFactory_TypeDefinitionIndex = 42165;

	class TaskFactory : public ::System::Object
	{
	public:
		::System::Threading::CancellationToken m_defaultCancellationToken; // 0x10
		::System::Threading::Tasks::TaskScheduler* m_defaultScheduler; // 0x18
		::System::Threading::Tasks::TaskContinuationOptions m_defaultContinuationOptions; // 0x20
		::System::Threading::Tasks::TaskCreationOptions m_defaultCreationOptions; // 0x24

		::System::Void _ctor(::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::Threading::Tasks::TaskCreationOptions EA81BB9BF578F8AD, ::System::Threading::Tasks::TaskContinuationOptions A27D79C40D18114A, ::System::Threading::Tasks::TaskScheduler* E9119E33DEB596EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY__CTOR_OFFSET))(this, F1DBA2B15F6F3AC5, EA81BB9BF578F8AD, A27D79C40D18114A, E9119E33DEB596EA);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void CheckMultiTaskContinuationOptions(::System::Threading::Tasks::TaskContinuationOptions A27D79C40D18114A)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::TaskContinuationOptions))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKMULTITASKCONTINUATIONOPTIONS_OFFSET))(A27D79C40D18114A);
		}

		::System::Threading::Tasks::Task* StartNew(::System::Action* B68FE63E3C4511BA, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::Threading::Tasks::TaskCreationOptions EA81BB9BF578F8AD, ::System::Threading::Tasks::TaskScheduler* E9119E33DEB596EA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Action*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::TaskScheduler*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_STARTNEW_OFFSET))(this, B68FE63E3C4511BA, F1DBA2B15F6F3AC5, EA81BB9BF578F8AD, E9119E33DEB596EA);
		}

		static ::System::Threading::Tasks::Task_1<::System::Threading::Tasks::Task*>* CommonCWAnyLogic(::System::Collections::Generic::IList_1<::System::Threading::Tasks::Task*>* A34ED19B7B19021A)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Threading::Tasks::Task*>*(*)(::System::Collections::Generic::IList_1<::System::Threading::Tasks::Task*>*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_COMMONCWANYLOGIC_OFFSET))(A34ED19B7B19021A);
		}

		static ::System::Void CheckFromAsyncOptions(::System::Threading::Tasks::TaskCreationOptions EA81BB9BF578F8AD, ::System::Boolean F9F0CE7A16FF9070)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::TaskCreationOptions, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKFROMASYNCOPTIONS_OFFSET))(EA81BB9BF578F8AD, F9F0CE7A16FF9070);
		}

		static ::System::Void CheckCreationOptions(::System::Threading::Tasks::TaskCreationOptions EA81BB9BF578F8AD)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::TaskCreationOptions))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_CHECKCREATIONOPTIONS_OFFSET))(EA81BB9BF578F8AD);
		}

		::System::Threading::Tasks::Task* StartNew_3(::System::Action_1<::System::Object*>* B68FE63E3C4511BA, ::System::Object* E4A1E691C4AF0F81, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::Threading::Tasks::TaskCreationOptions EA81BB9BF578F8AD, ::System::Threading::Tasks::TaskScheduler* E9119E33DEB596EA)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::Object*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::TaskScheduler*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_TASKS_TASKFACTORY_STARTNEW_3_OFFSET))(this, B68FE63E3C4511BA, E4A1E691C4AF0F81, F1DBA2B15F6F3AC5, EA81BB9BF578F8AD, E9119E33DEB596EA);
		}
	};
}
