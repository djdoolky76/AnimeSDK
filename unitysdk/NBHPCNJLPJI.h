#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NBHPCNJLPJI__CTOR_OFFSET UNITYSDK_OFFSET(0x16FDDCD0)

inline static constexpr unsigned int NBHPCNJLPJI_TypeDefinitionIndex = 64168;

class NBHPCNJLPJI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHPCNJLPJI__CTOR_OFFSET))(this);
	}
};
