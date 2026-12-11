#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Splines { class KnotLinkCollection; }
namespace UnityEngine::Splines { class Spline; }

#define UNITYENGINE_SPLINES_SPLINECONTAINER_CALCULATELENGTH_1_OFFSET UNITYSDK_OFFSET(0x14F254B0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_CALCULATELENGTH_OFFSET UNITYSDK_OFFSET(0x14F254A0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEACCELERATION_1_OFFSET UNITYSDK_OFFSET(0x14F25FA0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEACCELERATION_2_OFFSET UNITYSDK_OFFSET(0x14F26860)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEPOSITION_1_OFFSET UNITYSDK_OFFSET(0x14F257C0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEPOSITION_2_OFFSET UNITYSDK_OFFSET(0x14F25E80)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATETANGENT_1_OFFSET UNITYSDK_OFFSET(0x14F25900)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATETANGENT_OFFSET UNITYSDK_OFFSET(0x14F258E0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEUPVECTOR_2_OFFSET UNITYSDK_OFFSET(0x14F25E60)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEUPVECTOR_OFFSET UNITYSDK_OFFSET(0x14F25170)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATE_2_OFFSET UNITYSDK_OFFSET(0x14F25680)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14F25650)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_GET_ISSCALED_OFFSET UNITYSDK_OFFSET(0x14F25DD0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14F253A0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_GET_KNOTLINKCOLLECTION_OFFSET UNITYSDK_OFFSET(0x14F25B70)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_GET_SPLINES_OFFSET UNITYSDK_OFFSET(0x14F1EBB0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_GET_SPLINE_OFFSET UNITYSDK_OFFSET(0x14F25DA0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14F25290)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14F268F0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14F26A20)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F25EA0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F26A30)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_ONKNOTMODIFIED_OFFSET UNITYSDK_OFFSET(0x14F253E0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0x14F25A20)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_SET_SPLINES_OFFSET UNITYSDK_OFFSET(0x14F260C0)
#define UNITYENGINE_SPLINES_SPLINECONTAINER_SET_SPLINE_OFFSET UNITYSDK_OFFSET(0x14F26880)
#define UNITYENGINE_SPLINES_SPLINECONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F25B80)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineContainer_TypeDefinitionIndex = 60472;

	class SplineContainer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Action_3<::UnityEngine::Splines::SplineContainer*, ::System::Int32, ::System::Int32>** StaticGet_SplineReordered()
		{
			return (::System::Action_3<::UnityEngine::Splines::SplineContainer*, ::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(SplineContainer_TypeDefinitionIndex)->GetStaticField(0x2A040, 2);
		}
		static ::System::Action_2<::UnityEngine::Splines::SplineContainer*, ::System::Int32>** StaticGet_SplineAdded()
		{
			return (::System::Action_2<::UnityEngine::Splines::SplineContainer*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(SplineContainer_TypeDefinitionIndex)->GetStaticField(0x2A048, 2);
		}
		static ::System::Action_2<::UnityEngine::Splines::SplineContainer*, ::System::Int32>** StaticGet_SplineRemoved()
		{
			return (::System::Action_2<::UnityEngine::Splines::SplineContainer*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(SplineContainer_TypeDefinitionIndex)->GetStaticField(0x2A050, 2);
		}
		::UnityEngine::Splines::Spline* m_Spline; // 0x20
		::Il2CppArray<::UnityEngine::Splines::Spline*>* m_Splines; // 0x28
		::UnityEngine::Splines::KnotLinkCollection* m_Knots; // 0x30
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* m_ReorderedSplinesIndices; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* m_RemovedSplinesIndices; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* m_AddedSplinesIndices; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER__CTOR_OFFSET))(this);
		}

		::Unity::Mathematics::float3 EvaluateUpVector(::System::Int32 A82EE8B45585AEA3, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEUPVECTOR_OFFSET))(this, A82EE8B45585AEA3, E3528DD04464D710);
		}

		static ::System::Int32 IndexOf(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::Spline*>* A8BA3DF72DCA74F3, ::UnityEngine::Splines::Spline* E949666AC937AD36)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::Spline*>*, ::UnityEngine::Splines::Spline*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_INDEXOF_OFFSET))(A8BA3DF72DCA74F3, E949666AC937AD36);
		}

		::UnityEngine::Splines::Spline* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Splines::Spline*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnKnotModified(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_ONKNOTMODIFIED_OFFSET))(this, F9BABE32FF859ED8, A49D34EC4D431153);
		}

		::System::Single CalculateLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_CALCULATELENGTH_OFFSET))(this);
		}

		::System::Boolean Evaluate(::System::Single E3528DD04464D710, ::Unity::Mathematics::float3& E9B0D312D0999C8E, ::Unity::Mathematics::float3& FAB81EFAC1901F98, ::Unity::Mathematics::float3& AD540542C174A758)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATE_OFFSET))(this, E3528DD04464D710, E9B0D312D0999C8E, FAB81EFAC1901F98, AD540542C174A758);
		}

		::Unity::Mathematics::float3 EvaluatePosition_1(::System::Int32 A82EE8B45585AEA3, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEPOSITION_1_OFFSET))(this, A82EE8B45585AEA3, E3528DD04464D710);
		}

		::Unity::Mathematics::float3 EvaluateTangent(::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATETANGENT_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Splines::SplineModification B05B3971CFD0BAC8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, A49D34EC4D431153, B05B3971CFD0BAC8);
		}

		::UnityEngine::Splines::KnotLinkCollection* get_KnotLinkCollection()
		{
			return ((::UnityEngine::Splines::KnotLinkCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_GET_KNOTLINKCOLLECTION_OFFSET))(this);
		}

		::System::Single CalculateLength_1(::System::Int32 A82EE8B45585AEA3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_CALCULATELENGTH_1_OFFSET))(this, A82EE8B45585AEA3);
		}

		::UnityEngine::Splines::Spline* get_Spline()
		{
			return ((::UnityEngine::Splines::Spline*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_GET_SPLINE_OFFSET))(this);
		}

		::System::Boolean get_IsScaled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_GET_ISSCALED_OFFSET))(this);
		}

		::Unity::Mathematics::float3 EvaluateUpVector_2(::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEUPVECTOR_2_OFFSET))(this, E3528DD04464D710);
		}

		::Unity::Mathematics::float3 EvaluatePosition_2(::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEPOSITION_2_OFFSET))(this, E3528DD04464D710);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::Spline*>* get_Splines()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::Spline*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_GET_SPLINES_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_ONDISABLE_OFFSET))(this);
		}

		::Unity::Mathematics::float3 EvaluateAcceleration_1(::System::Int32 A82EE8B45585AEA3, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEACCELERATION_1_OFFSET))(this, A82EE8B45585AEA3, E3528DD04464D710);
		}

		::Unity::Mathematics::float3 EvaluateTangent_1(::System::Int32 A82EE8B45585AEA3, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATETANGENT_1_OFFSET))(this, A82EE8B45585AEA3, E3528DD04464D710);
		}

		::System::Boolean Evaluate_2(::System::Int32 A82EE8B45585AEA3, ::System::Single E3528DD04464D710, ::Unity::Mathematics::float3& E9B0D312D0999C8E, ::Unity::Mathematics::float3& FAB81EFAC1901F98, ::Unity::Mathematics::float3& AD540542C174A758)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATE_2_OFFSET))(this, A82EE8B45585AEA3, E3528DD04464D710, E9B0D312D0999C8E, FAB81EFAC1901F98, AD540542C174A758);
		}

		::System::Void set_Splines(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::Spline*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Splines::Spline*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_SET_SPLINES_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Mathematics::float3 EvaluateAcceleration_2(::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_EVALUATEACCELERATION_2_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void set_Spline(::UnityEngine::Splines::Spline* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_SET_SPLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECONTAINER_ONENABLE_OFFSET))(this);
		}
	};
}
