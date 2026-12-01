#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JPCJBIHMLKD__CTOR_OFFSET UNITYSDK_OFFSET(0x182A15B0)

inline static constexpr unsigned int JPCJBIHMLKD_TypeDefinitionIndex = 60852;

class JPCJBIHMLKD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCJBIHMLKD__CTOR_OFFSET))(this);
	}
};
