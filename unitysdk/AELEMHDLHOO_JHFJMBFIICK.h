#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AELEMHDLHOO_JGINMECHBJP;

#define AELEMHDLHOO_JHFJMBFIICK_ELDKHCHCGCO_OFFSET UNITYSDK_OFFSET(0x14C37170)
#define AELEMHDLHOO_JHFJMBFIICK_FNMLOHAJDFO_OFFSET UNITYSDK_OFFSET(0x14C370E0)
#define AELEMHDLHOO_JHFJMBFIICK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C370D0)

inline static constexpr unsigned int AELEMHDLHOO_JHFJMBFIICK_TypeDefinitionIndex = 54043;

class AELEMHDLHOO_JHFJMBFIICK : public ::System::Object
{
public:
	::AELEMHDLHOO_JGINMECHBJP* FKJKLFMLNDC; // 0x10
	::System::Boolean KCMLDEHEGFB; // 0x18
	::System::Boolean JBLNPLKEFFD; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_JHFJMBFIICK__CTOR_OFFSET))(this);
	}

	::System::Void FNMLOHAJDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_JHFJMBFIICK_FNMLOHAJDFO_OFFSET))(this);
	}

	::System::Void ELDKHCHCGCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_JHFJMBFIICK_ELDKHCHCGCO_OFFSET))(this);
	}
};
