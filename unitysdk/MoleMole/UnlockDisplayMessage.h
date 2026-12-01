#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class DKPKGMHFIMJ;

#define MOLEMOLE_UNLOCKDISPLAYMESSAGE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x193A9170)
#define MOLEMOLE_UNLOCKDISPLAYMESSAGE_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x193A91B0)
#define MOLEMOLE_UNLOCKDISPLAYMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x193A9180)

namespace MoleMole
{
	inline static constexpr unsigned int UnlockDisplayMessage_TypeDefinitionIndex = 51011;

	class UnlockDisplayMessage : public ::MoleMole::DisplayMessageBase
	{
	public:
		::DKPKGMHFIMJ* unlockConfig; // 0x28

		::System::Void _ctor(::DKPKGMHFIMJ* unlockConfig)
		{
			return ((::System::Void(*)(::PVOID, ::DKPKGMHFIMJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UNLOCKDISPLAYMESSAGE__CTOR_OFFSET))(this, unlockConfig);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UNLOCKDISPLAYMESSAGE_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UNLOCKDISPLAYMESSAGE_ONPROCESS_OFFSET))(this);
		}
	};
}
