#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LLKDNLLJEMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A31B70)

inline static constexpr unsigned int LLKDNLLJEMO_TypeDefinitionIndex = 85345;

class LLKDNLLJEMO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLKDNLLJEMO__CTOR_OFFSET))(this);
	}
};
