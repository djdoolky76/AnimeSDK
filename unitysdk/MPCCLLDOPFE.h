#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLBKDEMNPGA;
class PBMLEGIJCLP;
namespace MoleMole::Config { class HollowPosConfig; }

#define MPCCLLDOPFE_CCGJDBHODEE_OFFSET UNITYSDK_OFFSET(0x12786BC0)
#define MPCCLLDOPFE_CHFBPPFNJOD_OFFSET UNITYSDK_OFFSET(0x12786BE0)
#define MPCCLLDOPFE_COHCDIOLJPO_OFFSET UNITYSDK_OFFSET(0x12786900)
#define MPCCLLDOPFE_ECPNAMPHDKM_OFFSET UNITYSDK_OFFSET(0x12786BD0)
#define MPCCLLDOPFE_LDEHFNPHKHB_OFFSET UNITYSDK_OFFSET(0x12786BF0)
#define MPCCLLDOPFE_MAMPNHMNMLH_OFFSET UNITYSDK_OFFSET(0x12786B00)
#define MPCCLLDOPFE_MHKKFALCKAN_OFFSET UNITYSDK_OFFSET(0x12786B60)
#define MPCCLLDOPFE_MLPCKPGKPPE_OFFSET UNITYSDK_OFFSET(0x12786C00)
#define MPCCLLDOPFE_OGKNBPLJBHH_OFFSET UNITYSDK_OFFSET(0x12786660)
#define MPCCLLDOPFE_OJANNABEECC_OFFSET UNITYSDK_OFFSET(0x12786C10)
#define MPCCLLDOPFE__CTOR_OFFSET UNITYSDK_OFFSET(0x127865F0)

inline static constexpr unsigned int MPCCLLDOPFE_TypeDefinitionIndex = 57565;

class MPCCLLDOPFE : public ::System::Object
{
public:
	::KLBKDEMNPGA* LGKHCJLDILC; // 0x10
	::PBMLEGIJCLP* _KECDBDJCFBK_k__BackingField; // 0x18
	::MoleMole::Config::HollowPosConfig* JFGGFPDAAMP; // 0x20
	::System::Int32 _GMKFLDKALBE_k__BackingField; // 0x28
	::System::Int32 _BEFHPHCLDOE_k__BackingField; // 0x2C

	::System::Void _ctor(::PBMLEGIJCLP* CIJLMCKEAEJ, ::System::Int32 AOJLHECMLDH)
	{
		return ((::System::Void(*)(::PVOID, ::PBMLEGIJCLP*, ::System::Int32))((::PBYTE)hIl2Cpp + MPCCLLDOPFE__CTOR_OFFSET))(this, CIJLMCKEAEJ, AOJLHECMLDH);
	}

	::System::Boolean OGKNBPLJBHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_OGKNBPLJBHH_OFFSET))(this);
	}

	::System::Boolean COHCDIOLJPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_COHCDIOLJPO_OFFSET))(this);
	}

	::System::Boolean MHKKFALCKAN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_MHKKFALCKAN_OFFSET))(this);
	}

	::System::Void CCGJDBHODEE(::PBMLEGIJCLP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PBMLEGIJCLP*))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_CCGJDBHODEE_OFFSET))(this, HNKPIJBBEMN);
	}

	::PBMLEGIJCLP* ECPNAMPHDKM()
	{
		return ((::PBMLEGIJCLP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_ECPNAMPHDKM_OFFSET))(this);
	}

	::System::Void CHFBPPFNJOD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_CHFBPPFNJOD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MAMPNHMNMLH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_MAMPNHMNMLH_OFFSET))(this);
	}

	::System::Int32 LDEHFNPHKHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_LDEHFNPHKHB_OFFSET))(this);
	}

	::System::Int32 MLPCKPGKPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_MLPCKPGKPPE_OFFSET))(this);
	}

	::System::Void OJANNABEECC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPCCLLDOPFE_OJANNABEECC_OFFSET))(this, HNKPIJBBEMN);
	}
};
