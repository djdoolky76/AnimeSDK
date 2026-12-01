#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define DPJGPFBEEOI_IEMAGKJNGDL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19F189C0)
#define DPJGPFBEEOI_IEMAGKJNGDL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F18940)
#define DPJGPFBEEOI_IEMAGKJNGDL__CTOR_OFFSET UNITYSDK_OFFSET(0x19F18A00)

inline static constexpr unsigned int DPJGPFBEEOI_IEMAGKJNGDL_TypeDefinitionIndex = 80887;

class DPJGPFBEEOI_IEMAGKJNGDL : public ::IINNDLHGEAO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_IEMAGKJNGDL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_IEMAGKJNGDL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPJGPFBEEOI_IEMAGKJNGDL_PBHNDPLMOKE_OFFSET))(this);
	}
};
