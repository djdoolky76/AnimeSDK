#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MaterialParameterRewriter;
namespace MoleMole { class UIControlCollection; }

#define JEFOCMIPEIG_BGOCJMBJLHD_OFFSET UNITYSDK_OFFSET(0x18EF4C00)
#define JEFOCMIPEIG_CKACBFGBKBO_OFFSET UNITYSDK_OFFSET(0x18EF4C10)
#define JEFOCMIPEIG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18EF4AA0)
#define JEFOCMIPEIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EF4A00)
#define JEFOCMIPEIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF4B70)

inline static constexpr unsigned int JEFOCMIPEIG_TypeDefinitionIndex = 61599;

class JEFOCMIPEIG : public ::HMFKLNIKKFM
{
public:
	::MaterialParameterRewriter* _JCMNHLCHPFG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFOCMIPEIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEFOCMIPEIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BGOCJMBJLHD(::MaterialParameterRewriter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MaterialParameterRewriter*))((::PBYTE)hIl2Cpp + JEFOCMIPEIG_BGOCJMBJLHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFOCMIPEIG_PBHNDPLMOKE_OFFSET))(this);
	}

	::MaterialParameterRewriter* CKACBFGBKBO()
	{
		return ((::MaterialParameterRewriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFOCMIPEIG_CKACBFGBKBO_OFFSET))(this);
	}
};
