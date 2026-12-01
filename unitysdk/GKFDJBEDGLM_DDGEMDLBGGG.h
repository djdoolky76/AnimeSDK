#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UILineupSelectContext; }

#define GKFDJBEDGLM_DDGEMDLBGGG_FBJCOIFCCIP_OFFSET UNITYSDK_OFFSET(0x1170F440)
#define GKFDJBEDGLM_DDGEMDLBGGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1170F430)

inline static constexpr unsigned int GKFDJBEDGLM_DDGEMDLBGGG_TypeDefinitionIndex = 85218;

class GKFDJBEDGLM_DDGEMDLBGGG : public ::System::Object
{
public:
	::MoleMole::UILineupSelectContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_DDGEMDLBGGG__CTOR_OFFSET))(this);
	}

	::System::Void FBJCOIFCCIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM_DDGEMDLBGGG_FBJCOIFCCIP_OFFSET))(this);
	}
};
