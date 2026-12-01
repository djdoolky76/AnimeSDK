#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EBGIJICLNKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC647F0)

inline static constexpr unsigned int EBGIJICLNKC_TypeDefinitionIndex = 80735;

class EBGIJICLNKC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGIJICLNKC__CTOR_OFFSET))(this);
	}
};
