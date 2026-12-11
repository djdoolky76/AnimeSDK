#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/Component.h"

namespace System { class Object; }
namespace System::ComponentModel { class AsyncOperation; }
namespace System::ComponentModel { class DoWorkEventArgs; }
namespace System::ComponentModel { class DoWorkEventHandler; }
namespace System::ComponentModel { class ProgressChangedEventArgs; }
namespace System::ComponentModel { class ProgressChangedEventHandler; }
namespace System::ComponentModel { class RunWorkerCompletedEventArgs; }
namespace System::ComponentModel { class RunWorkerCompletedEventHandler; }
namespace System::Threading { class SendOrPostCallback; }

#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ADD_DOWORK_OFFSET UNITYSDK_OFFSET(0x14AB3DD0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ADD_PROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0x14AB4310)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ADD_RUNWORKERCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14AB4390)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ASYNCOPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14AB3D30)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_CANCELASYNC_OFFSET UNITYSDK_OFFSET(0x14AB4230)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14AB4400)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_CANCELLATIONPENDING_OFFSET UNITYSDK_OFFSET(0x14AB3DB0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_ISBUSY_OFFSET UNITYSDK_OFFSET(0x14AB40C0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_WORKERREPORTSPROGRESS_OFFSET UNITYSDK_OFFSET(0x14AB4410)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_WORKERSUPPORTSCANCELLATION_OFFSET UNITYSDK_OFFSET(0x14AB3DC0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ONDOWORK_OFFSET UNITYSDK_OFFSET(0x14AB3EC0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ONPROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0x14AB40A0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ONRUNWORKERCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14AB4560)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_PROGRESSREPORTER_OFFSET UNITYSDK_OFFSET(0x14AB3E40)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REMOVE_DOWORK_OFFSET UNITYSDK_OFFSET(0x14AB41C0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REMOVE_PROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0x14AB42A0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REMOVE_RUNWORKERCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14AB44F0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REPORTPROGRESS_1_OFFSET UNITYSDK_OFFSET(0x14AB4380)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REPORTPROGRESS_OFFSET UNITYSDK_OFFSET(0x14AB40D0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_RUNWORKERASYNC_1_OFFSET UNITYSDK_OFFSET(0x14AB4580)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_RUNWORKERASYNC_OFFSET UNITYSDK_OFFSET(0x14AB3EE0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_SET_WORKERREPORTSPROGRESS_OFFSET UNITYSDK_OFFSET(0x14AB41B0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_SET_WORKERSUPPORTSCANCELLATION_OFFSET UNITYSDK_OFFSET(0x14AB4090)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_WORKERTHREADSTART_OFFSET UNITYSDK_OFFSET(0x14AB45A0)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB4420)
#define SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER__RUNWORKERASYNC_B__27_0_OFFSET UNITYSDK_OFFSET(0x14AB4590)

namespace System::ComponentModel
{
	inline static constexpr unsigned int BackgroundWorker_TypeDefinitionIndex = 50451;

	class BackgroundWorker : public ::System::ComponentModel::Component
	{
	public:
		::System::Threading::SendOrPostCallback* _operationCompleted; // 0x28
		::System::ComponentModel::AsyncOperation* _asyncOperation; // 0x30
		::System::ComponentModel::DoWorkEventHandler* DoWork; // 0x38
		::System::ComponentModel::RunWorkerCompletedEventHandler* RunWorkerCompleted; // 0x40
		::System::Threading::SendOrPostCallback* _progressReporter; // 0x48
		::System::ComponentModel::ProgressChangedEventHandler* ProgressChanged; // 0x50
		::System::Boolean _workerReportsProgress; // 0x58
		::System::Boolean _canCancelWorker; // 0x59
		::System::Boolean _cancellationPending; // 0x5A
		::System::Boolean _isRunning; // 0x5B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER__CTOR_OFFSET))(this);
		}

		::System::Void AsyncOperationCompleted(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ASYNCOPERATIONCOMPLETED_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Boolean get_CancellationPending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_CANCELLATIONPENDING_OFFSET))(this);
		}

		::System::Boolean get_WorkerSupportsCancellation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_WORKERSUPPORTSCANCELLATION_OFFSET))(this);
		}

		::System::Void add_DoWork(::System::ComponentModel::DoWorkEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::DoWorkEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ADD_DOWORK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProgressReporter(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_PROGRESSREPORTER_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Void OnDoWork(::System::ComponentModel::DoWorkEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::DoWorkEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ONDOWORK_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void RunWorkerAsync(::System::Object* E046539631C5549F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_RUNWORKERASYNC_OFFSET))(this, E046539631C5549F);
		}

		::System::Void set_WorkerSupportsCancellation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_SET_WORKERSUPPORTSCANCELLATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnProgressChanged(::System::ComponentModel::ProgressChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ProgressChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ONPROGRESSCHANGED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean get_IsBusy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_ISBUSY_OFFSET))(this);
		}

		::System::Void ReportProgress(::System::Int32 AE8F8FB87772EBC3, ::System::Object* F118008B13C0A6D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REPORTPROGRESS_OFFSET))(this, AE8F8FB87772EBC3, F118008B13C0A6D1);
		}

		::System::Void set_WorkerReportsProgress(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_SET_WORKERREPORTSPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_DoWork(::System::ComponentModel::DoWorkEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::DoWorkEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REMOVE_DOWORK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CancelAsync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_CANCELASYNC_OFFSET))(this);
		}

		::System::Void remove_ProgressChanged(::System::ComponentModel::ProgressChangedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ProgressChangedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REMOVE_PROGRESSCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_ProgressChanged(::System::ComponentModel::ProgressChangedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ProgressChangedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ADD_PROGRESSCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReportProgress_1(::System::Int32 AE8F8FB87772EBC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REPORTPROGRESS_1_OFFSET))(this, AE8F8FB87772EBC3);
		}

		::System::Void add_RunWorkerCompleted(::System::ComponentModel::RunWorkerCompletedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::RunWorkerCompletedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ADD_RUNWORKERCOMPLETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean get_WorkerReportsProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_GET_WORKERREPORTSPROGRESS_OFFSET))(this);
		}

		::System::Void remove_RunWorkerCompleted(::System::ComponentModel::RunWorkerCompletedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::RunWorkerCompletedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_REMOVE_RUNWORKERCOMPLETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnRunWorkerCompleted(::System::ComponentModel::RunWorkerCompletedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::RunWorkerCompletedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_ONRUNWORKERCOMPLETED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void RunWorkerAsync_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_RUNWORKERASYNC_1_OFFSET))(this);
		}

		::System::Void _RunWorkerAsync_b__27_0(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER__RUNWORKERASYNC_B__27_0_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Void WorkerThreadStart(::System::Object* E046539631C5549F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_BACKGROUNDWORKER_WORKERTHREADSTART_OFFSET))(this, E046539631C5549F);
		}
	};
}
