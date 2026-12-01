#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOLEIEEEJOF_HBGNOJBOILP_OFFSET UNITYSDK_OFFSET(0x14AA9260)
#define JOLEIEEEJOF_ODKHMNOIGGB_OFFSET UNITYSDK_OFFSET(0x14AA9250)
#define JOLEIEEEJOF__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA9270)

inline static constexpr unsigned int JOLEIEEEJOF_TypeDefinitionIndex = 83964;

class JOLEIEEEJOF : public ::System::Object
{
public:
	::System::Int32 _GCBPEADMMKP_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLEIEEEJOF__CTOR_OFFSET))(this);
	}

	::System::Int32 ODKHMNOIGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLEIEEEJOF_ODKHMNOIGGB_OFFSET))(this);
	}

	::System::Void HBGNOJBOILP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOLEIEEEJOF_HBGNOJBOILP_OFFSET))(this, HNKPIJBBEMN);
	}
};
