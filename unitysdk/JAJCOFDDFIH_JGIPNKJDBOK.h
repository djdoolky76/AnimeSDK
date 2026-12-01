#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/Object.h"

class IEJFOGKJLJA;
class KINFAMDIIHJ;

#define JAJCOFDDFIH_JGIPNKJDBOK_FLGADPKDEKE_OFFSET UNITYSDK_OFFSET(0x1F476740)
#define JAJCOFDDFIH_JGIPNKJDBOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F476730)

inline static constexpr unsigned int JAJCOFDDFIH_JGIPNKJDBOK_TypeDefinitionIndex = 97308;

class JAJCOFDDFIH_JGIPNKJDBOK : public ::System::Object
{
public:
	::NNOEKNOENGH BHADBGJELDI; // 0x10
	::System::Single LEDFEFGHHKE; // 0x18
	::System::Boolean OLBFAJOPAKN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJCOFDDFIH_JGIPNKJDBOK__CTOR_OFFSET))(this);
	}

	::System::Void FLGADPKDEKE(::IEJFOGKJLJA* JONANBPDBDI, ::KINFAMDIIHJ* DFEDHHBCFFG)
	{
		return ((::System::Void(*)(::PVOID, ::IEJFOGKJLJA*, ::KINFAMDIIHJ*))((::PBYTE)hIl2Cpp + JAJCOFDDFIH_JGIPNKJDBOK_FLGADPKDEKE_OFFSET))(this, JONANBPDBDI, DFEDHHBCFFG);
	}
};
