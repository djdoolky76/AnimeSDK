#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FNGFONGGGAB_EJGAAKECHLM_COMPARE_OFFSET UNITYSDK_OFFSET(0x1BFD3950)
#define FNGFONGGGAB_EJGAAKECHLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD39B0)

inline static constexpr unsigned int FNGFONGGGAB_EJGAAKECHLM_TypeDefinitionIndex = 93367;

class FNGFONGGGAB_EJGAAKECHLM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_EJGAAKECHLM__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FNGFONGGGAB_EJGAAKECHLM_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
