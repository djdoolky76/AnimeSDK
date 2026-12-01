#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LDCAOJOILIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1588C2F0)

inline static constexpr unsigned int LDCAOJOILIC_TypeDefinitionIndex = 77366;

class LDCAOJOILIC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCAOJOILIC__CTOR_OFFSET))(this);
	}
};
