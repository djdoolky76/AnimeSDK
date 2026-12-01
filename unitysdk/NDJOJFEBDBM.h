#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystem.h"

#define NDJOJFEBDBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1328D650)

inline static constexpr unsigned int NDJOJFEBDBM_TypeDefinitionIndex = 95844;

class NDJOJFEBDBM : public ::Nap::NapECS::EcsSystem
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJOJFEBDBM__CTOR_OFFSET))(this);
	}
};
