#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoRenderHandlerForAvatar_OMGMAALGAPD.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_MONORENDERHANDLERFORAVATAR_IPMJJMJKAJH__CTOR_OFFSET UNITYSDK_OFFSET(0x15314A80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoRenderHandlerForAvatar_IPMJJMJKAJH_TypeDefinitionIndex = 94366;

	class MonoRenderHandlerForAvatar_IPMJJMJKAJH : public ::System::Object
	{
	public:
		::System::Int32 DGAMMLIOJAD; // 0x10
		::MoleMole::MonoRenderHandlerForAvatar_OMGMAALGAPD EDLHIBBHHIK; // 0x14
		::System::UInt32 LJFMGADAKNG; // 0x18

		::System::Void _ctor(::MoleMole::MonoRenderHandlerForAvatar_OMGMAALGAPD EDLHIBBHHIK, ::System::UInt32 LJFMGADAKNG, ::System::Int32 DGAMMLIOJAD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoRenderHandlerForAvatar_OMGMAALGAPD, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORENDERHANDLERFORAVATAR_IPMJJMJKAJH__CTOR_OFFSET))(this, EDLHIBBHHIK, LJFMGADAKNG, DGAMMLIOJAD);
		}
	};
}
