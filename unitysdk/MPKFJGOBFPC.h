#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define MPKFJGOBFPC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12330E60)
#define MPKFJGOBFPC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x12330EE0)
#define MPKFJGOBFPC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12330CF0)
#define MPKFJGOBFPC__CTOR_OFFSET UNITYSDK_OFFSET(0x12331090)

inline static constexpr unsigned int MPKFJGOBFPC_TypeDefinitionIndex = 64748;

class MPKFJGOBFPC : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x28
	::UnityEngine::RectTransform* ADDCJJAJMAG; // 0x30
	::UnityEngine::RectTransform* EJPJBHEMKHB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKFJGOBFPC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPKFJGOBFPC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKFJGOBFPC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKFJGOBFPC_PBHNDPLMOKE_OFFSET))(this);
	}
};
