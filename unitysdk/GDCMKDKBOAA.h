#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define GDCMKDKBOAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C78AD0)
#define GDCMKDKBOAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C78A30)
#define GDCMKDKBOAA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C78AC0)

inline static constexpr unsigned int GDCMKDKBOAA_TypeDefinitionIndex = 51458;

class GDCMKDKBOAA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* MMFOIOBCOFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCMKDKBOAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDCMKDKBOAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDCMKDKBOAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
