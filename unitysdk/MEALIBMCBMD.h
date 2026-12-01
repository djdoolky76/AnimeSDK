#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLICMCBJOAC.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIInputFieldEx; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEALIBMCBMD_ABAIAKMKAHN_OFFSET UNITYSDK_OFFSET(0x159A9750)
#define MEALIBMCBMD_DKFKNACDPBP_OFFSET UNITYSDK_OFFSET(0x159A99F0)
#define MEALIBMCBMD_EDEHLBMOCCO_OFFSET UNITYSDK_OFFSET(0x159AA490)
#define MEALIBMCBMD_JJMNGLHPHJD_OFFSET UNITYSDK_OFFSET(0x159A9570)
#define MEALIBMCBMD_JLIONCFIDHO_OFFSET UNITYSDK_OFFSET(0x159A9650)
#define MEALIBMCBMD_KAKCLCDCMNB_OFFSET UNITYSDK_OFFSET(0x159AA3F0)
#define MEALIBMCBMD_NJAGBKIJJIM_OFFSET UNITYSDK_OFFSET(0x159A9EE0)
#define MEALIBMCBMD_NPAGHJGKCPL_OFFSET UNITYSDK_OFFSET(0x159A9500)
#define MEALIBMCBMD_OMECEKBMFNG_OFFSET UNITYSDK_OFFSET(0x159A98A0)
#define MEALIBMCBMD_ONJPHMEEKIE_OFFSET UNITYSDK_OFFSET(0x159A9A00)
#define MEALIBMCBMD_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x159A9A50)
#define MEALIBMCBMD__CTOR_OFFSET UNITYSDK_OFFSET(0x159A89D0)

inline static constexpr unsigned int MEALIBMCBMD_TypeDefinitionIndex = 88914;

class MEALIBMCBMD : public ::System::Object
{
public:
	::MoleMole::MonoGamepadSelectable* FKMKHHGEKCE; // 0x10
	::System::Action* PLJIBHAGAHE; // 0x18
	::System::Action* FHKCPJGNLLJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::MoleMole::InputLogicEventType, ::System::Action*>* LEHKOJKOPHE; // 0x28
	::System::Action* EFFJPLKINKI; // 0x30
	::System::Action* FBDOKMMMJNI; // 0x38
	::MoleMole::MonoGamepadModule* BPPIBHPPKGI; // 0x40
	::MoleMole::UIInputFieldEx* PPGPPINMHDN; // 0x48
	::System::Action* PGMJFPBDFOD; // 0x50
	::System::Collections::Generic::Dictionary_2<::MoleMole::InputLogicEventType, ::System::Action*>* ACGJOFFDODF; // 0x58
	::MoleMole::InputLogicEventType AJILIHDAKAE; // 0x60
	::MoleMole::InputLogicEventType NKFPPGDMDNP; // 0x64
	::FLICMCBJOAC OBHMCMPABGN; // 0x68

	::System::Void _ctor(::MoleMole::UIInputFieldEx* DNDEDPBHDOD, ::MoleMole::MonoGamepadSelectable* PFFENGCPDCJ, ::MoleMole::MonoGamepadModule* MKBOPIHFOHG, ::MoleMole::InputLogicEventType JDPNMEEBNJM, ::MoleMole::InputLogicEventType PPAJJCMHLBD, ::System::Action* DMHGFLHLDIJ, ::System::Action* MIHOKPAEMKC, ::System::Action* AKBPJJNPPLE, ::System::Action* HHCEIDMBNCC, ::System::Action* ONMOAGAMKMG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInputFieldEx*, ::MoleMole::MonoGamepadSelectable*, ::MoleMole::MonoGamepadModule*, ::MoleMole::InputLogicEventType, ::MoleMole::InputLogicEventType, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MEALIBMCBMD__CTOR_OFFSET))(this, DNDEDPBHDOD, PFFENGCPDCJ, MKBOPIHFOHG, JDPNMEEBNJM, PPAJJCMHLBD, DMHGFLHLDIJ, MIHOKPAEMKC, AKBPJJNPPLE, HHCEIDMBNCC, ONMOAGAMKMG);
	}

	::System::Void JLIONCFIDHO(::FLICMCBJOAC HIJBEAKEBML)
	{
		return ((::System::Void(*)(::PVOID, ::FLICMCBJOAC))((::PBYTE)hIl2Cpp + MEALIBMCBMD_JLIONCFIDHO_OFFSET))(this, HIJBEAKEBML);
	}

	::System::Void JJMNGLHPHJD(::FLICMCBJOAC BAOFJNDGGCL, ::MoleMole::InputLogicEventType PGLFCCMIOBP, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::FLICMCBJOAC, ::MoleMole::InputLogicEventType, ::System::Action*))((::PBYTE)hIl2Cpp + MEALIBMCBMD_JJMNGLHPHJD_OFFSET))(this, BAOFJNDGGCL, PGLFCCMIOBP, EEGJLNBJNBI);
	}

	::System::Void ABAIAKMKAHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEALIBMCBMD_ABAIAKMKAHN_OFFSET))(this);
	}

	::System::Void OMECEKBMFNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEALIBMCBMD_OMECEKBMFNG_OFFSET))(this);
	}

	::FLICMCBJOAC DKFKNACDPBP()
	{
		return ((::FLICMCBJOAC(*)(::PVOID))((::PBYTE)hIl2Cpp + MEALIBMCBMD_DKFKNACDPBP_OFFSET))(this);
	}

	::System::Void NPAGHJGKCPL(::FLICMCBJOAC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FLICMCBJOAC))((::PBYTE)hIl2Cpp + MEALIBMCBMD_NPAGHJGKCPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ONJPHMEEKIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEALIBMCBMD_ONJPHMEEKIE_OFFSET))(this);
	}

	::System::Boolean PHPAFEBELHA(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MEALIBMCBMD_PHPAFEBELHA_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void NJAGBKIJJIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEALIBMCBMD_NJAGBKIJJIM_OFFSET))(this);
	}

	::System::Void KAKCLCDCMNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEALIBMCBMD_KAKCLCDCMNB_OFFSET))(this);
	}

	::System::Void EDEHLBMOCCO(::System::Boolean PGDBKGFBJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MEALIBMCBMD_EDEHLBMOCCO_OFFSET))(this, PGDBKGFBJKA);
	}
};
