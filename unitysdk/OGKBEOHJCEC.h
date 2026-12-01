#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OGKBEOHJCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x18A85BD0)

inline static constexpr unsigned int OGKBEOHJCEC_TypeDefinitionIndex = 63804;

class OGKBEOHJCEC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGKBEOHJCEC__CTOR_OFFSET))(this);
	}
};
