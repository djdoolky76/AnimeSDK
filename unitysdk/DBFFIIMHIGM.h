#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DBFFIIMHIGM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BFCEB0)

inline static constexpr unsigned int DBFFIIMHIGM_TypeDefinitionIndex = 86945;

class DBFFIIMHIGM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFFIIMHIGM__CTOR_OFFSET))(this);
	}
};
