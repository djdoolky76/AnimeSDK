#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class KHCNHKMBAPM;
class MHPMMOIEKJJ;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHadalZoneHistoryTagWidgetController; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDMBFEHAKEC_EFMLABBPMPK_OFFSET UNITYSDK_OFFSET(0x15C83300)
#define HDMBFEHAKEC_EHKIAKAGNMC_OFFSET UNITYSDK_OFFSET(0x15C82C20)
#define HDMBFEHAKEC_HDHNKMFDJCA_OFFSET UNITYSDK_OFFSET(0x15C82CF0)
#define HDMBFEHAKEC_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x15C82A40)
#define HDMBFEHAKEC_OCCLGPGGIAO_OFFSET UNITYSDK_OFFSET(0x15C834A0)
#define HDMBFEHAKEC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15C81F20)
#define HDMBFEHAKEC__CTOR_OFFSET UNITYSDK_OFFSET(0x15C832B0)

inline static constexpr unsigned int HDMBFEHAKEC_TypeDefinitionIndex = 84222;

class HDMBFEHAKEC : public ::DPIOKDHLOJJ
{
public:
	::MoleMole::UIHadalZoneHistoryTagWidgetController* FLMNEDLDIMM; // 0x50
	::MoleMole::UIHadalZoneHistoryTagWidgetController* GBIIGFBFALD; // 0x58
	::MoleMole::UIHadalZoneHistoryTagWidgetController* IHLNIKPDMHO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMBFEHAKEC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HDMBFEHAKEC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void ILAKFFFGLIM(::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HDMBFEHAKEC_ILAKFFFGLIM_OFFSET))(this, LKHMEAFDPLL);
	}

	::MoleMole::ScrollViewItemWidgetController* EFMLABBPMPK(::System::Func_1<::MoleMole::UIControlReference*>* IIAKLKCBGPD)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + HDMBFEHAKEC_EFMLABBPMPK_OFFSET))(this, IIAKLKCBGPD);
	}

	::MHPMMOIEKJJ* EHKIAKAGNMC()
	{
		return ((::MHPMMOIEKJJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMBFEHAKEC_EHKIAKAGNMC_OFFSET))(this);
	}

	::System::Void OCCLGPGGIAO(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + HDMBFEHAKEC_OCCLGPGGIAO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HDHNKMFDJCA(::System::Collections::Generic::List_1<::KHCNHKMBAPM*>* FPJGDIKFJEN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KHCNHKMBAPM*>*))((::PBYTE)hIl2Cpp + HDMBFEHAKEC_HDHNKMFDJCA_OFFSET))(this, FPJGDIKFJEN);
	}
};
