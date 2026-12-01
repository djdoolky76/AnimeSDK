#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGGPHOLHMBO_PIBBIIGCDFJ;

#define HGGPHOLHMBO_DBPAGIPGHJL_MMOCBLANJOL_OFFSET UNITYSDK_OFFSET(0x13037EB0)
#define HGGPHOLHMBO_DBPAGIPGHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13037EA0)

inline static constexpr unsigned int HGGPHOLHMBO_DBPAGIPGHJL_TypeDefinitionIndex = 94181;

class HGGPHOLHMBO_DBPAGIPGHJL : public ::System::Object
{
public:
	::HGGPHOLHMBO_PIBBIIGCDFJ* JOKIHLJDNPP; // 0x10
	::System::Int32 CKADCADOEPA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_DBPAGIPGHJL__CTOR_OFFSET))(this);
	}

	::System::Boolean MMOCBLANJOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_DBPAGIPGHJL_MMOCBLANJOL_OFFSET))(this);
	}
};
