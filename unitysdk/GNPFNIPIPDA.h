#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MaterialParameterRewriter;
namespace MoleMole { class UIControlCollection; }

#define GNPFNIPIPDA_BGOCJMBJLHD_OFFSET UNITYSDK_OFFSET(0x14602EA0)
#define GNPFNIPIPDA_CKACBFGBKBO_OFFSET UNITYSDK_OFFSET(0x14602E90)
#define GNPFNIPIPDA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14602D30)
#define GNPFNIPIPDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14602C90)
#define GNPFNIPIPDA__CTOR_OFFSET UNITYSDK_OFFSET(0x14602E00)

inline static constexpr unsigned int GNPFNIPIPDA_TypeDefinitionIndex = 74988;

class GNPFNIPIPDA : public ::HMFKLNIKKFM
{
public:
	::MaterialParameterRewriter* _JCMNHLCHPFG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPFNIPIPDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNPFNIPIPDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MaterialParameterRewriter* CKACBFGBKBO()
	{
		return ((::MaterialParameterRewriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPFNIPIPDA_CKACBFGBKBO_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPFNIPIPDA_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BGOCJMBJLHD(::MaterialParameterRewriter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter*))((::PBYTE)hIl2Cpp + GNPFNIPIPDA_BGOCJMBJLHD_OFFSET))(this, HNKPIJBBEMN);
	}
};
