#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ParallelFileVerifier_Step.h"
#include "unitysdk/Foundation/ReportErrorCode.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

class FEIFDFJMMDC;
namespace Foundation { class ExceptionInfo; }
namespace Foundation { class IFileHashTask; }
namespace Foundation { class ParallelFileHash; }
namespace Foundation { class ParallelFileVerifier_FileInfoCheckResult; }
namespace Foundation { class ParallelHashTask; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Diagnostics { class Stopwatch; }

#define FOUNDATION_PARALLELFILEVERIFIER_ABORT_OFFSET UNITYSDK_OFFSET(0x16058B30)
#define FOUNDATION_PARALLELFILEVERIFIER_ADDFINISHRESULT_OFFSET UNITYSDK_OFFSET(0x16056FF0)
#define FOUNDATION_PARALLELFILEVERIFIER_CHECKFINISHRESULTTASK_OFFSET UNITYSDK_OFFSET(0x160554F0)
#define FOUNDATION_PARALLELFILEVERIFIER_CHECKFINISHRESULT_OFFSET UNITYSDK_OFFSET(0x16055B80)
#define FOUNDATION_PARALLELFILEVERIFIER_CHECKHASHFINISH_OFFSET UNITYSDK_OFFSET(0x16058E50)
#define FOUNDATION_PARALLELFILEVERIFIER_CREATEFASTCHECKTASK_OFFSET UNITYSDK_OFFSET(0x16056370)
#define FOUNDATION_PARALLELFILEVERIFIER_DONEXTSTEP_OFFSET UNITYSDK_OFFSET(0x16058950)
#define FOUNDATION_PARALLELFILEVERIFIER_DOSLICE_CHECKFINISHRESULT_OFFSET UNITYSDK_OFFSET(0x16055330)
#define FOUNDATION_PARALLELFILEVERIFIER_DOSLICE_PREFASTCHECK_OFFSET UNITYSDK_OFFSET(0x160560B0)
#define FOUNDATION_PARALLELFILEVERIFIER_DUMP_OFFSET UNITYSDK_OFFSET(0x16057D70)
#define FOUNDATION_PARALLELFILEVERIFIER_FILEHASHCHECK_OFFSET UNITYSDK_OFFSET(0x160589F0)
#define FOUNDATION_PARALLELFILEVERIFIER_FINISHSTEP_OFFSET UNITYSDK_OFFSET(0x16058620)
#define FOUNDATION_PARALLELFILEVERIFIER_FINISH_OFFSET UNITYSDK_OFFSET(0x16058470)
#define FOUNDATION_PARALLELFILEVERIFIER_GETFILECHECKRESULT_OFFSET UNITYSDK_OFFSET(0x16056910)
#define FOUNDATION_PARALLELFILEVERIFIER_GETPARALLELHASHTASK_OFFSET UNITYSDK_OFFSET(0x160571C0)
#define FOUNDATION_PARALLELFILEVERIFIER_ISFASTCHECKFAILED_OFFSET UNITYSDK_OFFSET(0x16057110)
#define FOUNDATION_PARALLELFILEVERIFIER_ISSKIPCHECK_OFFSET UNITYSDK_OFFSET(0x16056EA0)
#define FOUNDATION_PARALLELFILEVERIFIER_ONFILETASKFINISH_OFFSET UNITYSDK_OFFSET(0x16058BC0)
#define FOUNDATION_PARALLELFILEVERIFIER_PREFASTCHECK_OFFSET UNITYSDK_OFFSET(0x16057480)
#define FOUNDATION_PARALLELFILEVERIFIER_REGISTERSTATE_OFFSET UNITYSDK_OFFSET(0x160587C0)
#define FOUNDATION_PARALLELFILEVERIFIER_SETVERIFYRESULT_OFFSET UNITYSDK_OFFSET(0x160557F0)
#define FOUNDATION_PARALLELFILEVERIFIER_START_OFFSET UNITYSDK_OFFSET(0x160580C0)
#define FOUNDATION_PARALLELFILEVERIFIER_UPDATE_OFFSET UNITYSDK_OFFSET(0x16058820)
#define FOUNDATION_PARALLELFILEVERIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x16058FC0)

namespace Foundation
{
	inline static constexpr unsigned int ParallelFileVerifier_TypeDefinitionIndex = 87956;

