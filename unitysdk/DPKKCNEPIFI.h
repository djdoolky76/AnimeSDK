#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapRightListRowImageWidgetContext; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DPKKCNEPIFI_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x19B64790)
#define DPKKCNEPIFI_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x19B647A0)
#define DPKKCNEPIFI_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x19B64310)
#define DPKKCNEPIFI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19B640E0)
#define DPKKCNEPIFI__CTOR_OFFSET UNITYSDK_OFFSET(0x19B64300)

inline static constexpr unsigned int DPKKCNEPIFI_TypeDefinitionIndex = 56382;

class DPKKCNEPIFI : public ::LIEHONKJPMA
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapRightListRowImageWidgetContext*>* KMMLLIICNCM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKCNEPIFI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DPKKCNEPIFI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowImageWidgetContext*>* PNHCFOHDKDE()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowImageWidgetContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKCNEPIFI_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DPKKCNEPIFI_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::UIControllerContextBase* FDHHAKKGFEH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKCNEPIFI_FDHHAKKGFEH_OFFSET))(this);
	}
};
