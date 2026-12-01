#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

#define IKALLEMKKCG_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1CB3DD60)
#define IKALLEMKKCG_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x1CB3DDF0)
#define IKALLEMKKCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3DDA0)

inline static constexpr unsigned int IKALLEMKKCG_TypeDefinitionIndex = 60266;

class IKALLEMKKCG : public ::NDJOJFEBDBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKALLEMKKCG__CTOR_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKALLEMKKCG_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKALLEMKKCG_NPNHLCHAOPC_OFFSET))(this);
	}
};
