#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapRightListRowProgressWidgetContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define ANFNOFGOHPD_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x13837440)
#define ANFNOFGOHPD_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x138374D0)
#define ANFNOFGOHPD_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x138373B0)
#define ANFNOFGOHPD_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x138372B0)
#define ANFNOFGOHPD_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x13837560)
#define ANFNOFGOHPD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13836F60)
#define ANFNOFGOHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x13837260)

inline static constexpr unsigned int ANFNOFGOHPD_TypeDefinitionIndex = 86723;

class ANFNOFGOHPD : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRightListRowProgressWidgetContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFNOFGOHPD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + ANFNOFGOHPD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Single MJANKGPMLCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFNOFGOHPD_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapRightListRowProgressWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightListRowProgressWidgetContext*))((::PBYTE)hIl2Cpp + ANFNOFGOHPD_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFNOFGOHPD_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFNOFGOHPD_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFNOFGOHPD_PNHCFOHDKDE_OFFSET))(this);
	}
};
