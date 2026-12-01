#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/IEffectSimulate.h"

#define MOLEMOLE_EFFECTSIMULATE_ESRENDERER_BIEGJHGHKCB_OFFSET UNITYSDK_OFFSET(0x147B7CD0)
#define MOLEMOLE_EFFECTSIMULATE_ESRENDERER_ODGIADNFGIF_OFFSET UNITYSDK_OFFSET(0x147B7D30)
#define MOLEMOLE_EFFECTSIMULATE_ESRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x147B7D10)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESRenderer_TypeDefinitionIndex = 54492;

	class ESRenderer : public ::MoleMole::EffectSimulate::IEffectSimulate
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESRENDERER__CTOR_OFFSET))(this);
		}

		::System::Boolean BIEGJHGHKCB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESRENDERER_BIEGJHGHKCB_OFFSET))(this);
		}

		::System::Boolean ODGIADNFGIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESRENDERER_ODGIADNFGIF_OFFSET))(this);
		}
	};
}
