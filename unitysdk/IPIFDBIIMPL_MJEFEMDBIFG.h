#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDLFHODMLGA.h"
#include "unitysdk/System/Object.h"

class IPIFDBIIMPL_BNOECJDCLMO;

#define IPIFDBIIMPL_MJEFEMDBIFG_ELJNPOMOCNE_OFFSET UNITYSDK_OFFSET(0x18EEB5E0)
#define IPIFDBIIMPL_MJEFEMDBIFG__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEB5D0)

inline static constexpr unsigned int IPIFDBIIMPL_MJEFEMDBIFG_TypeDefinitionIndex = 96154;

class IPIFDBIIMPL_MJEFEMDBIFG : public ::System::Object
{
public:
	::IPIFDBIIMPL_BNOECJDCLMO* JOKIHLJDNPP; // 0x10
	::PDLFHODMLGA ICOKCFEJOCN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_MJEFEMDBIFG__CTOR_OFFSET))(this);
	}

	::System::Void ELJNPOMOCNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_MJEFEMDBIFG_ELJNPOMOCNE_OFFSET))(this);
	}
};
