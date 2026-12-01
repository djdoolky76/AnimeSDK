#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABNHGFNBMJH.h"

namespace MoleMole { class UIMiddleTip; }

#define PACHMDIACHI_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x15382230)
#define PACHMDIACHI_CONMCFLKPEK_OFFSET UNITYSDK_OFFSET(0x153826E0)
#define PACHMDIACHI_GGEPEBODNFN_OFFSET UNITYSDK_OFFSET(0x153825C0)
#define PACHMDIACHI_JCBBAHLFMHA_OFFSET UNITYSDK_OFFSET(0x153826F0)
#define PACHMDIACHI_LBMMPAIMIFG_OFFSET UNITYSDK_OFFSET(0x15382350)
#define PACHMDIACHI_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15381FC0)
#define PACHMDIACHI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x15381FB0)
#define PACHMDIACHI_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x15382480)
#define PACHMDIACHI_PMELBHDPFNN_OFFSET UNITYSDK_OFFSET(0x15382780)
#define PACHMDIACHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15381FA0)

inline static constexpr unsigned int PACHMDIACHI_TypeDefinitionIndex = 87471;

class PACHMDIACHI : public ::ABNHGFNBMJH
{
public:
	::MoleMole::UIMiddleTip* BAAACJGDIMD; // 0x30
	::System::Single HPCDMMNJOCM; // 0x38

	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PACHMDIACHI__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void LBMMPAIMIFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_LBMMPAIMIFG_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void GGEPEBODNFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_GGEPEBODNFN_OFFSET))(this);
	}

	::System::Void CONMCFLKPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_CONMCFLKPEK_OFFSET))(this);
	}

	::System::Void JCBBAHLFMHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_JCBBAHLFMHA_OFFSET))(this);
	}

	::System::Void PMELBHDPFNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACHMDIACHI_PMELBHDPFNN_OFFSET))(this);
	}
};
