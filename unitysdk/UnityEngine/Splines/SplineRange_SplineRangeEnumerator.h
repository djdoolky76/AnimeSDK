#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Splines/SplineRange.h"

namespace System { class Object; }

#define UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14F18390)
#define UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14F18330)
#define UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14F18310)
#define UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14F18320)
#define UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14F18350)
#define UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14F181C0)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineRange_SplineRangeEnumerator_TypeDefinitionIndex = 60450;

	struct alignas(4) SplineRange_SplineRangeEnumerator
	{
		::System::Int32 m_Index; // 0x10
		::System::Int32 m_Start; // 0x14
		::System::Int32 m_End; // 0x18
		::System::Int32 m_Count; // 0x1C
		::System::Boolean m_Reverse; // 0x20

		::System::Void _ctor(::UnityEngine::Splines::SplineRange A6192ED9E9F362A3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::SplineRange))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR__CTOR_OFFSET))(this, A6192ED9E9F362A3);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Int32 get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINERANGE_SPLINERANGEENUMERATOR_DISPOSE_OFFSET))(this);
		}
	};
}
