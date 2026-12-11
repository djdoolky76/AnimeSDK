#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine::Splines { class Spline; }

#define UNITYENGINE_SPLINES_SPLINECONTAINER___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F26850)
#define UNITYENGINE_SPLINES_SPLINECONTAINER___C__DISPLAYCLASS18_0__SET_SPLINES_B__0_OFFSET UNITYSDK_OFFSET(0x14F26B30)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineContainer___c__DisplayClass18_0_TypeDefinitionIndex = 60471;

	class SplineContainer___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::Spline*>* value; // 0x10
		::System::Predicate_1<::UnityEngine::Splines::Spline*>* __9__0; // 0x18
		::System::Int32 i; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _set_Splines_b__0(::UnityEngine::Splines::Spline* F9BABE32FF859ED8)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Splines::Spline*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER___C__DISPLAYCLASS18_0__SET_SPLINES_B__0_OFFSET))(this, F9BABE32FF859ED8);
		}
	};
}
