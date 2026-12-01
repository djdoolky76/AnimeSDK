#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KAMEIKLHEEP;

#define MIFPEJHPLDN_GFPBCHHDKIE_OFFSET UNITYSDK_OFFSET(0x15EB4030)

inline static constexpr unsigned int MIFPEJHPLDN_TypeDefinitionIndex = 57052;

class MIFPEJHPLDN : public ::System::Object
{
public:
	static ::System::Void GFPBCHHDKIE(::KAMEIKLHEEP* MDGNKOIMIDJ, ::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::KAMEIKLHEEP*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIFPEJHPLDN_GFPBCHHDKIE_OFFSET))(MDGNKOIMIDJ, CJDHHKACOIJ);
	}
};
