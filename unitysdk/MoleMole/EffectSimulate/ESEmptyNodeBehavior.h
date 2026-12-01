#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/IEffectSimulate.h"

#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEBEHAVIOR_HEKCJMACGIN_OFFSET UNITYSDK_OFFSET(0x1B8F3720)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEBEHAVIOR_IDEMPLCHBND_OFFSET UNITYSDK_OFFSET(0x1B8F36C0)
#define MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8F3700)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESEmptyNodeBehavior_TypeDefinitionIndex = 60052;

	class ESEmptyNodeBehavior : public ::MoleMole::EffectSimulate::IEffectSimulate
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Boolean IDEMPLCHBND()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEBEHAVIOR_IDEMPLCHBND_OFFSET))(this);
		}

		::System::Boolean HEKCJMACGIN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESEMPTYNODEBEHAVIOR_HEKCJMACGIN_OFFSET))(this);
		}
	};
}
