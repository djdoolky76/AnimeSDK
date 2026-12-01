#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define DNJJMBEOLGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC504B0)
#define DNJJMBEOLGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC503F0)
#define DNJJMBEOLGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x176813C0)
#define DNJJMBEOLGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC503E0)

inline static constexpr unsigned int DNJJMBEOLGD_TypeDefinitionIndex = 94600;

class DNJJMBEOLGD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DDBJIADBLJK; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::MoleMole::NotificationBadgeEx* ACCKHJICDAH; // 0x30
	::EBCLJGKEICM* JOKCMLELMAD; // 0x38
	::UnityEngine::Transform* BKHDGPBCCOL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJJMBEOLGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNJJMBEOLGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJJMBEOLGD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNJJMBEOLGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
