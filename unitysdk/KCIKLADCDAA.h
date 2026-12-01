#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KCIKLADCDAA__CTOR_OFFSET UNITYSDK_OFFSET(0xFF222E0)

inline static constexpr unsigned int KCIKLADCDAA_TypeDefinitionIndex = 77845;

class KCIKLADCDAA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIKLADCDAA__CTOR_OFFSET))(this);
	}
};
