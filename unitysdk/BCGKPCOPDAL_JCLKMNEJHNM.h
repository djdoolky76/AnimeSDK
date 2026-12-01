#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEJMBGIJEIJ;

#define BCGKPCOPDAL_JCLKMNEJHNM_HDKFKMJFHIN_OFFSET UNITYSDK_OFFSET(0x151A93E0)
#define BCGKPCOPDAL_JCLKMNEJHNM__CTOR_OFFSET UNITYSDK_OFFSET(0x151A93D0)

inline static constexpr unsigned int BCGKPCOPDAL_JCLKMNEJHNM_TypeDefinitionIndex = 92433;

class BCGKPCOPDAL_JCLKMNEJHNM : public ::System::Object
{
public:
	::System::UInt32 CPHJOACCOKO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGKPCOPDAL_JCLKMNEJHNM__CTOR_OFFSET))(this);
	}

	::System::Boolean HDKFKMJFHIN(::EEJMBGIJEIJ* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::EEJMBGIJEIJ*))((::PBYTE)hIl2Cpp + BCGKPCOPDAL_JCLKMNEJHNM_HDKFKMJFHIN_OFFSET))(this, FAKOBNJCFFK);
	}
};
