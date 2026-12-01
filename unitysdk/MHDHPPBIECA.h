#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCLJHJOOCB_PDGFMMJICAP.h"
#include "unitysdk/System/Object.h"

class LIFBEIJKKLJ;

#define MHDHPPBIECA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDD270)

inline static constexpr unsigned int MHDHPPBIECA_TypeDefinitionIndex = 68862;

class MHDHPPBIECA : public ::System::Object
{
public:
	::LIFBEIJKKLJ* DIIAFIPNFBG; // 0x10
	::System::Boolean KBOFMIMAICF; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 NHKNLGPMCII; // 0x1C
	::FDCLJHJOOCB_PDGFMMJICAP BAOFJNDGGCL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHDHPPBIECA__CTOR_OFFSET))(this);
	}
};
