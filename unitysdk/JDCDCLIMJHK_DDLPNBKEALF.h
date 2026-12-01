#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CLALCDOIDBN;
class JDCDCLIMJHK;
namespace System { class Action; }

#define JDCDCLIMJHK_DDLPNBKEALF_CJNAPKLNDJM_OFFSET UNITYSDK_OFFSET(0x1C910640)
#define JDCDCLIMJHK_DDLPNBKEALF_KCMEBPNPHOP_OFFSET UNITYSDK_OFFSET(0x1C9103C0)
#define JDCDCLIMJHK_DDLPNBKEALF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9103B0)

inline static constexpr unsigned int JDCDCLIMJHK_DDLPNBKEALF_TypeDefinitionIndex = 70553;

class JDCDCLIMJHK_DDLPNBKEALF : public ::System::Object
{
public:
	::JDCDCLIMJHK* FNBOEMNMCMG; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_DDLPNBKEALF__CTOR_OFFSET))(this);
	}

	::System::Void KCMEBPNPHOP(::CLALCDOIDBN* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CLALCDOIDBN*))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_DDLPNBKEALF_KCMEBPNPHOP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void CJNAPKLNDJM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JDCDCLIMJHK_DDLPNBKEALF_CJNAPKLNDJM_OFFSET))(this, OOFOCBNMLHG);
	}
};
