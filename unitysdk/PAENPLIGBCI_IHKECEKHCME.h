#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAENPLIGBCI_IHKECEKHCME_ODOLPFDBIGL_OFFSET UNITYSDK_OFFSET(0x1958C940)
#define PAENPLIGBCI_IHKECEKHCME__CTOR_OFFSET UNITYSDK_OFFSET(0x1958C930)

inline static constexpr unsigned int PAENPLIGBCI_IHKECEKHCME_TypeDefinitionIndex = 64720;

class PAENPLIGBCI_IHKECEKHCME : public ::System::Object
{
public:
	::System::Int32 PDOGKHCHPOL; // 0x10
	::System::Int32 MGGACDCCMKE; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENPLIGBCI_IHKECEKHCME__CTOR_OFFSET))(this);
	}

	::System::Void ODOLPFDBIGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENPLIGBCI_IHKECEKHCME_ODOLPFDBIGL_OFFSET))(this);
	}
};
