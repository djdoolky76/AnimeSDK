#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELGMACLGFPL.h"
#include "unitysdk/System/Object.h"

#define JOKDCIINKHI_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1A0BA2E0)
#define JOKDCIINKHI_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x1A0BA330)
#define JOKDCIINKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0BA3A0)

inline static constexpr unsigned int JOKDCIINKHI_TypeDefinitionIndex = 42553;

class JOKDCIINKHI : public ::System::Object
{
public:
	::ELGMACLGFPL GAHKLONPFBE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKDCIINKHI__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKDCIINKHI_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKDCIINKHI_IJLDHJNLHLO_OFFSET))(this);
	}
};
