#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OLIAAEFAEJM_FKBLKHLPIID_GHBBJMLOCLK_OFFSET UNITYSDK_OFFSET(0x1927B5A0)
#define OLIAAEFAEJM_FKBLKHLPIID_HKLMMNGODLE_OFFSET UNITYSDK_OFFSET(0x1927B3C0)
#define OLIAAEFAEJM_FKBLKHLPIID__CTOR_OFFSET UNITYSDK_OFFSET(0x19278B20)

inline static constexpr unsigned int OLIAAEFAEJM_FKBLKHLPIID_TypeDefinitionIndex = 71140;

class OLIAAEFAEJM_FKBLKHLPIID : public ::System::Object
{
public:
	::System::Boolean JEGODMMIMJM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FKBLKHLPIID__CTOR_OFFSET))(this);
	}

	::System::Boolean HKLMMNGODLE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FKBLKHLPIID_HKLMMNGODLE_OFFSET))(this);
	}

	::System::Boolean GHBBJMLOCLK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FKBLKHLPIID_GHBBJMLOCLK_OFFSET))(this);
	}
};
