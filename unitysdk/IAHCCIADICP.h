#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMKGFGMMJNA.h"

#define IAHCCIADICP_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x19CF8A80)
#define IAHCCIADICP_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x19CF8D00)
#define IAHCCIADICP_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x19CF8BC0)
#define IAHCCIADICP_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x19CF8DB0)
#define IAHCCIADICP_FDFEOEKBODP_OFFSET UNITYSDK_OFFSET(0x19CF8D20)
#define IAHCCIADICP_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x19CF8AE0)
#define IAHCCIADICP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19CF8D10)
#define IAHCCIADICP_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x19CF8DF0)
#define IAHCCIADICP_ONKHCJOBBHO_OFFSET UNITYSDK_OFFSET(0x19CF8B80)
#define IAHCCIADICP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19CF8980)
#define IAHCCIADICP__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF8CA0)

inline static constexpr unsigned int IAHCCIADICP_TypeDefinitionIndex = 61421;

class IAHCCIADICP : public ::HMKGFGMMJNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void ONKHCJOBBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_ONKHCJOBBHO_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void FDFEOEKBODP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_FDFEOEKBODP_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_DMCMALDCCNL_OFFSET))(this);
	}

	::System::Void INACFCFOCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAHCCIADICP_INACFCFOCIB_OFFSET))(this);
	}
};
