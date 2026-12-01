#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;

#define DADBLLEBDAK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B7B6C0)

inline static constexpr unsigned int DADBLLEBDAK_TypeDefinitionIndex = 47521;

class DADBLLEBDAK : public ::System::Object
{
public:
	::PGDCEPOGNID* EFHJBFAMIMJ; // 0x10
	::System::Boolean OIPFCNAPAEL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADBLLEBDAK__CTOR_OFFSET))(this);
	}
};
