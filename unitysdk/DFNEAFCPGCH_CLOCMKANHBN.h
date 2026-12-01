#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DFNEAFCPGCH_CLOCMKANHBN_CGLBCMKDGOB_OFFSET UNITYSDK_OFFSET(0x14415EE0)
#define DFNEAFCPGCH_CLOCMKANHBN_GOOGCBAPCCH_OFFSET UNITYSDK_OFFSET(0x14415EF0)
#define DFNEAFCPGCH_CLOCMKANHBN__CTOR_OFFSET UNITYSDK_OFFSET(0x14415EC0)

inline static constexpr unsigned int DFNEAFCPGCH_CLOCMKANHBN_TypeDefinitionIndex = 76768;

class DFNEAFCPGCH_CLOCMKANHBN : public ::System::Object
{
public:
	::System::Boolean CAEMKIABLEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_CLOCMKANHBN__CTOR_OFFSET))(this);
	}

	::System::Boolean CGLBCMKDGOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_CLOCMKANHBN_CGLBCMKDGOB_OFFSET))(this);
	}

	::System::Void GOOGCBAPCCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_CLOCMKANHBN_GOOGCBAPCCH_OFFSET))(this);
	}
};
