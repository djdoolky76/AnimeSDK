#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EMHLHOGOCOO_IEICLAHLCLC_JDADDNOLEAP_OFFSET UNITYSDK_OFFSET(0x1BAD3570)
#define EMHLHOGOCOO_IEICLAHLCLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD3560)

inline static constexpr unsigned int EMHLHOGOCOO_IEICLAHLCLC_TypeDefinitionIndex = 52681;

class EMHLHOGOCOO_IEICLAHLCLC : public ::System::Object
{
public:
	::System::Action* JAPNMEBGOGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_IEICLAHLCLC__CTOR_OFFSET))(this);
	}

	::System::Void JDADDNOLEAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_IEICLAHLCLC_JDADDNOLEAP_OFFSET))(this);
	}
};
