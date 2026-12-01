#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;

#define NLIHOEHICEJ_IKCFNEAHBCH_AIBIFMDGNMB_OFFSET UNITYSDK_OFFSET(0x14EC6E30)
#define NLIHOEHICEJ_IKCFNEAHBCH__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6E20)

inline static constexpr unsigned int NLIHOEHICEJ_IKCFNEAHBCH_TypeDefinitionIndex = 39369;

class NLIHOEHICEJ_IKCFNEAHBCH : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::UInt32 CMDOPGCJFAJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_IKCFNEAHBCH__CTOR_OFFSET))(this);
	}

	::System::Void AIBIFMDGNMB(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_IKCFNEAHBCH_AIBIFMDGNMB_OFFSET))(this, GDNNCNNHOIB);
	}
};
