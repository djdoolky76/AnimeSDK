#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEDEOCNMEPN_COOONFAMHNM;

#define GEDEOCNMEPN_BKFNHLGKDOH_KHNAPLOINIG_OFFSET UNITYSDK_OFFSET(0x13B84A20)
#define GEDEOCNMEPN_BKFNHLGKDOH__CTOR_OFFSET UNITYSDK_OFFSET(0x13B84A10)

inline static constexpr unsigned int GEDEOCNMEPN_BKFNHLGKDOH_TypeDefinitionIndex = 54389;

class GEDEOCNMEPN_BKFNHLGKDOH : public ::System::Object
{
public:
	::GEDEOCNMEPN_COOONFAMHNM* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDEOCNMEPN_BKFNHLGKDOH__CTOR_OFFSET))(this);
	}

	::System::Void KHNAPLOINIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDEOCNMEPN_BKFNHLGKDOH_KHNAPLOINIG_OFFSET))(this);
	}
};
