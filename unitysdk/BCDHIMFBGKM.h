#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BCDHIMFBGKM_GPKBBLKFILF_OFFSET UNITYSDK_OFFSET(0x18DC4530)

inline static constexpr unsigned int BCDHIMFBGKM_TypeDefinitionIndex = 66154;

class BCDHIMFBGKM : public ::System::Object
{
public:
	// static const ::System::Byte HCEHGMLFIBD = 0x0; // 0x0
	// static const ::System::Byte OEFFEHOEEIF = 0x1; // 0x0
	// static const ::System::Byte GMHJEDMIMKF = 0x2; // 0x0
	// static const ::System::Byte MFGBHPMJALK = 0x3; // 0x0
	// static const ::System::Byte KPHJAKPDHOA = 0x4; // 0x0
	// static const ::System::Byte JILMGJJLHHF = 0x5; // 0x0
	// static const ::System::Byte EFJLHKAADLJ = 0x6; // 0x0
	// static const ::System::Byte MHHEDMNGOMF = 0x7; // 0x0
	// static const ::System::Byte OMCNCPADMMH = 0x8; // 0x0
	// static const ::System::Byte KNECIIEDELH = 0xFF; // 0x0

	static ::System::String* GPKBBLKFILF(::System::Byte PJEMFMAKEBE)
	{
		return ((::System::String*(*)(::System::Byte))((::PBYTE)hIl2Cpp + BCDHIMFBGKM_GPKBBLKFILF_OFFSET))(PJEMFMAKEBE);
	}
};
