#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapRightListRowImageWidgetContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define HAPBACJFDAB_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x188A3FD0)
#define HAPBACJFDAB_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x188A3E20)
#define HAPBACJFDAB_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x188A3EB0)
#define HAPBACJFDAB_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x188A3F40)
#define HAPBACJFDAB_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x188A4060)
#define HAPBACJFDAB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x188A3AC0)
#define HAPBACJFDAB__CTOR_OFFSET UNITYSDK_OFFSET(0x188A3DD0)

inline static constexpr unsigned int HAPBACJFDAB_TypeDefinitionIndex = 72180;

class HAPBACJFDAB : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRightListRowImageWidgetContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPBACJFDAB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HAPBACJFDAB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPBACJFDAB_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapRightListRowImageWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightListRowImageWidgetContext*))((::PBYTE)hIl2Cpp + HAPBACJFDAB_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Int64 MJANKGPMLCA()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPBACJFDAB_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Boolean DHBEGCGNEJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPBACJFDAB_DHBEGCGNEJI_OFFSET))(this);
	}

	::Foundation::AssetPath PNHCFOHDKDE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPBACJFDAB_PNHCFOHDKDE_OFFSET))(this);
	}
};
