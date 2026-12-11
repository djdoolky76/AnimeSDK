#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/UIR/ConvertMeshJobData.h"
#include "unitysdk/UnityEngine/UIElements/UIR/CopyClosingMeshJobData.h"
#include "unitysdk/UnityEngine/UIElements/UIR/NudgeJobData.h"

namespace UnityEngine::UIElements::UIR { class JobMerger; }
namespace UnityEngine::UIElements::UIR { template <typename T> class NativePagedList_1; }

#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_ADD_1_OFFSET UNITYSDK_OFFSET(0x1533C4E0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_ADD_2_OFFSET UNITYSDK_OFFSET(0x1533CCA0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_ADD_OFFSET UNITYSDK_OFFSET(0x1533C4C0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_COMPLETECLOSINGMESHJOBS_OFFSET UNITYSDK_OFFSET(0x1533CA30)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_COMPLETECONVERTMESHJOBS_OFFSET UNITYSDK_OFFSET(0x1533C500)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_COMPLETENUDGEJOBS_OFFSET UNITYSDK_OFFSET(0x1533C760)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1533CDB0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1533C9C0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1533CC90)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1533C4B0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1533CCC0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int JobManager_TypeDefinitionIndex = 49555;

	class JobManager : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::UIR::NativePagedList_1<::UnityEngine::UIElements::UIR::NudgeJobData>* m_NudgeJobs; // 0x10
		::UnityEngine::UIElements::UIR::NativePagedList_1<::UnityEngine::UIElements::UIR::ConvertMeshJobData>* m_ConvertMeshJobs; // 0x18
		::UnityEngine::UIElements::UIR::NativePagedList_1<::UnityEngine::UIElements::UIR::CopyClosingMeshJobData>* m_CopyClosingMeshJobs; // 0x20
		::UnityEngine::UIElements::UIR::JobMerger* m_JobMerger; // 0x28
		::System::Boolean _disposed_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Add(::UnityEngine::UIElements::UIR::NudgeJobData& F879317972E7450D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::NudgeJobData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_ADD_OFFSET))(this, F879317972E7450D);
		}

		::System::Void Add_1(::UnityEngine::UIElements::UIR::ConvertMeshJobData& F879317972E7450D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::ConvertMeshJobData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_ADD_1_OFFSET))(this, F879317972E7450D);
		}

		::System::Void CompleteConvertMeshJobs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_COMPLETECONVERTMESHJOBS_OFFSET))(this);
		}

		::System::Void CompleteNudgeJobs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_COMPLETENUDGEJOBS_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void CompleteClosingMeshJobs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_COMPLETECLOSINGMESHJOBS_OFFSET))(this);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void Add_2(::UnityEngine::UIElements::UIR::CopyClosingMeshJobData& F879317972E7450D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::CopyClosingMeshJobData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_ADD_2_OFFSET))(this, F879317972E7450D);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMANAGER_DISPOSE_1_OFFSET))(this);
		}
	};
}
