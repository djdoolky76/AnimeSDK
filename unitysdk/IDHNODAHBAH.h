#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IDHNODAHBAH__CTOR_OFFSET UNITYSDK_OFFSET(0xD041A00)

inline static constexpr unsigned int IDHNODAHBAH_TypeDefinitionIndex = 86589;

class IDHNODAHBAH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHNODAHBAH__CTOR_OFFSET))(this);
	}
};
