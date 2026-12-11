#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/HableCurve_DirectParams.h"

namespace UnityEngine::Rendering { class HableCurve_Uniforms; }

#define UNITYENGINE_RENDERING_HABLECURVE_ASSLOPEINTERCEPT_OFFSET UNITYSDK_OFFSET(0x14CB0140)
#define UNITYENGINE_RENDERING_HABLECURVE_EVALDERIVATIVELINEARGAMMA_OFFSET UNITYSDK_OFFSET(0x14CAFFB0)
#define UNITYENGINE_RENDERING_HABLECURVE_EVAL_OFFSET UNITYSDK_OFFSET(0x14CB0020)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_INVERSEWHITEPOINT_OFFSET UNITYSDK_OFFSET(0x14CAF760)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_WHITEPOINT_OFFSET UNITYSDK_OFFSET(0x14CB0190)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_X0_OFFSET UNITYSDK_OFFSET(0x14CB0000)
#define UNITYENGINE_RENDERING_HABLECURVE_GET_X1_OFFSET UNITYSDK_OFFSET(0x14CB0220)
#define UNITYENGINE_RENDERING_HABLECURVE_INITSEGMENTS_OFFSET UNITYSDK_OFFSET(0x14CAF980)
#define UNITYENGINE_RENDERING_HABLECURVE_INIT_OFFSET UNITYSDK_OFFSET(0x14CAF780)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_INVERSEWHITEPOINT_OFFSET UNITYSDK_OFFSET(0x14CB0010)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_WHITEPOINT_OFFSET UNITYSDK_OFFSET(0x14CAF770)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_X0_OFFSET UNITYSDK_OFFSET(0x14CB03A0)
#define UNITYENGINE_RENDERING_HABLECURVE_SET_X1_OFFSET UNITYSDK_OFFSET(0x14CB0230)
#define UNITYENGINE_RENDERING_HABLECURVE_SOLVEAB_OFFSET UNITYSDK_OFFSET(0x14CB01A0)
#define UNITYENGINE_RENDERING_HABLECURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB0240)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HableCurve_TypeDefinitionIndex = 54314;

	class HableCurve : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::HableCurve_Uniforms* uniforms; // 0x10
		::Il2CppArray<::System::Object*>* segments; // 0x18
		::System::Single _x0_k__BackingField; // 0x20
		::System::Single _x1_k__BackingField; // 0x24
		::System::Single _inverseWhitePoint_k__BackingField; // 0x28
		::System::Single _whitePoint_k__BackingField; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE__CTOR_OFFSET))(this);
		}

		::System::Single get_inverseWhitePoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_GET_INVERSEWHITEPOINT_OFFSET))(this);
		}

		::System::Void set_whitePoint(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_SET_WHITEPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init(::System::Single EC2ACBF486F544EB, ::System::Single F5AA8AA5B9CBBA2B, ::System::Single F923E501815636AF, ::System::Single E5770BB84D27815D, ::System::Single A3E805CE2119A3E6, ::System::Single F98E376EB12FC28D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_INIT_OFFSET))(this, EC2ACBF486F544EB, F5AA8AA5B9CBBA2B, F923E501815636AF, E5770BB84D27815D, A3E805CE2119A3E6, F98E376EB12FC28D);
		}

		::System::Single EvalDerivativeLinearGamma(::System::Single BE07DDE78696B027, ::System::Single E127E220E7FA5ED0, ::System::Single EFF8E71D90A1BC5E, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_EVALDERIVATIVELINEARGAMMA_OFFSET))(this, BE07DDE78696B027, E127E220E7FA5ED0, EFF8E71D90A1BC5E, EFF1A49B2A0B062F);
		}

		::System::Single get_x0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_GET_X0_OFFSET))(this);
		}

		::System::Void set_inverseWhitePoint(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_SET_INVERSEWHITEPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single Eval(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_EVAL_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void AsSlopeIntercept(::System::Single& BE07DDE78696B027, ::System::Single& E127E220E7FA5ED0, ::System::Single B0AEFCF4395AB2AD, ::System::Single ED6F5E1CA95C4BD8, ::System::Single ED421DBDCD55F1E5, ::System::Single AE72AFF9C1936094)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_ASSLOPEINTERCEPT_OFFSET))(this, BE07DDE78696B027, E127E220E7FA5ED0, B0AEFCF4395AB2AD, ED6F5E1CA95C4BD8, ED421DBDCD55F1E5, AE72AFF9C1936094);
		}

		::System::Single get_whitePoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_GET_WHITEPOINT_OFFSET))(this);
		}

		::System::Void InitSegments(::UnityEngine::Rendering::HableCurve_DirectParams A01088737FB2CC94)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::HableCurve_DirectParams))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_INITSEGMENTS_OFFSET))(this, A01088737FB2CC94);
		}

		::System::Single get_x1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_GET_X1_OFFSET))(this);
		}

		::System::Void set_x1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_SET_X1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_x0(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_SET_X0_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SolveAB(::System::Single& B59F25ADA39B621C, ::System::Single& B85943F189C5AAA7, ::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single BE07DDE78696B027)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_SOLVEAB_OFFSET))(this, B59F25ADA39B621C, B85943F189C5AAA7, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, BE07DDE78696B027);
		}
	};
}
