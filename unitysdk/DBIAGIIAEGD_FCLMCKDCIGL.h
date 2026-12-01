#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_FCLMCKDCIGL_ECKNBGFIFKM_OFFSET UNITYSDK_OFFSET(0x191EE710)
#define DBIAGIIAEGD_FCLMCKDCIGL_LGLCFLKDALF_OFFSET UNITYSDK_OFFSET(0x191EE6F0)
#define DBIAGIIAEGD_FCLMCKDCIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x191EE6E0)

inline static constexpr unsigned int DBIAGIIAEGD_FCLMCKDCIGL_TypeDefinitionIndex = 43914;

class DBIAGIIAEGD_FCLMCKDCIGL : public ::System::Object
{
public:
	::System::Action* IKKHIAOKHMP; // 0x10
	::System::Action* LJCFOLDAFFJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FCLMCKDCIGL__CTOR_OFFSET))(this);
	}

	::System::Void LGLCFLKDALF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FCLMCKDCIGL_LGLCFLKDALF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void ECKNBGFIFKM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FCLMCKDCIGL_ECKNBGFIFKM_OFFSET))(this, OOFOCBNMLHG);
	}
};
