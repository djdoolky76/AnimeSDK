#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNHGFNBMJH.h"

namespace System { class EventArgs; }

#define LJJENOBGMMC_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x12E5A1C0)
#define LJJENOBGMMC_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x12E5A470)
#define LJJENOBGMMC_GGEPEBODNFN_OFFSET UNITYSDK_OFFSET(0x12E5A480)
#define LJJENOBGMMC_JPJDAFLPFOJ_OFFSET UNITYSDK_OFFSET(0x12E5A410)
#define LJJENOBGMMC_LBMMPAIMIFG_OFFSET UNITYSDK_OFFSET(0x12E5A230)
#define LJJENOBGMMC_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x12E5A020)
#define LJJENOBGMMC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x12E5A010)
#define LJJENOBGMMC_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x12E5A3B0)
#define LJJENOBGMMC__CTOR_OFFSET UNITYSDK_OFFSET(0x12E5A000)

inline static constexpr unsigned int LJJENOBGMMC_TypeDefinitionIndex = 59624;

class LJJENOBGMMC : public ::ABNHGFNBMJH
{
public:
	::System::Boolean GLMOBJIPJKH; // 0x30

	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJJENOBGMMC__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJENOBGMMC_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJENOBGMMC_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJENOBGMMC_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void LBMMPAIMIFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJENOBGMMC_LBMMPAIMIFG_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJENOBGMMC_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void JPJDAFLPFOJ(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LJJENOBGMMC_JPJDAFLPFOJ_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJENOBGMMC_CONMCFLKPEK_OFFSET))(this);
	}

	::System::Void GGEPEBODNFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJENOBGMMC_GGEPEBODNFN_OFFSET))(this);
	}
};
