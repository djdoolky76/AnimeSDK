#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_ONPLAYERACCESSORYCHANGEMSG_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x13D39050)
#define MOLEMOLE_ONPLAYERACCESSORYCHANGEMSG__CTOR_OFFSET UNITYSDK_OFFSET(0x13D39010)

namespace MoleMole
{
	inline static constexpr unsigned int OnPlayerAccessoryChangeMsg_TypeDefinitionIndex = 82168;

	class OnPlayerAccessoryChangeMsg : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Void _ctor(::GCKKPEHFDNL showPage)
		{
			return ((::System::Void(*)(::PVOID, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_ONPLAYERACCESSORYCHANGEMSG__CTOR_OFFSET))(this, showPage);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ONPLAYERACCESSORYCHANGEMSG_ONPROCESS_OFFSET))(this);
		}
	};
}
