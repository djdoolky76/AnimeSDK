#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCIFACDLEGB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PGDCEPOGNID_EEEAJAFJJEB_LKHGFGKGKND_OFFSET UNITYSDK_OFFSET(0x1CACBDD0)
#define PGDCEPOGNID_EEEAJAFJJEB_OJHDGOGACCB_OFFSET UNITYSDK_OFFSET(0x1CACBDF0)
#define PGDCEPOGNID_EEEAJAFJJEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACBDC0)

inline static constexpr unsigned int PGDCEPOGNID_EEEAJAFJJEB_TypeDefinitionIndex = 46822;

class PGDCEPOGNID_EEEAJAFJJEB : public ::System::Object
{
public:
	::System::Action_1<::HCIFACDLEGB*>* DKNPACKFMGM; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18
	::System::Action_1<::HCIFACDLEGB*>* GDOGEABLGGD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_EEEAJAFJJEB__CTOR_OFFSET))(this);
	}

	::System::Void LKHGFGKGKND(::HCIFACDLEGB* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::HCIFACDLEGB*))((::PBYTE)hIl2Cpp + PGDCEPOGNID_EEEAJAFJJEB_LKHGFGKGKND_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OJHDGOGACCB(::HCIFACDLEGB* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::HCIFACDLEGB*))((::PBYTE)hIl2Cpp + PGDCEPOGNID_EEEAJAFJJEB_OJHDGOGACCB_OFFSET))(this, OOFOCBNMLHG);
	}
};
