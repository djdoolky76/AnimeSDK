#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADGHLBCPGDH;
class MAKPIILJADI;

#define CCPHBLCKBFE_GFFCBHNMDDB_HBDNJKCBAOF_OFFSET UNITYSDK_OFFSET(0x1D691A30)
#define CCPHBLCKBFE_GFFCBHNMDDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D691A20)

inline static constexpr unsigned int CCPHBLCKBFE_GFFCBHNMDDB_TypeDefinitionIndex = 54082;

class CCPHBLCKBFE_GFFCBHNMDDB : public ::System::Object
{
public:
	::MAKPIILJADI* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPHBLCKBFE_GFFCBHNMDDB__CTOR_OFFSET))(this);
	}

	::System::Boolean HBDNJKCBAOF(::ADGHLBCPGDH* HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::ADGHLBCPGDH*))((::PBYTE)hIl2Cpp + CCPHBLCKBFE_GFFCBHNMDDB_HBDNJKCBAOF_OFFSET))(this, HNKPIJBBEMN);
	}
};
