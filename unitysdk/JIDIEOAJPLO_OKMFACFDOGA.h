#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIDIEOAJPLO_BAIKCFKGFMA;
namespace MoleMole { class MonoBuffIcon; }

#define JIDIEOAJPLO_OKMFACFDOGA_LEJNKKFHMCF_OFFSET UNITYSDK_OFFSET(0x14719A20)
#define JIDIEOAJPLO_OKMFACFDOGA__CTOR_OFFSET UNITYSDK_OFFSET(0x14719A10)

inline static constexpr unsigned int JIDIEOAJPLO_OKMFACFDOGA_TypeDefinitionIndex = 82799;

class JIDIEOAJPLO_OKMFACFDOGA : public ::System::Object
{
public:
	::MoleMole::MonoBuffIcon* DJCJLJNPCMH; // 0x10
	::JIDIEOAJPLO_BAIKCFKGFMA* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_OKMFACFDOGA__CTOR_OFFSET))(this);
	}

	::System::Void LEJNKKFHMCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_OKMFACFDOGA_LEJNKKFHMCF_OFFSET))(this);
	}
};
