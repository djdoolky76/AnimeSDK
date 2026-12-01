#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEPGLPEBAKG.h"
#include "unitysdk/System/Object.h"

class BIEMMMKIJGH;
namespace MoleMole { class UIBangkovBagPageController_Context; }

#define OGGLLJGMHPK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1489CAB0)
#define OGGLLJGMHPK_GELOKLAAJOH_OFFSET UNITYSDK_OFFSET(0x1489CA50)
#define OGGLLJGMHPK_OJJHMBDBBBF_OFFSET UNITYSDK_OFFSET(0x1489C930)

inline static constexpr unsigned int OGGLLJGMHPK_TypeDefinitionIndex = 79003;

class OGGLLJGMHPK : public ::System::Object
{
public:
	static ::PEPGLPEBAKG OJJHMBDBBBF()
	{
		return ((::PEPGLPEBAKG(*)())((::PBYTE)hIl2Cpp + OGGLLJGMHPK_OJJHMBDBBBF_OFFSET))();
	}

	static ::BIEMMMKIJGH* GELOKLAAJOH(::MoleMole::UIBangkovBagPageController_Context* JFOCNGJBBPF)
	{
		return ((::BIEMMMKIJGH*(*)(::MoleMole::UIBangkovBagPageController_Context*))((::PBYTE)hIl2Cpp + OGGLLJGMHPK_GELOKLAAJOH_OFFSET))(JFOCNGJBBPF);
	}

	static ::BIEMMMKIJGH* FCMCFAJKCED(::PEPGLPEBAKG PJHMAFEPHNM)
	{
		return ((::BIEMMMKIJGH*(*)(::PEPGLPEBAKG))((::PBYTE)hIl2Cpp + OGGLLJGMHPK_FCMCFAJKCED_OFFSET))(PJHMAFEPHNM);
	}
};
