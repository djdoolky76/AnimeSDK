#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_TUNNELPARTDISPLAYMESSAGEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x17D78BE0)

namespace MoleMole
{
	inline static constexpr unsigned int TunnelPartDisplayMessageBase_TypeDefinitionIndex = 50745;

	class TunnelPartDisplayMessageBase : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Void _ctor(::GCKKPEHFDNL matchPage)
		{
			return ((::System::Void(*)(::PVOID, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_TUNNELPARTDISPLAYMESSAGEBASE__CTOR_OFFSET))(this, matchPage);
		}
	};
}
