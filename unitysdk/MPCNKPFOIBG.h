#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MPCNKPFOIBG__CTOR_OFFSET UNITYSDK_OFFSET(0x13616B80)

inline static constexpr unsigned int MPCNKPFOIBG_TypeDefinitionIndex = 73502;

class MPCNKPFOIBG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCNKPFOIBG__CTOR_OFFSET))(this);
	}
};
