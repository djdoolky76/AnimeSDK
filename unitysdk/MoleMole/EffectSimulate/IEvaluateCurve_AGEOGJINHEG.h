#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_AGEOGJINHEG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x152C9C40)
#define MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_AGEOGJINHEG__CTOR_OFFSET UNITYSDK_OFFSET(0x152C9C30)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int IEvaluateCurve_AGEOGJINHEG_TypeDefinitionIndex = 91402;

	class IEvaluateCurve_AGEOGJINHEG : public ::System::Object
	{
	public:
		::System::Single HGIMONHOIOB; // 0x10
		::System::Single OPAHMJLJFHA; // 0x14
		::System::Single NEPKDPDPLLJ; // 0x18
		::System::Single HKMOADCIAKM; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_AGEOGJINHEG__CTOR_OFFSET))(this);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_IEVALUATECURVE_AGEOGJINHEG_MJPNJNDNLIE_OFFSET))(this);
		}
	};
}
