#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

#define FFPIEJDFFOK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1602E4C0)
#define FFPIEJDFFOK_OIKMLIAKKHE_OFFSET UNITYSDK_OFFSET(0x1602E540)
#define FFPIEJDFFOK_PDKNJCGJELD_OFFSET UNITYSDK_OFFSET(0x1602E530)
#define FFPIEJDFFOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1602E4B0)

inline static constexpr unsigned int FFPIEJDFFOK_TypeDefinitionIndex = 85728;

class FFPIEJDFFOK : public ::BOGHMNOJHMP
{
public:
	::System::UInt32 _FAGNFEFNNAI_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPIEJDFFOK__CTOR_OFFSET))(this);
	}

	static ::FFPIEJDFFOK* GNKOMIEMKDG()
	{
		return ((::FFPIEJDFFOK*(*)())((::PBYTE)hIl2Cpp + FFPIEJDFFOK_GNKOMIEMKDG_OFFSET))();
	}

	::System::UInt32 PDKNJCGJELD()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPIEJDFFOK_PDKNJCGJELD_OFFSET))(this);
	}

	::System::Void OIKMLIAKKHE(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FFPIEJDFFOK_OIKMLIAKKHE_OFFSET))(this, HNKPIJBBEMN);
	}
};
