#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACMAEBAJCIJ.h"
#include "unitysdk/NGKOKGNNMKG.h"

#define NDBCCODOJMM_KFFINEHCBIA_OFFSET UNITYSDK_OFFSET(0x1F283280)
#define NDBCCODOJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F283290)

inline static constexpr unsigned int NDBCCODOJMM_TypeDefinitionIndex = 97879;

class NDBCCODOJMM : public ::NGKOKGNNMKG
{
public:
	::System::Single MPHDOGMGPAJ; // 0x10
	::System::Single GDKIDGOPKBD; // 0x14
	::System::Single BLFBMDPJKON; // 0x18
	::System::Single BBBNLGCKNCD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBCCODOJMM__CTOR_OFFSET))(this);
	}

	::ACMAEBAJCIJ KFFINEHCBIA()
	{
		return ((::ACMAEBAJCIJ(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBCCODOJMM_KFFINEHCBIA_OFFSET))(this);
	}
};
