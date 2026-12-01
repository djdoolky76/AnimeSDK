#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GOMPAAMECPL_LDKEOAIOHLM.h"

#define GOMPAAMECPL_DBIFPLCPPIB_OFFSET UNITYSDK_OFFSET(0x1889CA20)
#define GOMPAAMECPL_KJNMAHJGCKD_OFFSET UNITYSDK_OFFSET(0x1889C9C0)
#define GOMPAAMECPL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1889C9D0)
#define GOMPAAMECPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1889C9B0)

inline static constexpr unsigned int GOMPAAMECPL_TypeDefinitionIndex = 64131;

class GOMPAAMECPL : public ::System::Object
{
public:
	::System::Int32 AMFPEIFMODN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOMPAAMECPL__CTOR_OFFSET))(this);
	}

	::System::Boolean KJNMAHJGCKD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOMPAAMECPL_KJNMAHJGCKD_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOMPAAMECPL_OCBKAGJIFII_OFFSET))(this);
	}

	::GOMPAAMECPL_LDKEOAIOHLM DBIFPLCPPIB()
	{
		return ((::GOMPAAMECPL_LDKEOAIOHLM(*)(::PVOID))((::PBYTE)hIl2Cpp + GOMPAAMECPL_DBIFPLCPPIB_OFFSET))(this);
	}
};
