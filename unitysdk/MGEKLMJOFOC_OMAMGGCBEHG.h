#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOMANJANOBH;
class PBIJHOKKMBO;

#define MGEKLMJOFOC_OMAMGGCBEHG_OCDOEEDMMHC_OFFSET UNITYSDK_OFFSET(0x1631C440)
#define MGEKLMJOFOC_OMAMGGCBEHG__CTOR_OFFSET UNITYSDK_OFFSET(0x16313B40)

inline static constexpr unsigned int MGEKLMJOFOC_OMAMGGCBEHG_TypeDefinitionIndex = 75752;

class MGEKLMJOFOC_OMAMGGCBEHG : public ::System::Object
{
public:
	::System::Int32 FACFFLGCBOD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_OMAMGGCBEHG__CTOR_OFFSET))(this);
	}

	::PBIJHOKKMBO* OCDOEEDMMHC(::AOMANJANOBH* GBHIOJNDKEM)
	{
		return ((::PBIJHOKKMBO*(*)(::PVOID, ::AOMANJANOBH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_OMAMGGCBEHG_OCDOEEDMMHC_OFFSET))(this, GBHIOJNDKEM);
	}
};
