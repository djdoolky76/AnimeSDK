#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Splines/DistanceToInterpolation.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Splines/BezierCurve.h"
#include "unitysdk/UnityEngine/Splines/CurveUtility_FrenetFrame.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_SPLINES_CURVEUTILITY_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x14F22420)
#define UNITYENGINE_SPLINES_CURVEUTILITY_CALCULATECURVELENGTHS_OFFSET UNITYSDK_OFFSET(0x14F1B640)
#define UNITYENGINE_SPLINES_CURVEUTILITY_CALCULATELENGTH_OFFSET UNITYSDK_OFFSET(0x14F204D0)
#define UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEACCELERATION_OFFSET UNITYSDK_OFFSET(0x14F224B0)
#define UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEPOSITION_OFFSET UNITYSDK_OFFSET(0x14F208D0)
#define UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATETANGENT_OFFSET UNITYSDK_OFFSET(0x14F210F0)
#define UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEUPVECTORS_OFFSET UNITYSDK_OFFSET(0x14F21230)
#define UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEUPVECTOR_OFFSET UNITYSDK_OFFSET(0x14F214A0)
#define UNITYENGINE_SPLINES_CURVEUTILITY_GETNEXTROTATIONMINIMIZINGFRAME_OFFSET UNITYSDK_OFFSET(0x14F20A10)
#define UNITYENGINE_SPLINES_CURVEUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F22470)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int CurveUtility_TypeDefinitionIndex = 60465;

	class CurveUtility : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Splines::DistanceToInterpolation>** StaticGet_k_DistanceLUT()
		{
			return (::Il2CppArray<::UnityEngine::Splines::DistanceToInterpolation>**)Il2CppClass::FromTypeDefinitionIndex(CurveUtility_TypeDefinitionIndex)->GetStaticField(0x2A030, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Single CalculateLength(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::System::Int32 F264046D71218D25)
		{
			return ((::System::Single(*)(::UnityEngine::Splines::BezierCurve, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_CALCULATELENGTH_OFFSET))(FF7CBD80374EBF06, F264046D71218D25);
		}

		static ::UnityEngine::Splines::CurveUtility_FrenetFrame GetNextRotationMinimizingFrame(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::UnityEngine::Splines::CurveUtility_FrenetFrame B79C2A09D1461D00, ::System::Single FE15B94178AFAEAB)
		{
			return ((::UnityEngine::Splines::CurveUtility_FrenetFrame(*)(::UnityEngine::Splines::BezierCurve, ::UnityEngine::Splines::CurveUtility_FrenetFrame, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_GETNEXTROTATIONMINIMIZINGFRAME_OFFSET))(FF7CBD80374EBF06, B79C2A09D1461D00, FE15B94178AFAEAB);
		}

		static ::Unity::Mathematics::float3 EvaluatePosition(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::UnityEngine::Splines::BezierCurve, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEPOSITION_OFFSET))(FF7CBD80374EBF06, E3528DD04464D710);
		}

		static ::System::Void EvaluateUpVectors(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::Unity::Mathematics::float3 A8FBD769B7EAEAE4, ::Unity::Mathematics::float3 BBB7260436543B32, ::Il2CppArray<::UnityEngine::Vector3>* F5CFB2C6F9864370)
		{
			return ((::System::Void(*)(::UnityEngine::Splines::BezierCurve, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEUPVECTORS_OFFSET))(FF7CBD80374EBF06, A8FBD769B7EAEAE4, BBB7260436543B32, F5CFB2C6F9864370);
		}

		static ::Unity::Mathematics::float3 EvaluateUpVector(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::System::Single E3528DD04464D710, ::Unity::Mathematics::float3 A8FBD769B7EAEAE4, ::Unity::Mathematics::float3 BBB7260436543B32)
		{
			return ((::Unity::Mathematics::float3(*)(::UnityEngine::Splines::BezierCurve, ::System::Single, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEUPVECTOR_OFFSET))(FF7CBD80374EBF06, E3528DD04464D710, A8FBD769B7EAEAE4, BBB7260436543B32);
		}

		static ::System::Void CalculateCurveLengths(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::Il2CppArray<::UnityEngine::Splines::DistanceToInterpolation>* B118A96AC026FAA3)
		{
			return ((::System::Void(*)(::UnityEngine::Splines::BezierCurve, ::Il2CppArray<::UnityEngine::Splines::DistanceToInterpolation>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_CALCULATECURVELENGTHS_OFFSET))(FF7CBD80374EBF06, B118A96AC026FAA3);
		}

		static ::System::Boolean Approximately(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_APPROXIMATELY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Unity::Mathematics::float3 EvaluateAcceleration(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::UnityEngine::Splines::BezierCurve, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATEACCELERATION_OFFSET))(FF7CBD80374EBF06, E3528DD04464D710);
		}

		static ::Unity::Mathematics::float3 EvaluateTangent(::UnityEngine::Splines::BezierCurve FF7CBD80374EBF06, ::System::Single E3528DD04464D710)
		{
			return ((::Unity::Mathematics::float3(*)(::UnityEngine::Splines::BezierCurve, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_CURVEUTILITY_EVALUATETANGENT_OFFSET))(FF7CBD80374EBF06, E3528DD04464D710);
		}
	};
}
