#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Jobs/LowLevel/Unsafe/JobRanges.h"
#include "unitysdk/Unity/Jobs/LowLevel/Unsafe/JobsUtility_JobScheduleParameters.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

namespace System { class Type; }
namespace Unity::Jobs::LowLevel::Unsafe { class JobsUtility_PanicFunction_; }

#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_1_OFFSET UNITYSDK_OFFSET(0x1505B190)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x1505B160)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBRANGE_OFFSET UNITYSDK_OFFSET(0x1505B1C0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETWORKSTEALINGRANGE_OFFSET UNITYSDK_OFFSET(0x1505B1E0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_ISEXECUTINGJOB_OFFSET UNITYSDK_OFFSET(0x1505B1B0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_THREADINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x1505B120)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_INVOKEPANICFUNCTION_OFFSET UNITYSDK_OFFSET(0x1505B140)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_INJECTED_OFFSET UNITYSDK_OFFSET(0x1505B1A0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1505B220)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1505B110)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_OFFSET UNITYSDK_OFFSET(0x1505B0D0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1505B130)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_OFFSET UNITYSDK_OFFSET(0x1505B1F0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SET_JOBCOMPILERENABLED_OFFSET UNITYSDK_OFFSET(0x1505B260)

namespace Unity::Jobs::LowLevel::Unsafe
{
	inline static constexpr unsigned int JobsUtility_TypeDefinitionIndex = 52262;

	class JobsUtility : public ::System::Object
	{
	public:
		static ::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_** StaticGet_PanicFunction()
		{
			return (::Unity::Jobs::LowLevel::Unsafe::JobsUtility_PanicFunction_**)Il2CppClass::FromTypeDefinitionIndex(JobsUtility_TypeDefinitionIndex)->GetStaticField(0x2A2B0, 2);
		}

		static ::Unity::Jobs::JobHandle ScheduleParallelFor(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F, ::System::Int32 F48252D6353FF648, ::System::Int32 E372A11DF7507CCB)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_OFFSET))(ADEAA7EFA6EC9F9F, F48252D6353FF648, E372A11DF7507CCB);
		}

		static ::System::Int32 get_ThreadIndexCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_THREADINDEXCOUNT_OFFSET))();
		}

		static ::System::Void Schedule_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F, ::Unity::Jobs::JobHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_INJECTED_OFFSET))(ADEAA7EFA6EC9F9F, B8B007D6F7F41854);
		}

		static ::System::Void InvokePanicFunction()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_INVOKEPANICFUNCTION_OFFSET))();
		}

		static ::System::IntPtr CreateJobReflectionData(::System::Type* F001312809ED3B48, ::System::Object* E5CC4C3BD667487B, ::System::Object* F7972E1D925A2231, ::System::Object* F8BCD9D176E4DD34)
		{
			return ((::System::IntPtr(*)(::System::Type*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET))(F001312809ED3B48, E5CC4C3BD667487B, F7972E1D925A2231, F8BCD9D176E4DD34);
		}

		static ::System::Void ScheduleParallelForTransform_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F, ::System::IntPtr F60E50080CD3F0E5, ::Unity::Jobs::JobHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::System::IntPtr, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_INJECTED_OFFSET))(ADEAA7EFA6EC9F9F, F60E50080CD3F0E5, B8B007D6F7F41854);
		}

		static ::System::Boolean get_IsExecutingJob()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_ISEXECUTINGJOB_OFFSET))();
		}

		static ::System::Void ScheduleParallelFor_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F, ::System::Int32 F48252D6353FF648, ::System::Int32 E372A11DF7507CCB, ::Unity::Jobs::JobHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::System::Int32, ::System::Int32, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_INJECTED_OFFSET))(ADEAA7EFA6EC9F9F, F48252D6353FF648, E372A11DF7507CCB, B8B007D6F7F41854);
		}

		static ::System::Void GetJobRange(::Unity::Jobs::LowLevel::Unsafe::JobRanges& EC65114A4D4DE218, ::System::Int32 EE9FA24E30F95CDB, ::System::Int32& A3E25F80C14DD196, ::System::Int32& F12AB788CF9827D5)
		{
			return ((::System::Void(*)(::Unity::Jobs::LowLevel::Unsafe::JobRanges&, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBRANGE_OFFSET))(EC65114A4D4DE218, EE9FA24E30F95CDB, A3E25F80C14DD196, F12AB788CF9827D5);
		}

		static ::System::IntPtr CreateJobReflectionData_1(::System::Type* F9C682208A0BD726, ::System::Type* B9CAB3A2A4674CED, ::System::Object* E5CC4C3BD667487B, ::System::Object* F7972E1D925A2231, ::System::Object* F8BCD9D176E4DD34)
		{
			return ((::System::IntPtr(*)(::System::Type*, ::System::Type*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_1_OFFSET))(F9C682208A0BD726, B9CAB3A2A4674CED, E5CC4C3BD667487B, F7972E1D925A2231, F8BCD9D176E4DD34);
		}

		static ::System::Boolean GetWorkStealingRange(::Unity::Jobs::LowLevel::Unsafe::JobRanges& EC65114A4D4DE218, ::System::Int32 EE9FA24E30F95CDB, ::System::Int32& A3E25F80C14DD196, ::System::Int32& F12AB788CF9827D5)
		{
			return ((::System::Boolean(*)(::Unity::Jobs::LowLevel::Unsafe::JobRanges&, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETWORKSTEALINGRANGE_OFFSET))(EC65114A4D4DE218, EE9FA24E30F95CDB, A3E25F80C14DD196, F12AB788CF9827D5);
		}

		static ::Unity::Jobs::JobHandle Schedule(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_OFFSET))(ADEAA7EFA6EC9F9F);
		}

		static ::Unity::Jobs::JobHandle ScheduleParallelForTransform(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters& ADEAA7EFA6EC9F9F, ::System::IntPtr F60E50080CD3F0E5)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility_JobScheduleParameters&, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_OFFSET))(ADEAA7EFA6EC9F9F, F60E50080CD3F0E5);
		}

		static ::System::Void set_JobCompilerEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SET_JOBCOMPILERENABLED_OFFSET))(E195662459BB85EA);
		}
	};
}
