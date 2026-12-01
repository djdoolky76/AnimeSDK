#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class DKIJOKNDJIJ;
namespace System { class String; }

#define DKIJOKNDJIJ_OGOOIKEMKIN_AANPMLKAOOI_OFFSET UNITYSDK_OFFSET(0x12EEAB90)
#define DKIJOKNDJIJ_OGOOIKEMKIN_AJALFFKJOIH_OFFSET UNITYSDK_OFFSET(0x12EEAD80)
#define DKIJOKNDJIJ_OGOOIKEMKIN_BMHFFAGHKCH_OFFSET UNITYSDK_OFFSET(0x12EEADB0)
#define DKIJOKNDJIJ_OGOOIKEMKIN_FLBDMFKGJLP_OFFSET UNITYSDK_OFFSET(0x12EEAE40)
#define DKIJOKNDJIJ_OGOOIKEMKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x12EEAB80)

inline static constexpr unsigned int DKIJOKNDJIJ_OGOOIKEMKIN_TypeDefinitionIndex = 57840;

class DKIJOKNDJIJ_OGOOIKEMKIN : public ::System::Object
{
public:
	::DKIJOKNDJIJ* FNBOEMNMCMG; // 0x10
	::System::Int32 IKJNAGKJBFP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_OGOOIKEMKIN__CTOR_OFFSET))(this);
	}

	::System::Void AANPMLKAOOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_OGOOIKEMKIN_AANPMLKAOOI_OFFSET))(this);
	}

	::System::Boolean AJALFFKJOIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_OGOOIKEMKIN_AJALFFKJOIH_OFFSET))(this);
	}

	::UnityEngine::Color BMHFFAGHKCH()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_OGOOIKEMKIN_BMHFFAGHKCH_OFFSET))(this);
	}

	::System::String* FLBDMFKGJLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_OGOOIKEMKIN_FLBDMFKGJLP_OFFSET))(this);
	}
};
