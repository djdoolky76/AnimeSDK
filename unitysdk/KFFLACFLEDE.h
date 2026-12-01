#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapCollectListRowWidgetContext; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
template <typename T> class IPPLCLPPPNI_1;

#define KFFLACFLEDE_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x14ACF6E0)
#define KFFLACFLEDE_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x14ACF730)
#define KFFLACFLEDE_GNHLALPHCBA_OFFSET UNITYSDK_OFFSET(0x14ACFF30)
#define KFFLACFLEDE_JOHCPAKIHHL_OFFSET UNITYSDK_OFFSET(0x14ACFB80)
#define KFFLACFLEDE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14ACEEB0)
#define KFFLACFLEDE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACF680)

inline static constexpr unsigned int KFFLACFLEDE_TypeDefinitionIndex = 83678;

class KFFLACFLEDE
{
public:
	::IPPLCLPPPNI_1<::System::Collections::Generic::IList_1<::MoleMole::UIUrbanMapCollectListRowWidgetContext*>*>* GIHCJPNNCDH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KFFLACFLEDE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KFFLACFLEDE_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::IList_1<::MoleMole::UIUrbanMapCollectListRowWidgetContext*>* FDHHAKKGFEH()
	{
		return ((::System::Collections::Generic::IList_1<::MoleMole::UIUrbanMapCollectListRowWidgetContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Void JOHCPAKIHHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE_JOHCPAKIHHL_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* GNHLALPHCBA()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE_GNHLALPHCBA_OFFSET))(this);
	}
};
