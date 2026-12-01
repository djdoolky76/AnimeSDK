#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FFAGCIGLLGE__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA7100)

inline static constexpr unsigned int FFAGCIGLLGE_TypeDefinitionIndex = 63162;

class FFAGCIGLLGE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAGCIGLLGE__CTOR_OFFSET))(this);
	}
};
