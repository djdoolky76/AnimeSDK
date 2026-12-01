#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OIJLDGHLACL__CTOR_OFFSET UNITYSDK_OFFSET(0x14A56740)

inline static constexpr unsigned int OIJLDGHLACL_TypeDefinitionIndex = 76174;

class OIJLDGHLACL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJLDGHLACL__CTOR_OFFSET))(this);
	}
};
