#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGalgamePageController; }

#define KDLDIHLGFNP_PPEGCHHGGMF_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x15B47520)
#define KDLDIHLGFNP_PPEGCHHGGMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B47510)

inline static constexpr unsigned int KDLDIHLGFNP_PPEGCHHGGMF_TypeDefinitionIndex = 42535;

class KDLDIHLGFNP_PPEGCHHGGMF : public ::System::Object
{
public:
	::MoleMole::UIGalgamePageController* HGPEFJJCKLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDLDIHLGFNP_PPEGCHHGGMF__CTOR_OFFSET))(this);
	}

	::System::Void HMNDDJNDAKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDLDIHLGFNP_PPEGCHHGGMF_HMNDDJNDAKL_OFFSET))(this);
	}
};
