#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define AELMPPMCAAI_BFJNNDJONLN_OFFSET UNITYSDK_OFFSET(0x1992AFF0)
#define AELMPPMCAAI_ENEMKHJOAOK_OFFSET UNITYSDK_OFFSET(0x1992AF20)
#define AELMPPMCAAI_JLOHLBMIIIH_OFFSET UNITYSDK_OFFSET(0x1992B0A0)
#define AELMPPMCAAI_MMKFIPHABFJ_OFFSET UNITYSDK_OFFSET(0x1992AF80)
#define AELMPPMCAAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1992AFE0)

inline static constexpr unsigned int AELMPPMCAAI_TypeDefinitionIndex = 87710;

class AELMPPMCAAI : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELMPPMCAAI__CTOR_OFFSET))(this);
	}

	::System::Int32 ENEMKHJOAOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AELMPPMCAAI_ENEMKHJOAOK_OFFSET))(this);
	}

	::System::Int32 MMKFIPHABFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AELMPPMCAAI_MMKFIPHABFJ_OFFSET))(this);
	}

	::System::Int32 BFJNNDJONLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AELMPPMCAAI_BFJNNDJONLN_OFFSET))(this);
	}

	::System::Int32 JLOHLBMIIIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AELMPPMCAAI_JLOHLBMIIIH_OFFSET))(this);
	}
};
