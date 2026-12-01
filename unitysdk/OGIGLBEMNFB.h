#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMCCCBEMCCJ.h"
#include "unitysdk/NNOEKNOENGH.h"

class AHIFJOCKKBJ;

#define OGIGLBEMNFB_PKBKAILHALF_OFFSET UNITYSDK_OFFSET(0x1FB2B410)
#define OGIGLBEMNFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB251C0)

inline static constexpr unsigned int OGIGLBEMNFB_TypeDefinitionIndex = 98221;

class OGIGLBEMNFB : public ::GMCCCBEMCCJ
{
public:
	::System::Void _ctor(::AHIFJOCKKBJ* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AHIFJOCKKBJ*))((::PBYTE)hIl2Cpp + OGIGLBEMNFB__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PKBKAILHALF(::NNOEKNOENGH PINOEPMCMDB, ::System::Single BOICPLPMGGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::NNOEKNOENGH, ::System::Single))((::PBYTE)hIl2Cpp + OGIGLBEMNFB_PKBKAILHALF_OFFSET))(this, PINOEPMCMDB, BOICPLPMGGD);
	}
};
