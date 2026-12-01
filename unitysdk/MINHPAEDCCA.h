#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapRoleCarRowWidgetContext; }
namespace MoleMole { class UIUrbanMapRoleCardRowItemWidgetContext; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class IGGCHNBOLLA_1;
template <typename T> class PGMHFOFPNIN_1;

#define MINHPAEDCCA_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x142694E0)
#define MINHPAEDCCA_GOPLAGMLAMB_OFFSET UNITYSDK_OFFSET(0x142695C0)
#define MINHPAEDCCA_HLLOAEEKHMK_OFFSET UNITYSDK_OFFSET(0x14269570)
#define MINHPAEDCCA_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14269280)
#define MINHPAEDCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x14269440)

inline static constexpr unsigned int MINHPAEDCCA_TypeDefinitionIndex = 86102;

class MINHPAEDCCA : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRoleCarRowWidgetContext*>* CKBOMHMGDEE; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*>* KJHNIEGGKDI; // 0x58
	::IGGCHNBOLLA_1<::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*>* LEHKOKNFJOO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINHPAEDCCA__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + MINHPAEDCCA_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapRoleCarRowWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRoleCarRowWidgetContext*))((::PBYTE)hIl2Cpp + MINHPAEDCCA_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*>* HLLOAEEKHMK()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MINHPAEDCCA_HLLOAEEKHMK_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*>* GOPLAGMLAMB()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MINHPAEDCCA_GOPLAGMLAMB_OFFSET))(this);
	}
};