	class ParallelFileVerifier : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::Foundation::ExceptionInfo*>*>* onFinished; // 0x10
		::FEIFDFJMMDC* timeSlice; // 0x18
		::System::Collections::Concurrent::ConcurrentQueue_1<::System::Object*>* _finishResultList; // 0x20
		::System::String* displayErrMsg_restartGame; // 0x28
		::Foundation::ParallelFileHash* _parallelFileHash; // 0x30
		::System::Collections::Generic::List_1<::Foundation::IFileHashTask*>* _FileHashCheckList; // 0x38
		::System::Action_1<::System::Single>* onUpdate; // 0x40
		::System::Collections::Generic::List_1<::NELPCEJDKHK>* _checkFiles; // 0x48
		::System::Collections::Concurrent::ConcurrentQueue_1<::System::Object*>* _checkResultList; // 0x50
		::System::Diagnostics::Stopwatch* sw; // 0x58
		::System::Collections::Generic::List_1<::NELPCEJDKHK>* _badFiles; // 0x60
		::System::Collections::Generic::List_1<::Foundation::ExceptionInfo*>* errorList; // 0x68
		::System::Collections::Generic::Queue_1<::System::Action*>* sliceQueueTask; // 0x70
		::System::Boolean verifySuccess; // 0x78
		::System::Boolean isDone; // 0x79
		::System::Byte _padding0[0x2];
		::Foundation::ParallelFileVerifier_Step _step; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER__CTOR_OFFSET))(this);
		}

		::System::Void DoSlice_CheckFinishResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_DOSLICE_CHECKFINISHRESULT_OFFSET))(this);
		}

		::System::Void CheckFinishResultTask(::Foundation::ParallelFileVerifier_FileInfoCheckResult* result)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ParallelFileVerifier_FileInfoCheckResult*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_CHECKFINISHRESULTTASK_OFFSET))(this, result);
		}

		::System::Void CheckFinishResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_CHECKFINISHRESULT_OFFSET))(this);
		}

		::System::Void DoSlice_PreFastCheck(::System::Collections::Generic::List_1<::NELPCEJDKHK>* fileList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NELPCEJDKHK>*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_DOSLICE_PREFASTCHECK_OFFSET))(this, fileList);
		}

		::System::Void CreateFastCheckTask(::NELPCEJDKHK& checkFile)
		{
			return ((::System::Void(*)(::PVOID, ::NELPCEJDKHK&))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_CREATEFASTCHECKTASK_OFFSET))(this, checkFile);
		}

		::System::Void PreFastCheck(::System::Collections::Generic::List_1<::NELPCEJDKHK>* fileList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NELPCEJDKHK>*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_PREFASTCHECK_OFFSET))(this, fileList);
		}

		::System::Void Dump()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_DUMP_OFFSET))(this);
		}

		::System::Void Start(::System::Collections::Generic::List_1<::NELPCEJDKHK>* files)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NELPCEJDKHK>*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_START_OFFSET))(this, files);
		}

		::System::Void RegisterState(::System::Action_1<::System::Single>* onUpdate, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::Foundation::ExceptionInfo*>*>* onFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::Foundation::ExceptionInfo*>*>*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_REGISTERSTATE_OFFSET))(this, onUpdate, onFinished);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_UPDATE_OFFSET))(this);
		}

		::System::Void FinishStep()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_FINISHSTEP_OFFSET))(this);
		}

		::System::Void DoNextStep(::Foundation::ParallelFileVerifier_Step s)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ParallelFileVerifier_Step))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_DONEXTSTEP_OFFSET))(this, s);
		}

		::System::Void Abort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_ABORT_OFFSET))(this);
		}

		::System::Void FileHashCheck()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_FILEHASHCHECK_OFFSET))(this);
		}

		::System::Void OnFileTaskFinish(::Foundation::IFileHashTask* file, ::System::UInt64 hash)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::IFileHashTask*, ::System::UInt64))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_ONFILETASKFINISH_OFFSET))(this, file, hash);
		}

		::System::Boolean CheckHashFinish(::Foundation::ParallelFileVerifier_FileInfoCheckResult* fileInfo)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ParallelFileVerifier_FileInfoCheckResult*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_CHECKHASHFINISH_OFFSET))(this, fileInfo);
		}

		::System::Boolean IsFastCheckFailed(::Foundation::ParallelFileVerifier_FileInfoCheckResult* fileInfo)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ParallelFileVerifier_FileInfoCheckResult*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_ISFASTCHECKFAILED_OFFSET))(this, fileInfo);
		}

		::System::Boolean IsSkipCheck(::Foundation::ParallelFileVerifier_FileInfoCheckResult* fileInfo)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ParallelFileVerifier_FileInfoCheckResult*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_ISSKIPCHECK_OFFSET))(this, fileInfo);
		}

		::System::Collections::Generic::List_1<::Foundation::ParallelHashTask*>* GetParallelHashTask(::Foundation::ParallelFileVerifier_FileInfoCheckResult* fileInfo)
		{
			return ((::System::Collections::Generic::List_1<::Foundation::ParallelHashTask*>*(*)(::PVOID, ::Foundation::ParallelFileVerifier_FileInfoCheckResult*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_GETPARALLELHASHTASK_OFFSET))(this, fileInfo);
		}

		::Foundation::ParallelFileVerifier_FileInfoCheckResult* GetFileCheckResult(::NELPCEJDKHK fileInfo)
		{
			return ((::Foundation::ParallelFileVerifier_FileInfoCheckResult*(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_GETFILECHECKRESULT_OFFSET))(this, fileInfo);
		}

		::System::Void SetVerifyResult(::Foundation::ParallelFileVerifier_FileInfoCheckResult* result, ::Foundation::ReportErrorCode errcode)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ParallelFileVerifier_FileInfoCheckResult*, ::Foundation::ReportErrorCode))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_SETVERIFYRESULT_OFFSET))(this, result, errcode);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_FINISH_OFFSET))(this);
		}

		::System::Void AddFinishResult(::Foundation::ParallelFileVerifier_FileInfoCheckResult* checkResult)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ParallelFileVerifier_FileInfoCheckResult*))((::PBYTE)hIl2Cpp + FOUNDATION_PARALLELFILEVERIFIER_ADDFINISHRESULT_OFFSET))(this, checkResult);
		}
	};
}
