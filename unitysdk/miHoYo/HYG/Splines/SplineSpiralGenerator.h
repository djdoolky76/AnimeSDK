#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_GENERATESPIRAL_OFFSET UNITYSDK_OFFSET(0x8856660)
#define MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_GETUNITCIRCLETANGENTLENGTH_OFFSET UNITYSDK_OFFSET(0x8856E10)
#define MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_INITIALIZESPLINE_OFFSET UNITYSDK_OFFSET(0x8857040)
#define MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x8856F90)
#define MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_OPENWIKI_OFFSET UNITYSDK_OFFSET(0x8857240)
#define MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x8856EF0)
#define MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8857320)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineSpiralGenerator_TypeDefinitionIndex = 19408;

	class SplineSpiralGenerator : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Int32 splineSpiralKnotsCount; // 0x2C
		::System::Single degreePerNode; // 0x30
		::System::Single bottomRadius; // 0x34
		::System::Single topRadius; // 0x38
		::System::Single height; // 0x3C
		::UnityEngine::Splines::Spline* _spline; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR__CTOR_OFFSET))(this);
		}

		::System::Void GenerateSpiral()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_GENERATESPIRAL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_UPDATE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_ONVALIDATE_OFFSET))(this);
		}

		::System::Void InitializeSpline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_INITIALIZESPLINE_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_OPENWIKI_OFFSET))(this);
		}

		::System::Single GetUnitCircleTangentLength(::System::Single F831943E77D8DDA4)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESPIRALGENERATOR_GETUNITCIRCLETANGENTLENGTH_OFFSET))(this, F831943E77D8DDA4);
		}
	};
}
