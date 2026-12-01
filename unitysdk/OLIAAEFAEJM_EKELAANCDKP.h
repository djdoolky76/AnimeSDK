#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OLIAAEFAEJM_EKELAANCDKP_GALCADKHKMC_OFFSET UNITYSDK_OFFSET(0x19582C00)
#define OLIAAEFAEJM_EKELAANCDKP__CTOR_OFFSET UNITYSDK_OFFSET(0x19582BF0)

inline static constexpr unsigned int OLIAAEFAEJM_EKELAANCDKP_TypeDefinitionIndex = 71150;

class OLIAAEFAEJM_EKELAANCDKP : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_EKELAANCDKP__CTOR_OFFSET))(this);
	}

	::System::Void GALCADKHKMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_EKELAANCDKP_GALCADKHKMC_OFFSET))(this);
	}
};
