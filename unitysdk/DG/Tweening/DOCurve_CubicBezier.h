#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DG_TWEENING_DOCURVE_CUBICBEZIER_GETPOINTONSEGMENT_OFFSET UNITYSDK_OFFSET(0xD961CE0)
#define DG_TWEENING_DOCURVE_CUBICBEZIER_GETSEGMENTPOINTCLOUD_1_OFFSET UNITYSDK_OFFSET(0xD961FA0)
#define DG_TWEENING_DOCURVE_CUBICBEZIER_GETSEGMENTPOINTCLOUD_OFFSET UNITYSDK_OFFSET(0xD961DE0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOCurve_CubicBezier_TypeDefinitionIndex = 58410;

	class DOCurve_CubicBezier : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 GetPointOnSegment(::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 EDD119CDE7F18CF4, ::UnityEngine::Vector3 AABE2BB0F0155BBA, ::UnityEngine::Vector3 A4062CBB40CD096F, ::System::Single A96B0837C7D3986F)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOCURVE_CUBICBEZIER_GETPOINTONSEGMENT_OFFSET))(E4F2735CFD95E913, EDD119CDE7F18CF4, AABE2BB0F0155BBA, A4062CBB40CD096F, A96B0837C7D3986F);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* GetSegmentPointCloud(::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 EDD119CDE7F18CF4, ::UnityEngine::Vector3 AABE2BB0F0155BBA, ::UnityEngine::Vector3 A4062CBB40CD096F, ::System::Int32 F264046D71218D25)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_DOCURVE_CUBICBEZIER_GETSEGMENTPOINTCLOUD_OFFSET))(E4F2735CFD95E913, EDD119CDE7F18CF4, AABE2BB0F0155BBA, A4062CBB40CD096F, F264046D71218D25);
		}

		static ::System::Void GetSegmentPointCloud_1(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F940CDBEA71F1C45, ::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 EDD119CDE7F18CF4, ::UnityEngine::Vector3 AABE2BB0F0155BBA, ::UnityEngine::Vector3 A4062CBB40CD096F, ::System::Int32 F264046D71218D25)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_DOCURVE_CUBICBEZIER_GETSEGMENTPOINTCLOUD_1_OFFSET))(F940CDBEA71F1C45, E4F2735CFD95E913, EDD119CDE7F18CF4, AABE2BB0F0155BBA, A4062CBB40CD096F, F264046D71218D25);
		}
	};
}
