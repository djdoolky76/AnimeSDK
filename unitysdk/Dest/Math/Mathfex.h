#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define DEST_MATH_MATHFEX_CARTESIANTOCYLINDRICAL_OFFSET UNITYSDK_OFFSET(0xC7EA5F0)
#define DEST_MATH_MATHFEX_CARTESIANTOPOLAR_OFFSET UNITYSDK_OFFSET(0xC7EA930)
#define DEST_MATH_MATHFEX_CARTESIANTOSPHERICAL_OFFSET UNITYSDK_OFFSET(0xC7E9F50)
#define DEST_MATH_MATHFEX_COSINTERP_OFFSET UNITYSDK_OFFSET(0xC7E9CD0)
#define DEST_MATH_MATHFEX_CYLINDRICALTOCARTESIAN_OFFSET UNITYSDK_OFFSET(0xC7EB090)
#define DEST_MATH_MATHFEX_EVALCUBIC_OFFSET UNITYSDK_OFFSET(0xC7EAC60)
#define DEST_MATH_MATHFEX_EVALGAUSSIAN2D_OFFSET UNITYSDK_OFFSET(0xC7E9760)
#define DEST_MATH_MATHFEX_EVALGAUSSIAN_OFFSET UNITYSDK_OFFSET(0xC7EA350)
#define DEST_MATH_MATHFEX_EVALINVCUBIC_OFFSET UNITYSDK_OFFSET(0xC7EB320)
#define DEST_MATH_MATHFEX_EVALINVSQUARED_OFFSET UNITYSDK_OFFSET(0xC7EAD10)
#define DEST_MATH_MATHFEX_EVALOVERLAPPEDSTEP_OFFSET UNITYSDK_OFFSET(0xC7EAB40)
#define DEST_MATH_MATHFEX_EVALQUADRATIC_OFFSET UNITYSDK_OFFSET(0xC7E9E50)
#define DEST_MATH_MATHFEX_EVALSIGMOID_OFFSET UNITYSDK_OFFSET(0xC7E9AC0)
#define DEST_MATH_MATHFEX_EVALSMOOTHOVERLAPPEDSTEP_OFFSET UNITYSDK_OFFSET(0xC7EA4B0)
#define DEST_MATH_MATHFEX_EVALSQUARED_OFFSET UNITYSDK_OFFSET(0xC7E9200)
#define DEST_MATH_MATHFEX_FUNCINTERP_OFFSET UNITYSDK_OFFSET(0xC7EAF60)
#define DEST_MATH_MATHFEX_INVSQRT_OFFSET UNITYSDK_OFFSET(0xC7E90E0)
#define DEST_MATH_MATHFEX_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xC7E92B0)
#define DEST_MATH_MATHFEX_LERP_OFFSET UNITYSDK_OFFSET(0xC7EB200)
#define DEST_MATH_MATHFEX_NEARZERO_OFFSET UNITYSDK_OFFSET(0xC7EA810)
#define DEST_MATH_MATHFEX_NEAR_OFFSET UNITYSDK_OFFSET(0xC7E9B90)
#define DEST_MATH_MATHFEX_POLARTOCARTESIAN_OFFSET UNITYSDK_OFFSET(0xC7EAE00)
#define DEST_MATH_MATHFEX_SIGMOIDINTERP_OFFSET UNITYSDK_OFFSET(0xC7E9980)
#define DEST_MATH_MATHFEX_SININTERP_OFFSET UNITYSDK_OFFSET(0xC7EA1E0)
#define DEST_MATH_MATHFEX_SPHERICALTOCARTESIAN_OFFSET UNITYSDK_OFFSET(0xC7E93A0)
#define DEST_MATH_MATHFEX_WOBBLEINTERP_OFFSET UNITYSDK_OFFSET(0xC7E9550)

namespace Dest::Math
{
	inline static constexpr unsigned int Mathfex_TypeDefinitionIndex = 14348;

	class Mathfex : public ::System::Object
	{
	public:
		// static const ::System::Single ZeroTolerance; // 0x0
		// static const ::System::Single NegativeZeroTolerance; // 0x0
		// static const ::System::Single ZeroToleranceSqr; // 0x0
		// static const ::System::Single Pi; // 0x0
		// static const ::System::Single HalfPi; // 0x0
		// static const ::System::Single TwoPi; // 0x0

		static ::System::Single InvSqrt(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_INVSQRT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single EvalSquared(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALSQUARED_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::Single LerpUnclamped(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single A96B0837C7D3986F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_LERPUNCLAMPED_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, A96B0837C7D3986F);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 SphericalToCartesian(::miHoYo::HYG::JsonGraph::MVector3 A4E33D25833DBC27)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_SPHERICALTOCARTESIAN_OFFSET))(A4E33D25833DBC27);
		}

