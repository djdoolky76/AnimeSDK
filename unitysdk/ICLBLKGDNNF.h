#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define ICLBLKGDNNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16995830)
#define ICLBLKGDNNF_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x169958B0)
#define ICLBLKGDNNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x169956D0)
#define ICLBLKGDNNF__CTOR_OFFSET UNITYSDK_OFFSET(0x169959F0)

inline static constexpr unsigned int ICLBLKGDNNF_TypeDefinitionIndex = 59767;

class ICLBLKGDNNF : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::EBCLJGKEICM* BOFLMCDALKH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLBLKGDNNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICLBLKGDNNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLBLKGDNNF_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLBLKGDNNF_OOMHGIGLFKE_OFFSET))(this);
	}
};
