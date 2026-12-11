#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER1_OFFSET UNITYSDK_OFFSET(0xD881170)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER3_OFFSET UNITYSDK_OFFSET(0xD881070)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT3_OFFSET UNITYSDK_OFFSET(0xD8823C0)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTSLOOPED_OFFSET UNITYSDK_OFFSET(0xD881FF0)
#define CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0xD881200)

namespace Cinemachine::Utility
{
	inline static constexpr unsigned int SplineHelpers_TypeDefinitionIndex = 57072;

	class SplineHelpers : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 Bezier3(::System::Single E3528DD04464D710, ::UnityEngine::Vector3 E9FAFB340516CF72, ::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815, ::UnityEngine::Vector3 F0E177F4603B454D)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER3_OFFSET))(E3528DD04464D710, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
		}

		static ::System::Single Bezier1(::System::Single E3528DD04464D710, ::System::Single E9FAFB340516CF72, ::System::Single F21A17B177942AF7, ::System::Single E61E9154D7DC1815, ::System::Single F0E177F4603B454D)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIER1_OFFSET))(E3528DD04464D710, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
		}

		static ::System::Void ComputeSmoothControlPoints(::Il2CppArray<::UnityEngine::Vector4>*& F740162D7DA58DED, ::Il2CppArray<::UnityEngine::Vector4>*& AFEB22D0D2AE119A, ::Il2CppArray<::UnityEngine::Vector4>*& A6272025D6327A12)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector4>*&, ::Il2CppArray<::UnityEngine::Vector4>*&, ::Il2CppArray<::UnityEngine::Vector4>*&))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTS_OFFSET))(F740162D7DA58DED, AFEB22D0D2AE119A, A6272025D6327A12);
		}

		static ::System::Void ComputeSmoothControlPointsLooped(::Il2CppArray<::UnityEngine::Vector4>*& F740162D7DA58DED, ::Il2CppArray<::UnityEngine::Vector4>*& AFEB22D0D2AE119A, ::Il2CppArray<::UnityEngine::Vector4>*& A6272025D6327A12)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Vector4>*&, ::Il2CppArray<::UnityEngine::Vector4>*&, ::Il2CppArray<::UnityEngine::Vector4>*&))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_SPLINEHELPERS_COMPUTESMOOTHCONTROLPOINTSLOOPED_OFFSET))(F740162D7DA58DED, AFEB22D0D2AE119A, A6272025D6327A12);
		}

		static ::UnityEngine::Vector3 BezierTangent3(::System::Single E3528DD04464D710, ::UnityEngine::Vector3 E9FAFB340516CF72, ::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815, ::UnityEngine::Vector3 F0E177F4603B454D)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_SPLINEHELPERS_BEZIERTANGENT3_OFFSET))(E3528DD04464D710, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
		}
	};
}
