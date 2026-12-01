#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MJMPCGJEBDC_DIGFCLMMFCD_JLIAELDIJIE_OFFSET UNITYSDK_OFFSET(0x1490F340)
#define MJMPCGJEBDC_DIGFCLMMFCD_JMIEGGHNACO_OFFSET UNITYSDK_OFFSET(0x1490F390)
#define MJMPCGJEBDC_DIGFCLMMFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1490F330)

inline static constexpr unsigned int MJMPCGJEBDC_DIGFCLMMFCD_TypeDefinitionIndex = 51905;

class MJMPCGJEBDC_DIGFCLMMFCD : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_DIGFCLMMFCD__CTOR_OFFSET))(this);
	}

	::System::Void JLIAELDIJIE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_DIGFCLMMFCD_JLIAELDIJIE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JMIEGGHNACO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_DIGFCLMMFCD_JMIEGGHNACO_OFFSET))(this, OOFOCBNMLHG);
	}
};
