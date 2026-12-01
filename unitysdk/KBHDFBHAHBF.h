#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapRoleCardRowItemWidgetContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define KBHDFBHAHBF_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x15B3EEC0)
#define KBHDFBHAHBF_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x15B3ECD0)
#define KBHDFBHAHBF_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x15B3EE30)
#define KBHDFBHAHBF_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x15B3ED60)
#define KBHDFBHAHBF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15B3E9F0)
#define KBHDFBHAHBF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B3EC80)

inline static constexpr unsigned int KBHDFBHAHBF_TypeDefinitionIndex = 50869;

class KBHDFBHAHBF : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHDFBHAHBF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KBHDFBHAHBF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHDFBHAHBF_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHDFBHAHBF_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRoleCardRowItemWidgetContext*))((::PBYTE)hIl2Cpp + KBHDFBHAHBF_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean DHBEGCGNEJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHDFBHAHBF_DHBEGCGNEJI_OFFSET))(this);
	}
};
