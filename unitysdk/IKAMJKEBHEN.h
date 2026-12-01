#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IKAMJKEBHEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A143220)

inline static constexpr unsigned int IKAMJKEBHEN_TypeDefinitionIndex = 85904;

class IKAMJKEBHEN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAMJKEBHEN__CTOR_OFFSET))(this);
	}
};
