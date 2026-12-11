#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/SimpleCurveType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_AI_ANIMATIONCURVEDATA_ANALYZECURVE_OFFSET UNITYSDK_OFFSET(0xB7B8E40)
#define MIHOYO_HYG_AI_ANIMATIONCURVEDATA_CALCLINEARCURVE_OFFSET UNITYSDK_OFFSET(0xB7B8F80)
#define MIHOYO_HYG_AI_ANIMATIONCURVEDATA_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB7B91A0)
#define MIHOYO_HYG_AI_ANIMATIONCURVEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B93B0)
#define MIHOYO_HYG_AI_ANIMATIONCURVEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB7B9330)
#define MIHOYO_HYG_AI_ANIMATIONCURVEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B92F0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AnimationCurveData_TypeDefinitionIndex = 8840;

	class AnimationCurveData : public ::System::Object
	{
	public:
		::System::Single clampMin; // 0x10
		::System::Single clampMax; // 0x14
		::System::Single scoreCoefficient; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* curve; // 0x20
		::miHoYo::HYG::AI::SimpleCurveType _curveType; // 0x28
		::System::Single _param1; // 0x2C
		::System::Single _param2; // 0x30
		::System::Boolean _isAnalyzed; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_ANIMATIONCURVEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Single F0EB0877335F68FB, ::System::Single AE63F54B64FC13AA, ::System::Single BC13314E2A3574A6, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_ANIMATIONCURVEDATA__CTOR_1_OFFSET))(this, F0EB0877335F68FB, AE63F54B64FC13AA, BC13314E2A3574A6, FF7CBD80374EBF06);
		}

		::System::Void AnalyzeCurve()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_ANIMATIONCURVEDATA_ANALYZECURVE_OFFSET))(this);
		}

		::System::Boolean CalcLinearCurve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_ANIMATIONCURVEDATA_CALCLINEARCURVE_OFFSET))(this);
		}

		::System::Single Evaluate(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_ANIMATIONCURVEDATA_EVALUATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_ANIMATIONCURVEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
