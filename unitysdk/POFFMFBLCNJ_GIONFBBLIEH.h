#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define POFFMFBLCNJ_GIONFBBLIEH_MNNIMIIIPCJ_OFFSET UNITYSDK_OFFSET(0x1CA99E40)
#define POFFMFBLCNJ_GIONFBBLIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA99E30)

inline static constexpr unsigned int POFFMFBLCNJ_GIONFBBLIEH_TypeDefinitionIndex = 59598;

class POFFMFBLCNJ_GIONFBBLIEH : public ::System::Object
{
public:
	::System::UInt32 IBKDKMFAOLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_GIONFBBLIEH__CTOR_OFFSET))(this);
	}

	::System::UInt32 MNNIMIIIPCJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_GIONFBBLIEH_MNNIMIIIPCJ_OFFSET))(this);
	}
};
