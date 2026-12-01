#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PBDMIJABPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x14A72720)

inline static constexpr unsigned int PBDMIJABPJF_TypeDefinitionIndex = 95369;

class PBDMIJABPJF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDMIJABPJF__CTOR_OFFSET))(this);
	}
};
