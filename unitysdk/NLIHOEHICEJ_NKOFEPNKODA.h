#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NLIHOEHICEJ_NKOFEPNKODA_AOPCAPMLBEA_OFFSET UNITYSDK_OFFSET(0x1201FA60)
#define NLIHOEHICEJ_NKOFEPNKODA__CTOR_OFFSET UNITYSDK_OFFSET(0x1201FA50)

inline static constexpr unsigned int NLIHOEHICEJ_NKOFEPNKODA_TypeDefinitionIndex = 39363;

class NLIHOEHICEJ_NKOFEPNKODA : public ::System::Object
{
public:
	::System::Boolean EMEFIDFCAMA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_NKOFEPNKODA__CTOR_OFFSET))(this);
	}

	::System::Void AOPCAPMLBEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_NKOFEPNKODA_AOPCAPMLBEA_OFFSET))(this);
	}
};
