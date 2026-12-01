#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KFKNIOEBOAI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F39FE0)

inline static constexpr unsigned int KFKNIOEBOAI_TypeDefinitionIndex = 84027;

class KFKNIOEBOAI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKNIOEBOAI__CTOR_OFFSET))(this);
	}
};
