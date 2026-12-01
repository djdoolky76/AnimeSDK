#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIFGPFNBFNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B95260)
#define KIFGPFNBFNC_NEGFJLDLDID_OFFSET UNITYSDK_OFFSET(0x16B95080)
#define KIFGPFNBFNC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B951D0)
#define KIFGPFNBFNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B94F00)
#define KIFGPFNBFNC__CTOR_OFFSET UNITYSDK_OFFSET(0x16B95250)

inline static constexpr unsigned int KIFGPFNBFNC_TypeDefinitionIndex = 47931;

class KIFGPFNBFNC : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::EBCLJGKEICM* FHCPGFKIHOM; // 0x20
	::System::Collections::Generic::List_1<::MonoUITableScrollV2*>* IPPLCCMGCDK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGPFNBFNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIFGPFNBFNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::MonoUITableScrollV2*>* NEGFJLDLDID(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MonoUITableScrollV2*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIFGPFNBFNC_NEGFJLDLDID_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFGPFNBFNC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIFGPFNBFNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
