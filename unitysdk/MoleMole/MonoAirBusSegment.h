#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AACNGDMKKDE.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyMetadataBase.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_MONOAIRBUSSEGMENT_GET_REVERSECURVE_OFFSET UNITYSDK_OFFSET(0x18CEA840)
#define MOLEMOLE_MONOAIRBUSSEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x18CEAA20)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAirBusSegment_TypeDefinitionIndex = 84590;

	class MonoAirBusSegment : public ::FluffyUnderware::Curvy::CurvyMetadataBase
	{
	public:
		::AACNGDMKKDE SegmentType; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* RollbackPointName; // 0x38
		::System::Boolean UseCustomSpeedCurve; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* OverrideSpeedCurve; // 0x48
		::UnityEngine::AnimationCurve* ANOADHHGIJK; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOAIRBUSSEGMENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_ReverseCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOAIRBUSSEGMENT_GET_REVERSECURVE_OFFSET))(this);
		}
	};
}
