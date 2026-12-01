#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DNINAGBJGHK_AEMGEPFIJII_MBGKPDNNMOB_OFFSET UNITYSDK_OFFSET(0x14432720)
#define DNINAGBJGHK_AEMGEPFIJII__CTOR_OFFSET UNITYSDK_OFFSET(0x14432710)

inline static constexpr unsigned int DNINAGBJGHK_AEMGEPFIJII_TypeDefinitionIndex = 55069;

class DNINAGBJGHK_AEMGEPFIJII : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_AEMGEPFIJII__CTOR_OFFSET))(this);
	}

	::System::Void MBGKPDNNMOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_AEMGEPFIJII_MBGKPDNNMOB_OFFSET))(this);
	}
};
