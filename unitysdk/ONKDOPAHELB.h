#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ODAHDBFABJN;

#define ONKDOPAHELB_EKMPKDEPIDA_OFFSET UNITYSDK_OFFSET(0x19282860)
#define ONKDOPAHELB_EOCGEBNJHIN_OFFSET UNITYSDK_OFFSET(0x19282780)
#define ONKDOPAHELB_FIGNFEENIPG_OFFSET UNITYSDK_OFFSET(0x19282680)
#define ONKDOPAHELB_FLIHDKLIDPE_OFFSET UNITYSDK_OFFSET(0x19282470)
#define ONKDOPAHELB_MBEKBAONFFA_OFFSET UNITYSDK_OFFSET(0x19282580)

inline static constexpr unsigned int ONKDOPAHELB_TypeDefinitionIndex = 49519;

class ONKDOPAHELB : public ::System::Object
{
public:
	static ::System::Boolean FLIHDKLIDPE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ONKDOPAHELB_FLIHDKLIDPE_OFFSET))();
	}

	static ::System::Boolean MBEKBAONFFA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ONKDOPAHELB_MBEKBAONFFA_OFFSET))();
	}

	static ::System::Boolean FIGNFEENIPG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ONKDOPAHELB_FIGNFEENIPG_OFFSET))();
	}

	static ::System::Boolean EOCGEBNJHIN(::ODAHDBFABJN* JAJDJOIBPFL)
	{
		return ((::System::Boolean(*)(::ODAHDBFABJN*))((::PBYTE)hIl2Cpp + ONKDOPAHELB_EOCGEBNJHIN_OFFSET))(JAJDJOIBPFL);
	}

	static ::System::Boolean EKMPKDEPIDA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ONKDOPAHELB_EKMPKDEPIDA_OFFSET))();
	}
};
