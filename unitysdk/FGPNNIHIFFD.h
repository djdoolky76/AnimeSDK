#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FGPNNIHIFFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1734D320)

inline static constexpr unsigned int FGPNNIHIFFD_TypeDefinitionIndex = 57648;

class FGPNNIHIFFD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPNNIHIFFD__CTOR_OFFSET))(this);
	}
};
