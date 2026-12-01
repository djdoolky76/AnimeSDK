#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace MoleMole { class UIGeneralConsoleBtnWidgetController; }

#define GMIDNKLOGIA_IOILJHIFBPP_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17542920)
#define GMIDNKLOGIA_IOILJHIFBPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17542B60)

inline static constexpr unsigned int GMIDNKLOGIA_IOILJHIFBPP_TypeDefinitionIndex = 62150;

class GMIDNKLOGIA_IOILJHIFBPP : public ::PFJKIBLDBHF
{
public:
	::MoleMole::UIGeneralConsoleBtnWidgetController* AGGLHKFHPPH; // 0x10
	::MoleMole::UIGeneralConsoleBtnWidgetController* OJPGPKNIOFB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIDNKLOGIA_IOILJHIFBPP__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIDNKLOGIA_IOILJHIFBPP_FJGEODACLDF_OFFSET))(this);
	}
};
