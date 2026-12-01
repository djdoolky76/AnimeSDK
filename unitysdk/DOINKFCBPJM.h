#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DOINKFCBPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x161DC440)

inline static constexpr unsigned int DOINKFCBPJM_TypeDefinitionIndex = 93674;

class DOINKFCBPJM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOINKFCBPJM__CTOR_OFFSET))(this);
	}
};
