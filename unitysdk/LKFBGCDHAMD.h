#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNPPAHOKLOF.h"
#include "unitysdk/JOONMDFGEIP.h"
#include "unitysdk/LMMJIOEGPOI.h"
#include "unitysdk/System/Object.h"

#define LKFBGCDHAMD_DMNOANHBHJO_OFFSET UNITYSDK_OFFSET(0x1FC766E0)
#define LKFBGCDHAMD_GIGOJGLGCOJ_OFFSET UNITYSDK_OFFSET(0x1FC76690)
#define LKFBGCDHAMD_HJHNFLJLEPP_OFFSET UNITYSDK_OFFSET(0x1FC76640)
#define LKFBGCDHAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC73680)

inline static constexpr unsigned int LKFBGCDHAMD_TypeDefinitionIndex = 34991;

class LKFBGCDHAMD : public ::System::Object
{
public:
	::JOONMDFGEIP FAHHGMLECCC; // 0x10
	::System::UInt32 FKBGKOCLLNL; // 0x14
	::System::UInt32 MNNIHNPHOFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFBGCDHAMD__CTOR_OFFSET))(this);
	}

	::CNPPAHOKLOF DMNOANHBHJO()
	{
		return ((::CNPPAHOKLOF(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFBGCDHAMD_DMNOANHBHJO_OFFSET))(this);
	}

	::LMMJIOEGPOI HJHNFLJLEPP()
	{
		return ((::LMMJIOEGPOI(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFBGCDHAMD_HJHNFLJLEPP_OFFSET))(this);
	}

	::System::Boolean GIGOJGLGCOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFBGCDHAMD_GIGOJGLGCOJ_OFFSET))(this);
	}
};
