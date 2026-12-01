#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOINFJPANNB.h"
#include "unitysdk/System/Object.h"

#define FLIAIFKGEGI_DEBLOPAHJCH_CGEKODLEDNK_OFFSET UNITYSDK_OFFSET(0x18EA2740)
#define FLIAIFKGEGI_DEBLOPAHJCH_FIJHCNHKNNJ_OFFSET UNITYSDK_OFFSET(0x18EA2720)
#define FLIAIFKGEGI_DEBLOPAHJCH_GBOGDFJBLAE_OFFSET UNITYSDK_OFFSET(0x18EA2760)
#define FLIAIFKGEGI_DEBLOPAHJCH_IJAAJLFFLIB_OFFSET UNITYSDK_OFFSET(0x18EA2780)
#define FLIAIFKGEGI_DEBLOPAHJCH__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA2710)

inline static constexpr unsigned int FLIAIFKGEGI_DEBLOPAHJCH_TypeDefinitionIndex = 89715;

class FLIAIFKGEGI_DEBLOPAHJCH : public ::System::Object
{
public:
	::OOINFJPANNB BKEJKCDFKHE; // 0x10
	::System::Boolean JJCKIOJGHIE; // 0x28
	::System::Boolean GBPKFIOAJBP; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_DEBLOPAHJCH__CTOR_OFFSET))(this);
	}

	::System::Void FIJHCNHKNNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_DEBLOPAHJCH_FIJHCNHKNNJ_OFFSET))(this);
	}

	::System::Void GBOGDFJBLAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_DEBLOPAHJCH_GBOGDFJBLAE_OFFSET))(this);
	}

	::System::Void IJAAJLFFLIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_DEBLOPAHJCH_IJAAJLFFLIB_OFFSET))(this);
	}

	::System::Void CGEKODLEDNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_DEBLOPAHJCH_CGEKODLEDNK_OFFSET))(this);
	}
};
