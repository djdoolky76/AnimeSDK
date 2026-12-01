#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMKGFGMMJNA.h"

#define ALMGCKAPDBB_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x19952590)
#define ALMGCKAPDBB_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x199526D0)
#define ALMGCKAPDBB_FDFEOEKBODP_OFFSET UNITYSDK_OFFSET(0x19952710)
#define ALMGCKAPDBB_JILIKFCNFPA_OFFSET UNITYSDK_OFFSET(0x199523F0)
#define ALMGCKAPDBB_ONKHCJOBBHO_OFFSET UNITYSDK_OFFSET(0x199523B0)
#define ALMGCKAPDBB__CTOR_OFFSET UNITYSDK_OFFSET(0x19952670)

inline static constexpr unsigned int ALMGCKAPDBB_TypeDefinitionIndex = 81090;

class ALMGCKAPDBB : public ::HMKGFGMMJNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMGCKAPDBB__CTOR_OFFSET))(this);
	}

	::System::Void ONKHCJOBBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMGCKAPDBB_ONKHCJOBBHO_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMGCKAPDBB_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMGCKAPDBB_DMCMALDCCNL_OFFSET))(this);
	}

	static ::System::Void JILIKFCNFPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALMGCKAPDBB_JILIKFCNFPA_OFFSET))();
	}

	::System::Void FDFEOEKBODP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMGCKAPDBB_FDFEOEKBODP_OFFSET))(this);
	}
};
