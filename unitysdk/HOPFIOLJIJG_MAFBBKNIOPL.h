#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPFIOLJIJG;
namespace System { class Action; }

#define HOPFIOLJIJG_MAFBBKNIOPL_BKOALJLOLMP_OFFSET UNITYSDK_OFFSET(0x188DF140)
#define HOPFIOLJIJG_MAFBBKNIOPL__CTOR_OFFSET UNITYSDK_OFFSET(0x188DF130)

inline static constexpr unsigned int HOPFIOLJIJG_MAFBBKNIOPL_TypeDefinitionIndex = 79145;

class HOPFIOLJIJG_MAFBBKNIOPL : public ::System::Object
{
public:
	::HOPFIOLJIJG* FNBOEMNMCMG; // 0x10
	::System::Action* NOIPHDMDFFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPFIOLJIJG_MAFBBKNIOPL__CTOR_OFFSET))(this);
	}

	::System::Void BKOALJLOLMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPFIOLJIJG_MAFBBKNIOPL_BKOALJLOLMP_OFFSET))(this);
	}
};
