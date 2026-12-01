#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OOIMNHAPCOF__CTOR_OFFSET UNITYSDK_OFFSET(0x17B51460)

inline static constexpr unsigned int OOIMNHAPCOF_TypeDefinitionIndex = 47118;

class OOIMNHAPCOF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIMNHAPCOF__CTOR_OFFSET))(this);
	}
};
