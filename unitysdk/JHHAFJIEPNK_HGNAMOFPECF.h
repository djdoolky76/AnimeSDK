#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MGMBFOIDCPI.h"

class JHHAFJIEPNK;
class MonoUITableScrollV2;
class MonoUITableScrollV2_InitScrollViewData;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIMainCitySidebarItemContext; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define JHHAFJIEPNK_HGNAMOFPECF_ANPEFPMJMEP_OFFSET UNITYSDK_OFFSET(0x163C4CC0)
#define JHHAFJIEPNK_HGNAMOFPECF_AOKPPLMEABL_OFFSET UNITYSDK_OFFSET(0x163C3FB0)
#define JHHAFJIEPNK_HGNAMOFPECF_FDENCEGPHAH_OFFSET UNITYSDK_OFFSET(0x163C4240)
#define JHHAFJIEPNK_HGNAMOFPECF_GAGFBOJDBMH_OFFSET UNITYSDK_OFFSET(0x163C3CD0)
#define JHHAFJIEPNK_HGNAMOFPECF_HOGFGANIGOA_OFFSET UNITYSDK_OFFSET(0x163C4520)
#define JHHAFJIEPNK_HGNAMOFPECF_NCEMKOBMLGP_OFFSET UNITYSDK_OFFSET(0x163C44A0)
#define JHHAFJIEPNK_HGNAMOFPECF__CTOR_OFFSET UNITYSDK_OFFSET(0x163C3CC0)

inline static constexpr unsigned int JHHAFJIEPNK_HGNAMOFPECF_TypeDefinitionIndex = 51293;

class JHHAFJIEPNK_HGNAMOFPECF : public ::System::Object
{
public:
	::JHHAFJIEPNK* FNBOEMNMCMG; // 0x10
	::MonoUITableScrollV2* ADGBAKCKEPJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_HGNAMOFPECF__CTOR_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* GAGFBOJDBMH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_HGNAMOFPECF_GAGFBOJDBMH_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void AOKPPLMEABL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_HGNAMOFPECF_AOKPPLMEABL_OFFSET))(this);
	}

	::MGMBFOIDCPI FDENCEGPHAH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MGMBFOIDCPI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_HGNAMOFPECF_FDENCEGPHAH_OFFSET))(this, BIOCAHKFBAA);
	}

	::MonoUITableScrollV2_InitScrollViewData* NCEMKOBMLGP()
	{
		return ((::MonoUITableScrollV2_InitScrollViewData*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_HGNAMOFPECF_NCEMKOBMLGP_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIMainCitySidebarItemContext*>* HOGFGANIGOA()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIMainCitySidebarItemContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_HGNAMOFPECF_HOGFGANIGOA_OFFSET))(this);
	}

	::System::Collections::IEnumerable* ANPEFPMJMEP()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAFJIEPNK_HGNAMOFPECF_ANPEFPMJMEP_OFFSET))(this);
	}
};
