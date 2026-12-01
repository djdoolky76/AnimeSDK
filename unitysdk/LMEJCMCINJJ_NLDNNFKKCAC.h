#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGLBDFPPMLF;
namespace MoleMole { class UIHollowTvSelect3DModelController; }
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define LMEJCMCINJJ_NLDNNFKKCAC_JDBIBPGPKEA_OFFSET UNITYSDK_OFFSET(0x15D9BD40)
#define LMEJCMCINJJ_NLDNNFKKCAC_PKFKHJBDBKP_OFFSET UNITYSDK_OFFSET(0x15D9BC80)
#define LMEJCMCINJJ_NLDNNFKKCAC_SPAWN_OFFSET UNITYSDK_OFFSET(0x15D9BC30)
#define LMEJCMCINJJ_NLDNNFKKCAC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D9BC20)

inline static constexpr unsigned int LMEJCMCINJJ_NLDNNFKKCAC_TypeDefinitionIndex = 95099;

class LMEJCMCINJJ_NLDNNFKKCAC : public ::System::Object
{
public:
	::MoleMole::UIWindowController* ELDIKJIFOLI; // 0x10
	::UnityEngine::Transform* EHCOJGIAENL; // 0x18

	::System::Void _ctor(::MoleMole::UIWindowController* LHLAOKLEMLG, ::UnityEngine::Transform* OBJPCPCLKPO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_NLDNNFKKCAC__CTOR_OFFSET))(this, LHLAOKLEMLG, OBJPCPCLKPO);
	}

	::LGLBDFPPMLF* Spawn()
	{
		return ((::LGLBDFPPMLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_NLDNNFKKCAC_SPAWN_OFFSET))(this);
	}

	::MoleMole::UIHollowTvSelect3DModelController* JDBIBPGPKEA()
	{
		return ((::MoleMole::UIHollowTvSelect3DModelController*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_NLDNNFKKCAC_JDBIBPGPKEA_OFFSET))(this);
	}

	::LGLBDFPPMLF* PKFKHJBDBKP()
	{
		return ((::LGLBDFPPMLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_NLDNNFKKCAC_PKFKHJBDBKP_OFFSET))(this);
	}
};
