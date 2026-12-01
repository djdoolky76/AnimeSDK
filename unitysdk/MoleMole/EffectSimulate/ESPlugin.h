#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

#define MOLEMOLE_EFFECTSIMULATE_ESPLUGIN_HAGCEADCAHH_OFFSET UNITYSDK_OFFSET(0x1D50F480)
#define MOLEMOLE_EFFECTSIMULATE_ESPLUGIN_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1D50F380)
#define MOLEMOLE_EFFECTSIMULATE_ESPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D50F410)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPlugin_TypeDefinitionIndex = 44329;

	class ESPlugin : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPLUGIN__CTOR_OFFSET))(this);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPLUGIN_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void HAGCEADCAHH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPLUGIN_HAGCEADCAHH_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
