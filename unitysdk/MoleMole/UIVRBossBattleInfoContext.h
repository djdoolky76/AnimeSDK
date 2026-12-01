#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOMHDKJEPDB.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IPEFKBMJPCD;

#define MOLEMOLE_UIVRBOSSBATTLEINFOCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x171C5B60)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossBattleInfoContext_TypeDefinitionIndex = 39192;

	class UIVRBossBattleInfoContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IPEFKBMJPCD* questTemplate; // 0x28
		::FOMHDKJEPDB JumpData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEINFOCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
