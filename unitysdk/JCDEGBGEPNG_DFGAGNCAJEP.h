#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDEGBGEPNG;
namespace System { class Action; }

#define JCDEGBGEPNG_DFGAGNCAJEP_EPPJFGNNKKI_OFFSET UNITYSDK_OFFSET(0x160CCE20)
#define JCDEGBGEPNG_DFGAGNCAJEP_LDHOODOJOJF_OFFSET UNITYSDK_OFFSET(0x160CCDC0)
#define JCDEGBGEPNG_DFGAGNCAJEP_LOMLIAGJAJI_OFFSET UNITYSDK_OFFSET(0x160CCD60)
#define JCDEGBGEPNG_DFGAGNCAJEP__CTOR_OFFSET UNITYSDK_OFFSET(0x160CCD50)

inline static constexpr unsigned int JCDEGBGEPNG_DFGAGNCAJEP_TypeDefinitionIndex = 81918;

class JCDEGBGEPNG_DFGAGNCAJEP : public ::System::Object
{
public:
	::JCDEGBGEPNG* FNBOEMNMCMG; // 0x10
	::System::Action* EEGJLNBJNBI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDEGBGEPNG_DFGAGNCAJEP__CTOR_OFFSET))(this);
	}

	::System::Void LOMLIAGJAJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDEGBGEPNG_DFGAGNCAJEP_LOMLIAGJAJI_OFFSET))(this);
	}

	::System::Void LDHOODOJOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDEGBGEPNG_DFGAGNCAJEP_LDHOODOJOJF_OFFSET))(this);
	}

	::System::Void EPPJFGNNKKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDEGBGEPNG_DFGAGNCAJEP_EPPJFGNNKKI_OFFSET))(this);
	}
};
