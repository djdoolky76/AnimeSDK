#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OAAJLEAALKB.h"

#define LJBAPOGDNHD_JBPPFFFNKEA_2_OFFSET UNITYSDK_OFFSET(0x15A0C2F0)
#define LJBAPOGDNHD_JBPPFFFNKEA_OFFSET UNITYSDK_OFFSET(0x15A0C1B0)
#define LJBAPOGDNHD_MLODOIELDCO_OFFSET UNITYSDK_OFFSET(0x15A0C420)
#define LJBAPOGDNHD__CTOR_OFFSET UNITYSDK_OFFSET(0x15A0C1A0)

inline static constexpr unsigned int LJBAPOGDNHD_TypeDefinitionIndex = 85192;

class LJBAPOGDNHD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBAPOGDNHD__CTOR_OFFSET))(this);
	}

	::System::Void JBPPFFFNKEA(::System::Int32 NLNMPJOJNGE, ::NPJBJDGNDLA LEGNCMNKCKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + LJBAPOGDNHD_JBPPFFFNKEA_OFFSET))(this, NLNMPJOJNGE, LEGNCMNKCKG);
	}

	::System::Void JBPPFFFNKEA_2(::NPJBJDGNDLA LEGNCMNKCKG)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + LJBAPOGDNHD_JBPPFFFNKEA_2_OFFSET))(this, LEGNCMNKCKG);
	}

	::System::Void MLODOIELDCO(::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + LJBAPOGDNHD_MLODOIELDCO_OFFSET))(this, ALOJNMGCDDN);
	}
};
