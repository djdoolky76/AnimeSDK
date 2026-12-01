#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }

#define FCEFJELOCOP_HMLEJEPINEI_HKDDOEFKINE_OFFSET UNITYSDK_OFFSET(0x1BB046F0)
#define FCEFJELOCOP_HMLEJEPINEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB046E0)

inline static constexpr unsigned int FCEFJELOCOP_HMLEJEPINEI_TypeDefinitionIndex = 80414;

class FCEFJELOCOP_HMLEJEPINEI : public ::System::Object
{
public:
	::MoleMole::UIBaseController* IEODKEPBPLP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEFJELOCOP_HMLEJEPINEI__CTOR_OFFSET))(this);
	}

	::System::Void HKDDOEFKINE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEFJELOCOP_HMLEJEPINEI_HKDDOEFKINE_OFFSET))(this);
	}
};
