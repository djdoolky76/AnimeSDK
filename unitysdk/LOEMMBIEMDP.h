#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LOEMMBIEMDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D58E520)

inline static constexpr unsigned int LOEMMBIEMDP_TypeDefinitionIndex = 54636;

class LOEMMBIEMDP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEMMBIEMDP__CTOR_OFFSET))(this);
	}
};
