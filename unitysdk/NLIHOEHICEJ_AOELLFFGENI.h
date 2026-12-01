#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHGBMLBHGBL;
class NLIHOEHICEJ;
namespace System { class Action; }

#define NLIHOEHICEJ_AOELLFFGENI_FIFDPAGHMKD_OFFSET UNITYSDK_OFFSET(0x1DB3B940)
#define NLIHOEHICEJ_AOELLFFGENI_PDHNGGLGPEB_OFFSET UNITYSDK_OFFSET(0x1DB3B980)
#define NLIHOEHICEJ_AOELLFFGENI__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB3B930)

inline static constexpr unsigned int NLIHOEHICEJ_AOELLFFGENI_TypeDefinitionIndex = 39416;

class NLIHOEHICEJ_AOELLFFGENI : public ::System::Object
{
public:
	::HHGBMLBHGBL* LKNBHDCMLJM; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x20
	::System::Int32 OCALJOFKOIG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_AOELLFFGENI__CTOR_OFFSET))(this);
	}

	::System::Void FIFDPAGHMKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_AOELLFFGENI_FIFDPAGHMKD_OFFSET))(this);
	}

	::System::Void PDHNGGLGPEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_AOELLFFGENI_PDHNGGLGPEB_OFFSET))(this);
	}
};
