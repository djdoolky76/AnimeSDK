#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJNLJBNLKEG.h"
#include "unitysdk/HOHMDHLOIAC.h"

namespace MoleMole { class UIBabeltowerContext; }

#define LFJFJNDEDAB_CKJJLNDNGBB_OFFSET UNITYSDK_OFFSET(0x131B56E0)
#define LFJFJNDEDAB_EKIOGDIJKAC_OFFSET UNITYSDK_OFFSET(0x131B5470)
#define LFJFJNDEDAB_GGDFKELGPMG_OFFSET UNITYSDK_OFFSET(0x131B54C0)
#define LFJFJNDEDAB_NPIGIOOIGAP_OFFSET UNITYSDK_OFFSET(0x131B5650)
#define LFJFJNDEDAB__CTOR_OFFSET UNITYSDK_OFFSET(0x131B5020)

inline static constexpr unsigned int LFJFJNDEDAB_TypeDefinitionIndex = 94248;

class LFJFJNDEDAB : public ::HOHMDHLOIAC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJFJNDEDAB__CTOR_OFFSET))(this);
	}

	::HJNLJBNLKEG EKIOGDIJKAC()
	{
		return ((::HJNLJBNLKEG(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJFJNDEDAB_EKIOGDIJKAC_OFFSET))(this);
	}

	::System::Void GGDFKELGPMG(::MoleMole::UIBabeltowerContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerContext*))((::PBYTE)hIl2Cpp + LFJFJNDEDAB_GGDFKELGPMG_OFFSET))(this, JFOCNGJBBPF);
	}

	::HJNLJBNLKEG NPIGIOOIGAP()
	{
		return ((::HJNLJBNLKEG(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJFJNDEDAB_NPIGIOOIGAP_OFFSET))(this);
	}

	::System::Void CKJJLNDNGBB(::MoleMole::UIBabeltowerContext* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerContext*))((::PBYTE)hIl2Cpp + LFJFJNDEDAB_CKJJLNDNGBB_OFFSET))(this, JHCNJMPAMGC);
	}
};
