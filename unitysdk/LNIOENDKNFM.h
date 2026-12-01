#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LNIOENDKNFM__CTOR_OFFSET UNITYSDK_OFFSET(0x20FF44F0)

inline static constexpr unsigned int LNIOENDKNFM_TypeDefinitionIndex = 29776;

class LNIOENDKNFM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIOENDKNFM__CTOR_OFFSET))(this);
	}
};
