#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UILineupSelectContext; }

#define GKFDJBEDGLM_GHNLCLHMONC_EMFJACCPCEO_OFFSET UNITYSDK_OFFSET(0x17C9FA10)
#define GKFDJBEDGLM_GHNLCLHMONC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9FA00)

inline static constexpr unsigned int GKFDJBEDGLM_GHNLCLHMONC_TypeDefinitionIndex = 85222;

class GKFDJBEDGLM_GHNLCLHMONC : public ::System::Object
{
public:
	::MoleMole::UILineupSelectContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_GHNLCLHMONC__CTOR_OFFSET))(this);
	}

	::System::Void EMFJACCPCEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_GHNLCLHMONC_EMFJACCPCEO_OFFSET))(this);
	}
};
