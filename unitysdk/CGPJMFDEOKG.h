#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CGPJMFDEOKG__CTOR_OFFSET UNITYSDK_OFFSET(0x184A4C50)

inline static constexpr unsigned int CGPJMFDEOKG_TypeDefinitionIndex = 53163;

class CGPJMFDEOKG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPJMFDEOKG__CTOR_OFFSET))(this);
	}
};
