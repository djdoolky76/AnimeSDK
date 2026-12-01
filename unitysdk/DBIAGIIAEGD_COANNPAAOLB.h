#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_COANNPAAOLB_DAAKNLHNGMH_OFFSET UNITYSDK_OFFSET(0x191EE6C0)
#define DBIAGIIAEGD_COANNPAAOLB_ILLEGJHMCIK_OFFSET UNITYSDK_OFFSET(0x191EE6D0)
#define DBIAGIIAEGD_COANNPAAOLB__CTOR_OFFSET UNITYSDK_OFFSET(0x191EE6B0)

inline static constexpr unsigned int DBIAGIIAEGD_COANNPAAOLB_TypeDefinitionIndex = 43932;

class DBIAGIIAEGD_COANNPAAOLB : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_COANNPAAOLB__CTOR_OFFSET))(this);
	}

	::System::Void DAAKNLHNGMH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_COANNPAAOLB_DAAKNLHNGMH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void ILLEGJHMCIK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_COANNPAAOLB_ILLEGJHMCIK_OFFSET))(this, OOFOCBNMLHG);
	}
};
