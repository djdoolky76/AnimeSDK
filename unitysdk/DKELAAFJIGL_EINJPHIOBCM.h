#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EBBHKPMNNDD.h"

class DKELAAFJIGL_OLOLPAKDGKF;

#define DKELAAFJIGL_EINJPHIOBCM_PLLAIDHPCEG_OFFSET UNITYSDK_OFFSET(0x1550BA40)
#define DKELAAFJIGL_EINJPHIOBCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1550BA30)

inline static constexpr unsigned int DKELAAFJIGL_EINJPHIOBCM_TypeDefinitionIndex = 67313;

class DKELAAFJIGL_EINJPHIOBCM : public ::System::Object
{
public:
	::DKELAAFJIGL_OLOLPAKDGKF* FKJKLFMLNDC; // 0x10
	::GILMMOMHFOJ DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_EINJPHIOBCM__CTOR_OFFSET))(this);
	}

	::System::Void PLLAIDHPCEG(::EBBHKPMNNDD FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::EBBHKPMNNDD))((::PBYTE)hIl2Cpp + DKELAAFJIGL_EINJPHIOBCM_PLLAIDHPCEG_OFFSET))(this, FNBDDGINFIM);
	}
};
