#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define DBIAGIIAEGD_ALDFPOGCGNL_IEEFNMHCKKJ_OFFSET UNITYSDK_OFFSET(0x142E3E70)
#define DBIAGIIAEGD_ALDFPOGCGNL_KPMBAILCCPD_OFFSET UNITYSDK_OFFSET(0x142E3EC0)
#define DBIAGIIAEGD_ALDFPOGCGNL__CTOR_OFFSET UNITYSDK_OFFSET(0x142E3E60)

inline static constexpr unsigned int DBIAGIIAEGD_ALDFPOGCGNL_TypeDefinitionIndex = 43928;

class DBIAGIIAEGD_ALDFPOGCGNL : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* NKNMOOEOGIA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_ALDFPOGCGNL__CTOR_OFFSET))(this);
	}

	::System::Void IEEFNMHCKKJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_ALDFPOGCGNL_IEEFNMHCKKJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KPMBAILCCPD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_ALDFPOGCGNL_KPMBAILCCPD_OFFSET))(this, OOFOCBNMLHG);
	}
};
