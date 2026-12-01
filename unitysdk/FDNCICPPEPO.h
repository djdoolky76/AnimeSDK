#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNHGFNBMJH.h"

namespace MoleMole::Battle { class Entity; }

#define FDNCICPPEPO_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x184D0260)
#define FDNCICPPEPO_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x184D0430)
#define FDNCICPPEPO_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x184D0220)
#define FDNCICPPEPO_GGEPEBODNFN_OFFSET UNITYSDK_OFFSET(0x184D04D0)
#define FDNCICPPEPO_JCBBAHLFMHA_OFFSET UNITYSDK_OFFSET(0x184D0440)
#define FDNCICPPEPO_LBMMPAIMIFG_OFFSET UNITYSDK_OFFSET(0x184D02A0)
#define FDNCICPPEPO_LJOPECPGJNB_OFFSET UNITYSDK_OFFSET(0x184D05F0)
#define FDNCICPPEPO_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x184D0070)
#define FDNCICPPEPO_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x184D0060)
#define FDNCICPPEPO_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x184D03D0)
#define FDNCICPPEPO__CTOR_OFFSET UNITYSDK_OFFSET(0x184D0050)

inline static constexpr unsigned int FDNCICPPEPO_TypeDefinitionIndex = 70066;

class FDNCICPPEPO : public ::ABNHGFNBMJH
{
public:
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x30
	::System::Boolean GLMOBJIPJKH; // 0x38

	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FDNCICPPEPO__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void LBMMPAIMIFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_LBMMPAIMIFG_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_CONMCFLKPEK_OFFSET))(this);
	}

	::System::Void JCBBAHLFMHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_JCBBAHLFMHA_OFFSET))(this);
	}

	::System::Void GGEPEBODNFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_GGEPEBODNFN_OFFSET))(this);
	}

	::System::Void LJOPECPGJNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNCICPPEPO_LJOPECPGJNB_OFFSET))(this);
	}
};
