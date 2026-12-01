#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBDALDNAIOL;

#define BMHFMKIMELG_FDHCOENOKHD_AMEHKNFDDFP_OFFSET UNITYSDK_OFFSET(0x153F5AE0)
#define BMHFMKIMELG_FDHCOENOKHD__CTOR_OFFSET UNITYSDK_OFFSET(0x153F5AD0)

inline static constexpr unsigned int BMHFMKIMELG_FDHCOENOKHD_TypeDefinitionIndex = 58681;

class BMHFMKIMELG_FDHCOENOKHD : public ::System::Object
{
public:
	::EBDALDNAIOL* JKPKOLGAMFD; // 0x10
	::System::Int32 LOGLKAEPNIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHFMKIMELG_FDHCOENOKHD__CTOR_OFFSET))(this);
	}

	::System::Void AMEHKNFDDFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHFMKIMELG_FDHCOENOKHD_AMEHKNFDDFP_OFFSET))(this);
	}
};
