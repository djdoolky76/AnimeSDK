#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
class IIIDIAOACIK;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_OJIOJGBHLPE_ALNEIJKGJFC_OFFSET UNITYSDK_OFFSET(0x166A4D00)
#define IACDMKFJNCH_OJIOJGBHLPE__CTOR_OFFSET UNITYSDK_OFFSET(0x166A4CF0)

inline static constexpr unsigned int IACDMKFJNCH_OJIOJGBHLPE_TypeDefinitionIndex = 52975;

class IACDMKFJNCH_OJIOJGBHLPE : public ::System::Object
{
public:
	::System::Action_1<::BMDBNIIMFNL*>* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_OJIOJGBHLPE__CTOR_OFFSET))(this);
	}

	::System::Void ALNEIJKGJFC(::IIIDIAOACIK* NILACCIIPEA)
	{
		return ((::System::Void(*)(::PVOID, ::IIIDIAOACIK*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_OJIOJGBHLPE_ALNEIJKGJFC_OFFSET))(this, NILACCIIPEA);
	}
};
