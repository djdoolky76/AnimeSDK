#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNBAEGKDOIP;

#define PNBAEGKDOIP_LEFCGDDCEKG_DCCJMPAPNNC_OFFSET UNITYSDK_OFFSET(0x16611A10)
#define PNBAEGKDOIP_LEFCGDDCEKG__CTOR_OFFSET UNITYSDK_OFFSET(0x16611A00)

inline static constexpr unsigned int PNBAEGKDOIP_LEFCGDDCEKG_TypeDefinitionIndex = 54748;

class PNBAEGKDOIP_LEFCGDDCEKG : public ::System::Object
{
public:
	::PNBAEGKDOIP* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBAEGKDOIP_LEFCGDDCEKG__CTOR_OFFSET))(this);
	}

	::System::Int32 DCCJMPAPNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBAEGKDOIP_LEFCGDDCEKG_DCCJMPAPNNC_OFFSET))(this);
	}
};
