#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BMKLKNAGKNM_NLGPCBCGNCM_MFLELFELNEG_OFFSET UNITYSDK_OFFSET(0x126C0650)
#define BMKLKNAGKNM_NLGPCBCGNCM__CTOR_OFFSET UNITYSDK_OFFSET(0x126BA400)

inline static constexpr unsigned int BMKLKNAGKNM_NLGPCBCGNCM_TypeDefinitionIndex = 51203;

class BMKLKNAGKNM_NLGPCBCGNCM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NLGPCBCGNCM__CTOR_OFFSET))(this);
	}

	::System::Void MFLELFELNEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_NLGPCBCGNCM_MFLELFELNEG_OFFSET))(this);
	}
};
