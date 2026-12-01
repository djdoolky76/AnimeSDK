#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define DBIAGIIAEGD_HBECJELOEKA_AMNHDKCFOKH_OFFSET UNITYSDK_OFFSET(0x16F76920)
#define DBIAGIIAEGD_HBECJELOEKA_GFCIBNHDGBB_OFFSET UNITYSDK_OFFSET(0x16F76C40)
#define DBIAGIIAEGD_HBECJELOEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x16F76910)

inline static constexpr unsigned int DBIAGIIAEGD_HBECJELOEKA_TypeDefinitionIndex = 43925;

class DBIAGIIAEGD_HBECJELOEKA : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FEJGHKDKIIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_HBECJELOEKA__CTOR_OFFSET))(this);
	}

	::System::Void AMNHDKCFOKH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_HBECJELOEKA_AMNHDKCFOKH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void GFCIBNHDGBB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_HBECJELOEKA_GFCIBNHDGBB_OFFSET))(this, OOFOCBNMLHG);
	}
};
