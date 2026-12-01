#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/IEffectSimulate.h"

namespace System { class String; }

#define MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_DHFLIKPINAL_OFFSET UNITYSDK_OFFSET(0x1D202560)
#define MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_DMJKCNBFNID_OFFSET UNITYSDK_OFFSET(0x1D202620)
#define MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_HAGCEADCAHH_OFFSET UNITYSDK_OFFSET(0x1D202770)
#define MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1D2025C0)
#define MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_OGCKAJDKMCB_OFFSET UNITYSDK_OFFSET(0x1D202810)
#define MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_OKMGHHICPEN_OFFSET UNITYSDK_OFFSET(0x1D2026B0)
#define MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED__CTOR_OFFSET UNITYSDK_OFFSET(0x1D202660)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESMustNeed_TypeDefinitionIndex = 95192;

	class ESMustNeed : public ::MoleMole::EffectSimulate::IEffectSimulate
	{
	public:
		::System::String* logStr; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED__CTOR_OFFSET))(this);
		}

		::System::Void DHFLIKPINAL(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_DHFLIKPINAL_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Boolean DMJKCNBFNID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_DMJKCNBFNID_OFFSET))(this);
		}

		::System::Void OKMGHHICPEN(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_OKMGHHICPEN_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void HAGCEADCAHH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_HAGCEADCAHH_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean OGCKAJDKMCB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESMUSTNEED_OGCKAJDKMCB_OFFSET))(this);
		}
	};
}
