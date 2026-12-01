#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

#define ENIDGAPGBJO_INDGCFJMCCC_BBKGOOOOCPH_OFFSET UNITYSDK_OFFSET(0x16D5ACC0)
#define ENIDGAPGBJO_INDGCFJMCCC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5ACB0)

inline static constexpr unsigned int ENIDGAPGBJO_INDGCFJMCCC_TypeDefinitionIndex = 52304;

class ENIDGAPGBJO_INDGCFJMCCC : public ::System::Object
{
public:
	::MoleMole::EntityHandle AFIGEKDGGDN; // 0x10
	::System::Boolean OBIHDLCBKPI; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single CPEPAIMGIKF; // 0x24
	::System::Single KEEKICNMDCC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_INDGCFJMCCC__CTOR_OFFSET))(this);
	}

	::System::Boolean BBKGOOOOCPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_INDGCFJMCCC_BBKGOOOOCPH_OFFSET))(this);
	}
};
