#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NKDDDIGEHDG.h"

class FLHLBDLCJKP;

#define MOLEMOLE_GENERALHEADROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1343C7B0)

namespace MoleMole
{
	inline static constexpr unsigned int GeneralHeadRowContext_TypeDefinitionIndex = 94496;

	class GeneralHeadRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FLHLBDLCJKP* InfoData; // 0x28
		::NKDDDIGEHDG generalHeadRowState; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GENERALHEADROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
