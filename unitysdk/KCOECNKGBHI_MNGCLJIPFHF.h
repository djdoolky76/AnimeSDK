#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KCOECNKGBHI_MNGCLJIPFHF_HADAOBOMLDI_OFFSET UNITYSDK_OFFSET(0x1C402330)
#define KCOECNKGBHI_MNGCLJIPFHF_IKGBEGLPAMH_OFFSET UNITYSDK_OFFSET(0x1C402340)
#define KCOECNKGBHI_MNGCLJIPFHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C402320)

inline static constexpr unsigned int KCOECNKGBHI_MNGCLJIPFHF_TypeDefinitionIndex = 79428;

class KCOECNKGBHI_MNGCLJIPFHF : public ::System::Object
{
public:
	::System::Boolean GDNNCNNHOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MNGCLJIPFHF__CTOR_OFFSET))(this);
	}

	::System::Boolean HADAOBOMLDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MNGCLJIPFHF_HADAOBOMLDI_OFFSET))(this);
	}

	::System::Void IKGBEGLPAMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MNGCLJIPFHF_IKGBEGLPAMH_OFFSET))(this);
	}
};
