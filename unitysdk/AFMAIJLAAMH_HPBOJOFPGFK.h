#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMAIJLAAMH;
namespace System { class Action; }

#define AFMAIJLAAMH_HPBOJOFPGFK_OBPADLPMHFD_OFFSET UNITYSDK_OFFSET(0x146A44F0)
#define AFMAIJLAAMH_HPBOJOFPGFK__CTOR_OFFSET UNITYSDK_OFFSET(0x146A44E0)

inline static constexpr unsigned int AFMAIJLAAMH_HPBOJOFPGFK_TypeDefinitionIndex = 44839;

class AFMAIJLAAMH_HPBOJOFPGFK : public ::System::Object
{
public:
	::System::Action* CPPKICPFPBE; // 0x10
	::AFMAIJLAAMH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_HPBOJOFPGFK__CTOR_OFFSET))(this);
	}

	::System::Void OBPADLPMHFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIJLAAMH_HPBOJOFPGFK_OBPADLPMHFD_OFFSET))(this);
	}
};
