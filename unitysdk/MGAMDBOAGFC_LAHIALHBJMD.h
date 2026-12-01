#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC_POEFICAGCMI;

#define MGAMDBOAGFC_LAHIALHBJMD_CDNNHELMBIF_OFFSET UNITYSDK_OFFSET(0x148E3B60)
#define MGAMDBOAGFC_LAHIALHBJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x148E3B50)

inline static constexpr unsigned int MGAMDBOAGFC_LAHIALHBJMD_TypeDefinitionIndex = 60738;

class MGAMDBOAGFC_LAHIALHBJMD : public ::System::Object
{
public:
	::MGAMDBOAGFC_POEFICAGCMI* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_LAHIALHBJMD__CTOR_OFFSET))(this);
	}

	::System::Void CDNNHELMBIF(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_LAHIALHBJMD_CDNNHELMBIF_OFFSET))(this, ONFHHJELJBN);
	}
};
