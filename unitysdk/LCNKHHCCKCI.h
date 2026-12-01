#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIMainCitySidebarItemGatherContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define LCNKHHCCKCI_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x165311E0)
#define LCNKHHCCKCI_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x16531420)
#define LCNKHHCCKCI_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x16531390)
#define LCNKHHCCKCI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x16530F90)
#define LCNKHHCCKCI__CTOR_OFFSET UNITYSDK_OFFSET(0x16531190)

inline static constexpr unsigned int LCNKHHCCKCI_TypeDefinitionIndex = 84231;

class LCNKHHCCKCI : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIMainCitySidebarItemGatherContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNKHHCCKCI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LCNKHHCCKCI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNKHHCCKCI_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNKHHCCKCI_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIMainCitySidebarItemGatherContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainCitySidebarItemGatherContext*))((::PBYTE)hIl2Cpp + LCNKHHCCKCI_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
