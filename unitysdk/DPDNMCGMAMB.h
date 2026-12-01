#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapRightListRowHintContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define DPDNMCGMAMB_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x1463D660)
#define DPDNMCGMAMB_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x1463D5C0)
#define DPDNMCGMAMB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1463D420)
#define DPDNMCGMAMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1463D570)

inline static constexpr unsigned int DPDNMCGMAMB_TypeDefinitionIndex = 50497;

class DPDNMCGMAMB : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRightListRowHintContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDNMCGMAMB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DPDNMCGMAMB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapRightListRowHintContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightListRowHintContext*))((::PBYTE)hIl2Cpp + DPDNMCGMAMB_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPDNMCGMAMB_FDHHAKKGFEH_OFFSET))(this);
	}
};
