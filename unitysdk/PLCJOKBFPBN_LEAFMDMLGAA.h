#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLCJOKBFPBN;

#define PLCJOKBFPBN_LEAFMDMLGAA_BPPGMLECHDI_OFFSET UNITYSDK_OFFSET(0x1CAE1220)
#define PLCJOKBFPBN_LEAFMDMLGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE1210)

inline static constexpr unsigned int PLCJOKBFPBN_LEAFMDMLGAA_TypeDefinitionIndex = 65933;

class PLCJOKBFPBN_LEAFMDMLGAA : public ::System::Object
{
public:
	::PLCJOKBFPBN* FNBOEMNMCMG; // 0x10
	::System::UInt32 KCKOIHINKEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LEAFMDMLGAA__CTOR_OFFSET))(this);
	}

	::System::Void BPPGMLECHDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_LEAFMDMLGAA_BPPGMLECHDI_OFFSET))(this);
	}
};
