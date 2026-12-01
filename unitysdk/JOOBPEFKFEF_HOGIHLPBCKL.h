#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOOBPEFKFEF;
namespace System { class Action; }

#define JOOBPEFKFEF_HOGIHLPBCKL_GJODFOAFNKP_OFFSET UNITYSDK_OFFSET(0x14AA96D0)
#define JOOBPEFKFEF_HOGIHLPBCKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA96C0)

inline static constexpr unsigned int JOOBPEFKFEF_HOGIHLPBCKL_TypeDefinitionIndex = 63462;

class JOOBPEFKFEF_HOGIHLPBCKL : public ::System::Object
{
public:
	::System::Action* EEGJLNBJNBI; // 0x10
	::JOOBPEFKFEF* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_HOGIHLPBCKL__CTOR_OFFSET))(this);
	}

	::System::Void GJODFOAFNKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_HOGIHLPBCKL_GJODFOAFNKP_OFFSET))(this);
	}
};
