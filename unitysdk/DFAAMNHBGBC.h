#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMCCCBEMCCJ.h"
#include "unitysdk/NNOEKNOENGH.h"

class AHIFJOCKKBJ;

#define DFAAMNHBGBC_PKBKAILHALF_OFFSET UNITYSDK_OFFSET(0x1E81B080)
#define DFAAMNHBGBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E81B070)

inline static constexpr unsigned int DFAAMNHBGBC_TypeDefinitionIndex = 97238;

class DFAAMNHBGBC : public ::GMCCCBEMCCJ
{
public:
	::System::Void _ctor(::AHIFJOCKKBJ* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AHIFJOCKKBJ*))((::PBYTE)hIl2Cpp + DFAAMNHBGBC__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PKBKAILHALF(::NNOEKNOENGH PINOEPMCMDB, ::System::Single BOICPLPMGGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::NNOEKNOENGH, ::System::Single))((::PBYTE)hIl2Cpp + DFAAMNHBGBC_PKBKAILHALF_OFFSET))(this, PINOEPMCMDB, BOICPLPMGGD);
	}
};
