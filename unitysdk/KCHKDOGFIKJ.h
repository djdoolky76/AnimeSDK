#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FCKGKAJAJGB.h"
#include "unitysdk/HHFANAPAEEF.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }
template <typename T1, typename T2> class HAGNFGOMEKJ_2;

#define KCHKDOGFIKJ_EOLHBMPHENA_OFFSET UNITYSDK_OFFSET(0x17E556F0)
#define KCHKDOGFIKJ_FDKECBDJMBE_OFFSET UNITYSDK_OFFSET(0x17E552E0)
#define KCHKDOGFIKJ_OFCDMENOIME_1_OFFSET UNITYSDK_OFFSET(0x17E55010)
#define KCHKDOGFIKJ_OFCDMENOIME_OFFSET UNITYSDK_OFFSET(0x17E54F40)
#define KCHKDOGFIKJ_PKELOKMHEDE_OFFSET UNITYSDK_OFFSET(0x17E558B0)

inline static constexpr unsigned int KCHKDOGFIKJ_TypeDefinitionIndex = 82943;

class KCHKDOGFIKJ : public ::System::Object
{
public:
	static ::HHFANAPAEEF OFCDMENOIME(::MoleMole::EntityHandle& BKPCDAMPGJF, ::System::Func_2<::MoleMole::EntityHandle, ::UnityEngine::Transform*>*& PENADKMHHOH)
	{
		return ((::HHFANAPAEEF(*)(::MoleMole::EntityHandle&, ::System::Func_2<::MoleMole::EntityHandle, ::UnityEngine::Transform*>*&))((::PBYTE)hIl2Cpp + KCHKDOGFIKJ_OFCDMENOIME_OFFSET))(BKPCDAMPGJF, PENADKMHHOH);
	}

	static ::HHFANAPAEEF OFCDMENOIME_1(::MoleMole::EntityHandle& BKPCDAMPGJF, ::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::HHFANAPAEEF(*)(::MoleMole::EntityHandle&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KCHKDOGFIKJ_OFCDMENOIME_1_OFFSET))(BKPCDAMPGJF, CBDMOGKMJNH);
	}

	static ::UnityEngine::Transform* FDKECBDJMBE(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::UnityEngine::Transform*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KCHKDOGFIKJ_FDKECBDJMBE_OFFSET))(BKPCDAMPGJF);
	}

	static ::HAGNFGOMEKJ_2<::HHFANAPAEEF, ::FCKGKAJAJGB>* EOLHBMPHENA(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::HAGNFGOMEKJ_2<::HHFANAPAEEF, ::FCKGKAJAJGB>*(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + KCHKDOGFIKJ_EOLHBMPHENA_OFFSET))(BKPCDAMPGJF);
	}

	static ::HHFANAPAEEF PKELOKMHEDE(::MoleMole::EntityHandle& BKPCDAMPGJF, ::System::Func_2<::MoleMole::EntityHandle, ::UnityEngine::Transform*>*& PENADKMHHOH)
	{
		return ((::HHFANAPAEEF(*)(::MoleMole::EntityHandle&, ::System::Func_2<::MoleMole::EntityHandle, ::UnityEngine::Transform*>*&))((::PBYTE)hIl2Cpp + KCHKDOGFIKJ_PKELOKMHEDE_OFFSET))(BKPCDAMPGJF, PENADKMHHOH);
	}
};
