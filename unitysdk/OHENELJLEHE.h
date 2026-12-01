#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OHENELJLEHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1414BE80)

inline static constexpr unsigned int OHENELJLEHE_TypeDefinitionIndex = 78090;

class OHENELJLEHE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHENELJLEHE__CTOR_OFFSET))(this);
	}
};
