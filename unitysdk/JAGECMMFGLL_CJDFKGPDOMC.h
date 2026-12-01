#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJHAIHGOPNH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class CAJPOMFEFDH;
class JAGECMMFGLL;
class KPKOHBLGLEO;
class NGGDPCBGEGH;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define JAGECMMFGLL_CJDFKGPDOMC_AGEOACBMJIF_OFFSET UNITYSDK_OFFSET(0x1561E800)
#define JAGECMMFGLL_CJDFKGPDOMC_CFEIMFCNKDB_OFFSET UNITYSDK_OFFSET(0x1561EAF0)
#define JAGECMMFGLL_CJDFKGPDOMC_CIALJPJAOBB_OFFSET UNITYSDK_OFFSET(0x1561ED60)
#define JAGECMMFGLL_CJDFKGPDOMC_EEFDACJDJLB_OFFSET UNITYSDK_OFFSET(0x1561E880)
#define JAGECMMFGLL_CJDFKGPDOMC_IDDJHFFPHLL_OFFSET UNITYSDK_OFFSET(0x1561E870)
#define JAGECMMFGLL_CJDFKGPDOMC_MBBENJBJKOB_OFFSET UNITYSDK_OFFSET(0x1561E940)
#define JAGECMMFGLL_CJDFKGPDOMC_NOGPIADEAJD_OFFSET UNITYSDK_OFFSET(0x1561EB80)
#define JAGECMMFGLL_CJDFKGPDOMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1561E7F0)

inline static constexpr unsigned int JAGECMMFGLL_CJDFKGPDOMC_TypeDefinitionIndex = 45317;

class JAGECMMFGLL_CJDFKGPDOMC : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* BBECELMJMIA; // 0x10
	::AJHAIHGOPNH KDCENGCECGG; // 0x18
	::System::Action* GDNNCNNHOIB; // 0x30
	::System::String* OCJKJCLDNII; // 0x38
	::NGGDPCBGEGH* DFAEJKIBHIJ; // 0x40
	::System::Func_1<::System::Boolean>* NBNFGKGPJID; // 0x48
	::CAJPOMFEFDH* NBODNMKANNN; // 0x50
	::System::Action_1<::AJHAIHGOPNH>* NDHIOAMFAFK; // 0x58
	::JAGECMMFGLL* FNBOEMNMCMG; // 0x60
	::System::Action* ACODFGONEJA; // 0x68
	::KPKOHBLGLEO* BEEEACOJOIN; // 0x70
	::System::Int32 NNMAHHHEGNE; // 0x78
	::System::Boolean IELOGFDHGBM; // 0x7C
	::System::Boolean OCEEMIADDKH; // 0x7D
	::System::Boolean JEIHEJCADGP; // 0x7E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask AGEOACBMJIF(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC_AGEOACBMJIF_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Boolean IDDJHFFPHLL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC_IDDJHFFPHLL_OFFSET))(this);
	}

	::System::Void EEFDACJDJLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC_EEFDACJDJLB_OFFSET))(this);
	}

	::System::Void MBBENJBJKOB(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC_MBBENJBJKOB_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void CFEIMFCNKDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC_CFEIMFCNKDB_OFFSET))(this);
	}

	::System::Void NOGPIADEAJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC_NOGPIADEAJD_OFFSET))(this);
	}

	::System::Void CIALJPJAOBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_CJDFKGPDOMC_CIALJPJAOBB_OFFSET))(this);
	}
};
