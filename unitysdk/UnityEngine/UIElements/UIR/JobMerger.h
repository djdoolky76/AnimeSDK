#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

#define UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_ADD_OFFSET UNITYSDK_OFFSET(0x1525B010)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1525AF10)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1525AE80)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1525B090)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_MERGEANDRESET_OFFSET UNITYSDK_OFFSET(0x1525AFA0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1525B0A0)
#define UNITYENGINE_UIELEMENTS_UIR_JOBMERGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1525B0B0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int JobMerger_TypeDefinitionIndex = 49038;

	class JobMerger : public ::System::Object
	{
	public:
		::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> m_Jobs; // 0x10
		::System::Byte _padding0[0x8];
		::System::Int32 m_JobCount; // 0x20
		::System::Boolean _disposed_k__BackingField; // 0x24

		::System::Void _ctor(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMERGER__CTOR_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_DISPOSE_OFFSET))(this);
		}

		::Unity::Jobs::JobHandle MergeAndReset()
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_MERGEANDRESET_OFFSET))(this);
		}

		::System::Void Add(::Unity::Jobs::JobHandle F879317972E7450D)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_ADD_OFFSET))(this, F879317972E7450D);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_JOBMERGER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
