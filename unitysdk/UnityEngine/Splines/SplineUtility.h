#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Splines/BezierKnot.h"

#define UNITYENGINE_SPLINES_SPLINEUTILITY_GETAUTOSMOOTHKNOT_OFFSET UNITYSDK_OFFSET(0x14F19060)
#define UNITYENGINE_SPLINES_SPLINEUTILITY_GETAUTOSMOOTHTANGENT_OFFSET UNITYSDK_OFFSET(0x14F18600)
#define UNITYENGINE_SPLINES_SPLINEUTILITY_GETEXPLICITLINEARTANGENT_1_OFFSET UNITYSDK_OFFSET(0x14F18B90)
#define UNITYENGINE_SPLINES_SPLINEUTILITY_GETEXPLICITLINEARTANGENT_OFFSET UNITYSDK_OFFSET(0x14F185B0)
#define UNITYENGINE_SPLINES_SPLINEUTILITY_GETKNOTROTATION_OFFSET UNITYSDK_OFFSET(0x14F18D20)
#define UNITYENGINE_SPLINES_SPLINEUTILITY_NEXTINDEX_1_OFFSET UNITYSDK_OFFSET(0x14F18B70)
#define UNITYENGINE_SPLINES_SPLINEUTILITY_PREVIOUSINDEX_1_OFFSET UNITYSDK_OFFSET(0x14F19300)
#define UNITYENGINE_SPLINES_SPLINEUTILITY_WRAPINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x14F184F0)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineUtility_TypeDefinitionIndex = 60453;

	class SplineUtility : public ::System::Object
	{
	public:
		static ::System::Single WrapInterpolation(::System::Single E3528DD04464D710, ::System::Boolean AA79F342067068B2)
		{
			return ((::System::Single(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_WRAPINTERPOLATION_OFFSET))(E3528DD04464D710, AA79F342067068B2);
		}

		static ::Unity::Mathematics::float3 GetExplicitLinearTangent(::Unity::Mathematics::float3 F9EF1CDB5AE4F0DF, ::Unity::Mathematics::float3 F057CEE851D2D769)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_GETEXPLICITLINEARTANGENT_OFFSET))(F9EF1CDB5AE4F0DF, F057CEE851D2D769);
		}

		static ::Unity::Mathematics::float3 GetAutoSmoothTangent(::Unity::Mathematics::float3 F7ABEE4CFFBFE972, ::Unity::Mathematics::float3 E8EE855F8FC58C4C, ::Unity::Mathematics::float3 FB114E0661DF0A10, ::System::Single FE39CC24BEC8DB0E)
		{
			return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_GETAUTOSMOOTHTANGENT_OFFSET))(F7ABEE4CFFBFE972, E8EE855F8FC58C4C, FB114E0661DF0A10, FE39CC24BEC8DB0E);
		}

		static ::System::Int32 NextIndex_1(::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::System::Boolean F264585FAE393D16)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_NEXTINDEX_1_OFFSET))(A49D34EC4D431153, A8641AFB2F850245, F264585FAE393D16);
		}

		static ::Unity::Mathematics::float3 GetExplicitLinearTangent_1(::UnityEngine::Splines::BezierKnot F4191CE07968336A, ::UnityEngine::Splines::BezierKnot F057CEE851D2D769)
		{
			return ((::Unity::Mathematics::float3(*)(::UnityEngine::Splines::BezierKnot, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_GETEXPLICITLINEARTANGENT_1_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::Unity::Mathematics::quaternion GetKnotRotation(::Unity::Mathematics::float3 FAB81EFAC1901F98, ::Unity::Mathematics::float3 F759DBE7323C3CDF)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_GETKNOTROTATION_OFFSET))(FAB81EFAC1901F98, F759DBE7323C3CDF);
		}

		static ::UnityEngine::Splines::BezierKnot GetAutoSmoothKnot(::Unity::Mathematics::float3 E9B0D312D0999C8E, ::Unity::Mathematics::float3 F7ABEE4CFFBFE972, ::Unity::Mathematics::float3 FB114E0661DF0A10, ::Unity::Mathematics::float3 F759DBE7323C3CDF, ::System::Single FE39CC24BEC8DB0E)
		{
			return ((::UnityEngine::Splines::BezierKnot(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_GETAUTOSMOOTHKNOT_OFFSET))(E9B0D312D0999C8E, F7ABEE4CFFBFE972, FB114E0661DF0A10, F759DBE7323C3CDF, FE39CC24BEC8DB0E);
		}

		static ::System::Int32 PreviousIndex_1(::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::System::Boolean F264585FAE393D16)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEUTILITY_PREVIOUSINDEX_1_OFFSET))(A49D34EC4D431153, A8641AFB2F850245, F264585FAE393D16);
		}
	};
}
