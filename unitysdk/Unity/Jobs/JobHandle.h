#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"

#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_INJECTED_OFFSET UNITYSDK_OFFSET(0x1506E750)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_OFFSET UNITYSDK_OFFSET(0x1506E710)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNALPTR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1506E7E0)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNALPTR_OFFSET UNITYSDK_OFFSET(0x1506E7A0)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_1_OFFSET UNITYSDK_OFFSET(0x1502FFF0)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_2_OFFSET UNITYSDK_OFFSET(0x1506E800)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x1502FD00)
#define UNITY_JOBS_JOBHANDLE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x1502FCF0)
#define UNITY_JOBS_JOBHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1506E780)
#define UNITY_JOBS_JOBHANDLE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1506E7F0)
#define UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBSANDCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1506E770)
#define UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBSANDISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1506E790)
#define UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBS_OFFSET UNITYSDK_OFFSET(0x1506E760)

namespace Unity::Jobs
{
	inline static constexpr unsigned int JobHandle_TypeDefinitionIndex = 52410;

	struct alignas(4) JobHandle
	{
		::System::UInt64 jobGroup; // 0x10
		::System::Int32 version; // 0x18

		/*
		static ::Unity::Jobs::JobHandle CombineDependenciesInternal2(::Unity::Jobs::JobHandle& EF7C35F2A0CBD606, ::Unity::Jobs::JobHandle& F023873FEFE6FC3D)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Jobs::JobHandle&, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_OFFSET))(EF7C35F2A0CBD606, F023873FEFE6FC3D);
		}
		*/

		/*
		static ::System::Void CombineDependenciesInternal2_Injected(::Unity::Jobs::JobHandle& EF7C35F2A0CBD606, ::Unity::Jobs::JobHandle& F023873FEFE6FC3D, ::Unity::Jobs::JobHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Jobs::JobHandle&, ::Unity::Jobs::JobHandle&, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_INJECTED_OFFSET))(EF7C35F2A0CBD606, F023873FEFE6FC3D, B8B007D6F7F41854);
		}
		*/

		static ::System::Void ScheduleBatchedJobs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBS_OFFSET))();
		}

		/*
		static ::Unity::Jobs::JobHandle CombineDependencies(::Unity::Jobs::JobHandle EF7C35F2A0CBD606, ::Unity::Jobs::JobHandle F023873FEFE6FC3D)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Jobs::JobHandle, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_OFFSET))(EF7C35F2A0CBD606, F023873FEFE6FC3D);
		}
		*/

		::System::Void Complete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMPLETE_OFFSET))(this);
		}

		/*
		static ::System::Void ScheduleBatchedJobsAndComplete(::Unity::Jobs::JobHandle& F879317972E7450D)
		{
			return ((::System::Void(*)(::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBSANDCOMPLETE_OFFSET))(F879317972E7450D);
		}
		*/

		/*
		::System::Boolean Equals(::Unity::Jobs::JobHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean ScheduleBatchedJobsAndIsCompleted(::Unity::Jobs::JobHandle& F879317972E7450D)
		{
			return ((::System::Boolean(*)(::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBSANDISCOMPLETED_OFFSET))(F879317972E7450D);
		}
		*/

		/*
		static ::Unity::Jobs::JobHandle CombineDependenciesInternalPtr(::PVOID EF1BDDAF184683E0, ::System::Int32 A8641AFB2F850245)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNALPTR_OFFSET))(EF1BDDAF184683E0, A8641AFB2F850245);
		}
		*/

		/*
		static ::Unity::Jobs::JobHandle CombineDependencies_1(::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> EF1BDDAF184683E0)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_1_OFFSET))(EF1BDDAF184683E0);
		}
		*/

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_GET_ISCOMPLETED_OFFSET))(this);
		}

		/*
		static ::Unity::Jobs::JobHandle CombineDependencies_2(::Unity::Collections::NativeSlice_1<::Unity::Jobs::JobHandle> EF1BDDAF184683E0)
		{
			return ((::Unity::Jobs::JobHandle(*)(::Unity::Collections::NativeSlice_1<::Unity::Jobs::JobHandle>))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_2_OFFSET))(EF1BDDAF184683E0);
		}
		*/

		/*
		static ::System::Void CombineDependenciesInternalPtr_Injected(::PVOID EF1BDDAF184683E0, ::System::Int32 A8641AFB2F850245, ::Unity::Jobs::JobHandle& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Unity::Jobs::JobHandle&))((::PBYTE)hIl2Cpp + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNALPTR_INJECTED_OFFSET))(EF1BDDAF184683E0, A8641AFB2F850245, B8B007D6F7F41854);
		}
		*/
	};
}
