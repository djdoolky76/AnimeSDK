#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MKFJPEBBPBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1082C240)
#define MKFJPEBBPBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1082C070)
#define MKFJPEBBPBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1082BC70)
#define MKFJPEBBPBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1082C230)

inline static constexpr unsigned int MKFJPEBBPBN_TypeDefinitionIndex = 82873;

class MKFJPEBBPBN : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* IICHMFHNOCK; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* ALOEOLJPKAL; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* APPEKLFMKFL; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* DEDLKHGKFDG; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* MJJNGHCAALO; // 0x38
	::EBCLJGKEICM* IONDFHEJMDK; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* ICJHEGOMIGP; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* MCABBDCHOJH; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* BAGENNAHKIM; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* GHEAGDOEMHB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFJPEBBPBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKFJPEBBPBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKFJPEBBPBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFJPEBBPBN_OOMHGIGLFKE_OFFSET))(this);
	}
};