		static ::System::Single WobbleInterp(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single A96B0837C7D3986F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_WOBBLEINTERP_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, A96B0837C7D3986F);
		}

		static ::System::Single EvalGaussian2D(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single F0CA800FEF183053, ::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single A9CF98C4ADA39894)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALGAUSSIAN2D_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, F0CA800FEF183053, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		static ::System::Single SigmoidInterp(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single A96B0837C7D3986F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_SIGMOIDINTERP_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, A96B0837C7D3986F);
		}

		static ::System::Single EvalSigmoid(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALSIGMOID_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::Boolean Near(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_NEAR_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, BBF52050894F2E54);
		}

		static ::System::Single CosInterp(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single A96B0837C7D3986F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_COSINTERP_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, A96B0837C7D3986F);
		}

		static ::System::Single EvalQuadratic(::System::Single EFF1A49B2A0B062F, ::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single A9CF98C4ADA39894)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALQUADRATIC_OFFSET))(EFF1A49B2A0B062F, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CartesianToSpherical(::miHoYo::HYG::JsonGraph::MVector3 AFF8EE24E3FFFEEF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_CARTESIANTOSPHERICAL_OFFSET))(AFF8EE24E3FFFEEF);
		}

		static ::System::Single SinInterp(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single A96B0837C7D3986F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_SININTERP_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, A96B0837C7D3986F);
		}

		static ::System::Single EvalGaussian(::System::Single EFF1A49B2A0B062F, ::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single A9CF98C4ADA39894)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALGAUSSIAN_OFFSET))(EFF1A49B2A0B062F, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		static ::System::Single EvalSmoothOverlappedStep(::System::Single EFF1A49B2A0B062F, ::System::Single AB105A734204FC8D, ::System::Int32 AA78EB1C86CF3A05, ::System::Int32 A40874D1C439C1BE)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALSMOOTHOVERLAPPEDSTEP_OFFSET))(EFF1A49B2A0B062F, AB105A734204FC8D, AA78EB1C86CF3A05, A40874D1C439C1BE);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CartesianToCylindrical(::miHoYo::HYG::JsonGraph::MVector3 AFF8EE24E3FFFEEF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_CARTESIANTOCYLINDRICAL_OFFSET))(AFF8EE24E3FFFEEF);
		}

		static ::System::Boolean NearZero(::System::Single E195662459BB85EA, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_NEARZERO_OFFSET))(E195662459BB85EA, BBF52050894F2E54);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 CartesianToPolar(::miHoYo::HYG::JsonGraph::MVector2 AFF8EE24E3FFFEEF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_CARTESIANTOPOLAR_OFFSET))(AFF8EE24E3FFFEEF);
		}

		static ::System::Single EvalOverlappedStep(::System::Single EFF1A49B2A0B062F, ::System::Single AB105A734204FC8D, ::System::Int32 AA78EB1C86CF3A05, ::System::Int32 A40874D1C439C1BE)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALOVERLAPPEDSTEP_OFFSET))(EFF1A49B2A0B062F, AB105A734204FC8D, AA78EB1C86CF3A05, A40874D1C439C1BE);
		}

		static ::System::Single EvalCubic(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALCUBIC_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::Single EvalInvSquared(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALINVSQUARED_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::miHoYo::HYG::JsonGraph::MVector2 PolarToCartesian(::miHoYo::HYG::JsonGraph::MVector2 BEBECC32A889FA4D)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_POLARTOCARTESIAN_OFFSET))(BEBECC32A889FA4D);
		}

		static ::System::Single FuncInterp(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single A96B0837C7D3986F, ::System::Func_2<::System::Single, ::System::Single>* FED501E57977C463)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_FUNCINTERP_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, A96B0837C7D3986F, FED501E57977C463);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CylindricalToCartesian(::miHoYo::HYG::JsonGraph::MVector3 AD11F3851FC0E1D4)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_CYLINDRICALTOCARTESIAN_OFFSET))(AD11F3851FC0E1D4);
		}

		static ::System::Single Lerp(::System::Single B98379861704105E, ::System::Single ABF2302A9D35F7D1, ::System::Single A96B0837C7D3986F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_LERP_OFFSET))(B98379861704105E, ABF2302A9D35F7D1, A96B0837C7D3986F);
		}

		static ::System::Single EvalInvCubic(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_MATHFEX_EVALINVCUBIC_OFFSET))(EFF1A49B2A0B062F);
		}
	};
}
