#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/Color32.h"

#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_COMPLETEJOBS_OFFSET UNITYSDK_OFFSET(0x151E2120)
#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_CREATEJOB_OFFSET UNITYSDK_OFFSET(0x1520CA80)
#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1520CBD0)
#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151E00D0)
#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1520CA70)
#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1520CA60)
#define UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x151E3CB0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int OpacityIdAccelerator_TypeDefinitionIndex = 48830;

	class OpacityIdAccelerator : public ::System::Object
	{
	public:
		::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle> m_Jobs; // 0x10
		::System::Byte _padding0[0x8];
		::System::Int32 m_NextJobIndex; // 0x20
		::System::Boolean _disposed_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Void CompleteJobs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_COMPLETEJOBS_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void CreateJob(::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> B19B73A26ED5E200, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> E1F6F30A68504EA5, ::UnityEngine::Color32 E73209FDE916C92E, ::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>, ::UnityEngine::Color32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_CREATEJOB_OFFSET))(this, B19B73A26ED5E200, E1F6F30A68504EA5, E73209FDE916C92E, EEEFEBFF36098250);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_OPACITYIDACCELERATOR_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
