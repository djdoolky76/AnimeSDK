#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLACCIDDIFJ.h"
#include "unitysdk/System/ValueType.h"

class JMCDIGNKLBA;

#define NKOBCNEDLKP_JAHDBBHHKGF_OFFSET UNITYSDK_OFFSET(0x70F5B0)

inline static constexpr unsigned int NKOBCNEDLKP_TypeDefinitionIndex = 83688;

struct alignas(8) NKOBCNEDLKP
{
	::JMCDIGNKLBA* CEOEOLOAHHE; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18
	::BLACCIDDIFJ HCLOFKIGJFH; // 0x1C

	::System::Int32 JAHDBBHHKGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOBCNEDLKP_JAHDBBHHKGF_OFFSET))(this);
	}
};
