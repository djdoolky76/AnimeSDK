#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GKKAFHNAENL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x197EC9A0)
#define GKKAFHNAENL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x197EC8A0)
#define GKKAFHNAENL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x197EC6E0)
#define GKKAFHNAENL__CTOR_OFFSET UNITYSDK_OFFSET(0x197EC990)

inline static constexpr unsigned int GKKAFHNAENL_TypeDefinitionIndex = 42073;

class GKKAFHNAENL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::UnityEngine::RectTransform* FKJBHBFKFAC; // 0x20
	::EBCLJGKEICM* DEPIBLGEBOF; // 0x28
	::EBCLJGKEICM* GEGOCIINCKG; // 0x30
	::EBCLJGKEICM* NJPDDONGKCM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKAFHNAENL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKKAFHNAENL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKKAFHNAENL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKKAFHNAENL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
