#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_UTILS_NPCINTERPOLATION_CALCULATECATMULLROMCENTRIPETALTANGENT_OFFSET UNITYSDK_OFFSET(0x120550F0)
#define NPCCROWD_UTILS_NPCINTERPOLATION_CALCULATECENTRIPETALPARAMETERS_OFFSET UNITYSDK_OFFSET(0x12054F70)
#define NPCCROWD_UTILS_NPCINTERPOLATION_CATMULLROMCENTRIPETAL_OFFSET UNITYSDK_OFFSET(0x12054B40)
#define NPCCROWD_UTILS_NPCINTERPOLATION_CATMULLROMTANGENT_OFFSET UNITYSDK_OFFSET(0x120548E0)
#define NPCCROWD_UTILS_NPCINTERPOLATION_CATMULLROM_OFFSET UNITYSDK_OFFSET(0x120546D0)
#define NPCCROWD_UTILS_NPCINTERPOLATION_CUBIC_OFFSET UNITYSDK_OFFSET(0x12054520)
#define NPCCROWD_UTILS_NPCINTERPOLATION_EASEINOUTCUBIC_OFFSET UNITYSDK_OFFSET(0x12055480)
#define NPCCROWD_UTILS_NPCINTERPOLATION_INTERPOLATETOWARDS_OFFSET UNITYSDK_OFFSET(0x12055570)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPEXPN_OFFSET UNITYSDK_OFFSET(0x12055DF0)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS2_1_OFFSET UNITYSDK_OFFSET(0x120559E0)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS2_2_OFFSET UNITYSDK_OFFSET(0x12055AD0)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS2_OFFSET UNITYSDK_OFFSET(0x12055930)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS3_1_OFFSET UNITYSDK_OFFSET(0x12055C40)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS3_2_OFFSET UNITYSDK_OFFSET(0x12055D00)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS3_OFFSET UNITYSDK_OFFSET(0x12055B90)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS_1_OFFSET UNITYSDK_OFFSET(0x12055760)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS_2_OFFSET UNITYSDK_OFFSET(0x12055830)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERPS_OFFSET UNITYSDK_OFFSET(0x120556B0)
#define NPCCROWD_UTILS_NPCINTERPOLATION_LERP_OFFSET UNITYSDK_OFFSET(0x12055620)

namespace NPCCrowd::Utils
{
	inline static constexpr unsigned int NPCInterpolation_TypeDefinitionIndex = 95877;

	class NPCInterpolation : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 Cubic(::UnityEngine::Vector3 y0, ::UnityEngine::Vector3 y1, ::UnityEngine::Vector3 y2, ::UnityEngine::Vector3 y3, ::System::Single t)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_CUBIC_OFFSET))(y0, y1, y2, y3, t);
		}

		static ::UnityEngine::Vector3 CatmullRom(::UnityEngine::Vector3 p0, ::UnityEngine::Vector3 p1, ::UnityEngine::Vector3 p2, ::UnityEngine::Vector3 p3, ::System::Single t)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_CATMULLROM_OFFSET))(p0, p1, p2, p3, t);
		}

		static ::UnityEngine::Vector3 CatmullRomTangent(::UnityEngine::Vector3 p0, ::UnityEngine::Vector3 p1, ::UnityEngine::Vector3 p2, ::UnityEngine::Vector3 p3, ::System::Single t)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_CATMULLROMTANGENT_OFFSET))(p0, p1, p2, p3, t);
		}

		static ::UnityEngine::Vector3 CatmullRomCentripetal(::UnityEngine::Vector3 p0, ::UnityEngine::Vector3 p1, ::UnityEngine::Vector3 p2, ::UnityEngine::Vector3 p3, ::System::Single t, ::System::Single t0, ::System::Single t1, ::System::Single t2, ::System::Single t3)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_CATMULLROMCENTRIPETAL_OFFSET))(p0, p1, p2, p3, t, t0, t1, t2, t3);
		}

		static ::System::Collections::Generic::List_1<::System::Single>* CalculateCentripetalParameters(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* controlPoints)
		{
			return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_CALCULATECENTRIPETALPARAMETERS_OFFSET))(controlPoints);
		}

		static ::UnityEngine::Vector3 CalculateCatmullRomCentripetalTangent(::UnityEngine::Vector3 p0, ::UnityEngine::Vector3 p1, ::UnityEngine::Vector3 p2, ::UnityEngine::Vector3 p3, ::System::Single t, ::System::Single t0, ::System::Single t1, ::System::Single t2, ::System::Single t3)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_CALCULATECATMULLROMCENTRIPETALTANGENT_OFFSET))(p0, p1, p2, p3, t, t0, t1, t2, t3);
		}

		static ::System::Single EaseInOutCubic(::System::Single t, ::System::Single b, ::System::Single c, ::System::Single d)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_EASEINOUTCUBIC_OFFSET))(t, b, c, d);
		}

		static ::System::Single InterpolateTowards(::System::Single pPrev, ::System::Single pNext, ::System::Single pSpeed, ::System::Single pDt)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_INTERPOLATETOWARDS_OFFSET))(pPrev, pNext, pSpeed, pDt);
		}

		static ::System::Single Lerp(::System::Single a, ::System::Single b, ::System::Single t)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERP_OFFSET))(a, b, t);
		}

		static ::System::Single LerpS(::System::Single a, ::System::Single b, ::System::Single t)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS_OFFSET))(a, b, t);
		}

		static ::UnityEngine::Vector2 LerpS_1(::UnityEngine::Vector2 a, ::UnityEngine::Vector2 b, ::System::Single t)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS_1_OFFSET))(a, b, t);
		}

		static ::UnityEngine::Vector3 LerpS_2(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b, ::System::Single t)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS_2_OFFSET))(a, b, t);
		}

		static ::System::Single LerpS2(::System::Single a, ::System::Single b, ::System::Single t)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS2_OFFSET))(a, b, t);
		}

		static ::UnityEngine::Vector3 LerpS2_1(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b, ::System::Single t)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS2_1_OFFSET))(a, b, t);
		}

		static ::UnityEngine::Vector2 LerpS2_2(::UnityEngine::Vector2 a, ::UnityEngine::Vector2 b, ::System::Single t)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS2_2_OFFSET))(a, b, t);
		}

		static ::System::Single LerpS3(::System::Single a, ::System::Single b, ::System::Single t)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS3_OFFSET))(a, b, t);
		}

		static ::UnityEngine::Vector2 LerpS3_1(::UnityEngine::Vector2 a, ::UnityEngine::Vector2 b, ::System::Single t)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS3_1_OFFSET))(a, b, t);
		}

		static ::UnityEngine::Vector3 LerpS3_2(::UnityEngine::Vector3 a, ::UnityEngine::Vector3 b, ::System::Single t)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPS3_2_OFFSET))(a, b, t);
		}

		static ::System::Single LerpExpN(::System::Single a, ::System::Single b, ::System::Single t, ::System::Single n)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_UTILS_NPCINTERPOLATION_LERPEXPN_OFFSET))(a, b, t, n);
		}
	};
}
