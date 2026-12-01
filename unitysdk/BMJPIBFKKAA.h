#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BMJPIBFKKAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1834BD20)

inline static constexpr unsigned int BMJPIBFKKAA_TypeDefinitionIndex = 64834;

class BMJPIBFKKAA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIBFKKAA__CTOR_OFFSET))(this);
	}
};
