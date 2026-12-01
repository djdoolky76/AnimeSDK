#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/System/Numerics/Vector3.h"

#define GBCCNBIKDAI_BFLFENOLHEC_OFFSET UNITYSDK_OFFSET(0x20E96A40)
#define GBCCNBIKDAI_OCBOMIJGKHJ_OFFSET UNITYSDK_OFFSET(0x20E96AC0)

inline static constexpr unsigned int GBCCNBIKDAI_TypeDefinitionIndex = 30041;

class GBCCNBIKDAI : public ::System::Object
{
public:
	static ::System::Numerics::Vector3 BFLFENOLHEC(::PGPNJLGBBLH ACNCMHCLOMC)
	{
		return ((::System::Numerics::Vector3(*)(::PGPNJLGBBLH))((::PBYTE)hIl2Cpp + GBCCNBIKDAI_BFLFENOLHEC_OFFSET))(ACNCMHCLOMC);
	}

	static ::PGPNJLGBBLH OCBOMIJGKHJ(::System::Numerics::Vector3 OEIMILIEIHP)
	{
		return ((::PGPNJLGBBLH(*)(::System::Numerics::Vector3))((::PBYTE)hIl2Cpp + GBCCNBIKDAI_OCBOMIJGKHJ_OFFSET))(OEIMILIEIHP);
	}
};
