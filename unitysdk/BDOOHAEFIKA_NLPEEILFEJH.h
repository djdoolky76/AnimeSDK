#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDOOHAEFIKA;
namespace MoleMole { class UIInLevelPauseDialogPopWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BDOOHAEFIKA_NLPEEILFEJH_ANOJGLOGKIM_OFFSET UNITYSDK_OFFSET(0x1CEB12A0)
#define BDOOHAEFIKA_NLPEEILFEJH_BEMFAGBOBNF_OFFSET UNITYSDK_OFFSET(0x1CEB11C0)
#define BDOOHAEFIKA_NLPEEILFEJH_KPGDFCEAAFH_OFFSET UNITYSDK_OFFSET(0x1CEB14F0)
#define BDOOHAEFIKA_NLPEEILFEJH_NMGAFDJACFC_OFFSET UNITYSDK_OFFSET(0x1CEB1450)
#define BDOOHAEFIKA_NLPEEILFEJH_OHMEPLJBNKG_OFFSET UNITYSDK_OFFSET(0x1CEB1230)
#define BDOOHAEFIKA_NLPEEILFEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB11B0)

inline static constexpr unsigned int BDOOHAEFIKA_NLPEEILFEJH_TypeDefinitionIndex = 80539;

class BDOOHAEFIKA_NLPEEILFEJH : public ::System::Object
{
public:
	::MoleMole::UIInLevelPauseDialogPopWindowController* MIAEECADAKA; // 0x10
	::BDOOHAEFIKA* FNBOEMNMCMG; // 0x18
	::System::Func_1<::System::Boolean>* CCGLIINOLOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_NLPEEILFEJH__CTOR_OFFSET))(this);
	}

	::System::Boolean BEMFAGBOBNF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_NLPEEILFEJH_BEMFAGBOBNF_OFFSET))(this);
	}

	::System::Void OHMEPLJBNKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_NLPEEILFEJH_OHMEPLJBNKG_OFFSET))(this);
	}

	::System::Void NMGAFDJACFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_NLPEEILFEJH_NMGAFDJACFC_OFFSET))(this);
	}

	::System::Void KPGDFCEAAFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_NLPEEILFEJH_KPGDFCEAAFH_OFFSET))(this);
	}

	::System::Void ANOJGLOGKIM(::System::Action* ELENFPPOHNG, ::System::String* KJIIBBPFBAG, ::System::Func_1<::System::Boolean>* NFKPNLPCEHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::String*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_NLPEEILFEJH_ANOJGLOGKIM_OFFSET))(this, ELENFPPOHNG, KJIIBBPFBAG, NFKPNLPCEHH);
	}
};
