#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LLGOPOBHPHO_DJADGIALPFM_OFFSET UNITYSDK_OFFSET(0x131CB8B0)
#define LLGOPOBHPHO_FIGGKMBHKAF_OFFSET UNITYSDK_OFFSET(0x131CB900)
#define LLGOPOBHPHO_KNPEICNFKFN_OFFSET UNITYSDK_OFFSET(0x131CB8A0)
#define LLGOPOBHPHO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x131CB850)
#define LLGOPOBHPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x131CB840)

inline static constexpr unsigned int LLGOPOBHPHO_TypeDefinitionIndex = 96926;

class LLGOPOBHPHO : public ::System::Object
{
public:
	::System::Action* GHKNNKFHCEM; // 0x10

	::System::Void _ctor(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LLGOPOBHPHO__CTOR_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGOPOBHPHO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean KNPEICNFKFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGOPOBHPHO_KNPEICNFKFN_OFFSET))(this);
	}

	::System::Void DJADGIALPFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGOPOBHPHO_DJADGIALPFM_OFFSET))(this);
	}

	::System::Void FIGGKMBHKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGOPOBHPHO_FIGGKMBHKAF_OFFSET))(this);
	}
};
