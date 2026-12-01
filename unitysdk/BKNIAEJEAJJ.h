#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEHKAFBIEOD;
namespace System { class String; }

#define BKNIAEJEAJJ_CPAPDELOJCJ_OFFSET UNITYSDK_OFFSET(0x1F7C80D0)
#define BKNIAEJEAJJ_ELCIMGDBKDB_OFFSET UNITYSDK_OFFSET(0x1F7C75F0)
#define BKNIAEJEAJJ_ELEHEBCHEMM_1_OFFSET UNITYSDK_OFFSET(0x1F7C8150)
#define BKNIAEJEAJJ_ELEHEBCHEMM_OFFSET UNITYSDK_OFFSET(0x1F7C8110)
#define BKNIAEJEAJJ_KCFBBBAMCPH_OFFSET UNITYSDK_OFFSET(0x1F7C9910)
#define BKNIAEJEAJJ_KKPBJBABGGN_OFFSET UNITYSDK_OFFSET(0x1F7C7650)

inline static constexpr unsigned int BKNIAEJEAJJ_TypeDefinitionIndex = 97808;

class BKNIAEJEAJJ : public ::System::Object
{
public:
	static ::System::Void ELCIMGDBKDB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKNIAEJEAJJ_ELCIMGDBKDB_OFFSET))();
	}

	static ::System::Void ELEHEBCHEMM(::PEHKAFBIEOD* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PEHKAFBIEOD*))((::PBYTE)hIl2Cpp + BKNIAEJEAJJ_ELEHEBCHEMM_OFFSET))(BPCOEFHKJDL);
	}

	static ::System::Void KKPBJBABGGN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKNIAEJEAJJ_KKPBJBABGGN_OFFSET))();
	}

	static ::System::Void CPAPDELOJCJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKNIAEJEAJJ_CPAPDELOJCJ_OFFSET))();
	}

	static ::System::String* ELEHEBCHEMM_1()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BKNIAEJEAJJ_ELEHEBCHEMM_1_OFFSET))();
	}

	static ::System::Void KCFBBBAMCPH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKNIAEJEAJJ_KCFBBBAMCPH_OFFSET))();
	}
};
