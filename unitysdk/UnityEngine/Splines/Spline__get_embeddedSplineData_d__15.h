#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float4.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Splines { class ISplineModificationHandler; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { template <typename T> class SplineDataKeyValuePair_1; }

#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14F1D510)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_SPLINES_ISPLINEMODIFICATIONHANDLER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F1E040)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_SPLINES_ISPLINEMODIFICATIONHANDLER__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14F1DFF0)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14F1E0C0)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14F1E030)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14F1E000)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14F1D3A0)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15__CTOR_OFFSET UNITYSDK_OFFSET(0x14F1D320)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x14F1DDF0)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0x14F1DE70)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY3_OFFSET UNITYSDK_OFFSET(0x14F1DEF0)
#define UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY4_OFFSET UNITYSDK_OFFSET(0x14F1DF70)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int Spline__get_embeddedSplineData_d__15_TypeDefinitionIndex = 60456;

	class Spline__get_embeddedSplineData_d__15 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::SplineDataKeyValuePair_1<::System::Single>*>* __7__wrap2; // 0x10
		::UnityEngine::Splines::Spline* __4__this; // 0x18
		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::SplineDataKeyValuePair_1<::UnityEngine::Object*>*>* __7__wrap4; // 0x20
		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::SplineDataKeyValuePair_1<::Unity::Mathematics::float4>*>* __7__wrap3; // 0x28
		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::SplineDataKeyValuePair_1<::System::Int32>*>* __7__wrap1; // 0x30
		::UnityEngine::Splines::ISplineModificationHandler* __2__current; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY2_OFFSET))(this);
		}

		::System::Void __m__Finally3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY3_OFFSET))(this);
		}

		::System::Void __m__Finally4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15___M__FINALLY4_OFFSET))(this);
		}

		::UnityEngine::Splines::ISplineModificationHandler* System_Collections_Generic_IEnumerator_UnityEngine_Splines_ISplineModificationHandler__get_Current()
		{
			return ((::UnityEngine::Splines::ISplineModificationHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_UNITYENGINE_SPLINES_ISPLINEMODIFICATIONHANDLER__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::ISplineModificationHandler*>* System_Collections_Generic_IEnumerable_UnityEngine_Splines_ISplineModificationHandler__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::Splines::ISplineModificationHandler*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_SPLINES_ISPLINEMODIFICATIONHANDLER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINE__GET_EMBEDDEDSPLINEDATA_D__15_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
