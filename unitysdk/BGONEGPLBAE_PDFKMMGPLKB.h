#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBCCIEHFOKI.h"
#include "unitysdk/System/Object.h"

class MFIEFFOLOKG;

#define BGONEGPLBAE_PDFKMMGPLKB_AAACANNKKNA_OFFSET UNITYSDK_OFFSET(0x17796EA0)
#define BGONEGPLBAE_PDFKMMGPLKB__CTOR_OFFSET UNITYSDK_OFFSET(0x17796E90)

inline static constexpr unsigned int BGONEGPLBAE_PDFKMMGPLKB_TypeDefinitionIndex = 41453;

class BGONEGPLBAE_PDFKMMGPLKB : public ::System::Object
{
public:
	::CBCCIEHFOKI HHOGILCLBEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONEGPLBAE_PDFKMMGPLKB__CTOR_OFFSET))(this);
	}

	::System::Boolean AAACANNKKNA(::MFIEFFOLOKG* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MFIEFFOLOKG*))((::PBYTE)hIl2Cpp + BGONEGPLBAE_PDFKMMGPLKB_AAACANNKKNA_OFFSET))(this, GOPGFMPGLAA);
	}
};
