#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EGFAMOGCMPL__CTOR_OFFSET UNITYSDK_OFFSET(0x161FBBE0)

inline static constexpr unsigned int EGFAMOGCMPL_TypeDefinitionIndex = 77693;

class EGFAMOGCMPL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFAMOGCMPL__CTOR_OFFSET))(this);
	}
};
