#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GOINFCFLKBE.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIMainCitySidebarItemContext; }
namespace MoleMole { class UIMainCitySidebarItemGatherContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
template <typename T> class IGGCHNBOLLA_1;
template <typename T> class PGMHFOFPNIN_1;

#define JHHAFJIEPNK_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x1C3C10A0)
#define JHHAFJIEPNK_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x1C3C0DA0)
#define JHHAFJIEPNK_JEDDHOPOKKE_OFFSET UNITYSDK_OFFSET(0x1C3C0DF0)
#define JHHAFJIEPNK_LDOBHLCKBFK_OFFSET UNITYSDK_OFFSET(0x1C3C1270)
#define JHHAFJIEPNK_NODHBOJMCBA_OFFSET UNITYSDK_OFFSET(0x1C3C1130)
#define JHHAFJIEPNK_ONSELECT_OFFSET UNITYSDK_OFFSET(0x1C3C0850)
#define JHHAFJIEPNK_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1C3C0270)
#define JHHAFJIEPNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C0D00)

inline static constexpr unsigned int JHHAFJIEPNK_TypeDefinitionIndex = 51292;

class JHHAFJIEPNK : public ::DPIOKDHLOJJ
{
public:
	::IGGCHNBOLLA_1<::MoleMole::UIMainCitySidebarItemContext*>* IELFOKIMCBH; // 0x50
	::PGMHFOFPNIN_1<::MoleMole::UIMainCitySidebarItemGatherContext*>* CKBOMHMGDEE; // 0x58
	::System::Collections::Generic::List_1<::MoleMole::UIMainCitySidebarItemContext*>* KMMLLIICNCM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void OnSelect(::MoleMole::UIMainCitySidebarItemContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainCitySidebarItemContext*))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_ONSELECT_OFFSET))(this, JFOCNGJBBPF);
	}

	::MoleMole::UIMainCitySidebarItemGatherContext* JBCIPGHCLLC()
	{
		return ((::MoleMole::UIMainCitySidebarItemGatherContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_JBCIPGHCLLC_OFFSET))(this);
	}

	::System::Int32 JEDDHOPOKKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_JEDDHOPOKKE_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIMainCitySidebarItemGatherContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainCitySidebarItemGatherContext*))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NODHBOJMCBA(::MoleMole::MonoGamepadModule* COAGNDNFCFN, ::System::Int32 BIOCAHKFBAA, ::UnityEngine::Transform* PNMMNDFPELC, ::GOINFCFLKBE FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_NODHBOJMCBA_OFFSET))(this, COAGNDNFCFN, BIOCAHKFBAA, PNMMNDFPELC, FEJGHKDKIIL);
	}

	::System::Boolean LDOBHLCKBFK(::MoleMole::MonoGamepadModule* COAGNDNFCFN, ::System::Int32& AJMDDBDLCOD)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32&))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_LDOBHLCKBFK_OFFSET))(this, COAGNDNFCFN, AJMDDBDLCOD);
	}
};
