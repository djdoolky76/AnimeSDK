#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define NGEBPINLBMA_LFFHKPODMCO_BBKGOOOOCPH_OFFSET UNITYSDK_OFFSET(0x14FEC730)
#define NGEBPINLBMA_LFFHKPODMCO__CTOR_OFFSET UNITYSDK_OFFSET(0x14FEC720)

inline static constexpr unsigned int NGEBPINLBMA_LFFHKPODMCO_TypeDefinitionIndex = 67094;

class NGEBPINLBMA_LFFHKPODMCO : public ::System::Object
{
public:
	::MoleMole::EntityHandle AFIGEKDGGDN; // 0x10
	::System::Single CPEPAIMGIKF; // 0x20
	::System::Single KEEKICNMDCC; // 0x24
	::System::Boolean OBIHDLCBKPI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LFFHKPODMCO__CTOR_OFFSET))(this);
	}

	::System::Boolean BBKGOOOOCPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LFFHKPODMCO_BBKGOOOOCPH_OFFSET))(this);
	}
};
