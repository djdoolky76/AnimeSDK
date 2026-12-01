#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOKIOBDLNA.h"
#include "unitysdk/System/Object.h"

#define ABNJADNDGCB__CTOR_OFFSET UNITYSDK_OFFSET(0x179A5AA0)

inline static constexpr unsigned int ABNJADNDGCB_TypeDefinitionIndex = 92171;

class ABNJADNDGCB : public ::System::Object
{
public:
	::ABOKIOBDLNA JKEABFLIHKP; // 0x10
	::System::Byte _padding0[0x2];
	::System::Int32 JDINCMPAJCC; // 0x14
	::System::Int32 LIAOOPNIGJJ; // 0x18
	::System::Int32 MEKACOBGEAF; // 0x1C
	::System::Int32 CIIMOLEBEKM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNJADNDGCB__CTOR_OFFSET))(this);
	}
};
