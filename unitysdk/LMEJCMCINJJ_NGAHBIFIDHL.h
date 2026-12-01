#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGLBDFPPMLF;
namespace MoleMole { class UIHollowTvSelect3DModelController; }
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define LMEJCMCINJJ_NGAHBIFIDHL_FPMCMLCECCI_OFFSET UNITYSDK_OFFSET(0x11D55930)
#define LMEJCMCINJJ_NGAHBIFIDHL_SPAWN_OFFSET UNITYSDK_OFFSET(0x11D55870)
#define LMEJCMCINJJ_NGAHBIFIDHL__CTOR_OFFSET UNITYSDK_OFFSET(0x11D55860)

inline static constexpr unsigned int LMEJCMCINJJ_NGAHBIFIDHL_TypeDefinitionIndex = 95100;

class LMEJCMCINJJ_NGAHBIFIDHL : public ::System::Object
{
public:
	::MoleMole::UIWindowController* ELDIKJIFOLI; // 0x10
	::UnityEngine::Transform* EHCOJGIAENL; // 0x18

	::System::Void _ctor(::MoleMole::UIWindowController* LHLAOKLEMLG, ::UnityEngine::Transform* OBJPCPCLKPO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_NGAHBIFIDHL__CTOR_OFFSET))(this, LHLAOKLEMLG, OBJPCPCLKPO);
	}

	::LGLBDFPPMLF* Spawn()
	{
		return ((::LGLBDFPPMLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_NGAHBIFIDHL_SPAWN_OFFSET))(this);
	}

	::MoleMole::UIHollowTvSelect3DModelController* FPMCMLCECCI()
	{
		return ((::MoleMole::UIHollowTvSelect3DModelController*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_NGAHBIFIDHL_FPMCMLCECCI_OFFSET))(this);
	}
};
