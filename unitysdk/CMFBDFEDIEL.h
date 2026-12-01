#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMFBDFEDIEL_MCMLGNGDMFH_OFFSET UNITYSDK_OFFSET(0x199F4210)
#define CMFBDFEDIEL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x199F4530)
#define CMFBDFEDIEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199F40A0)
#define CMFBDFEDIEL__CTOR_OFFSET UNITYSDK_OFFSET(0x199F4600)

inline static constexpr unsigned int CMFBDFEDIEL_TypeDefinitionIndex = 84666;

class CMFBDFEDIEL : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MLMJHABKEIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFBDFEDIEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMFBDFEDIEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::System::Object*>* MCMLGNGDMFH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMFBDFEDIEL_MCMLGNGDMFH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFBDFEDIEL_PBHNDPLMOKE_OFFSET))(this);
	}
};
