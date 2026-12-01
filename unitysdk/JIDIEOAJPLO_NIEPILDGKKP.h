#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIDIEOAJPLO_BAIKCFKGFMA;
namespace MoleMole { class MonoBuffIcon; }

#define JIDIEOAJPLO_NIEPILDGKKP_GMLNBGNDGPP_OFFSET UNITYSDK_OFFSET(0x1C3C38A0)
#define JIDIEOAJPLO_NIEPILDGKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C3890)

inline static constexpr unsigned int JIDIEOAJPLO_NIEPILDGKKP_TypeDefinitionIndex = 82797;

class JIDIEOAJPLO_NIEPILDGKKP : public ::System::Object
{
public:
	::JIDIEOAJPLO_BAIKCFKGFMA* FKJKLFMLNDC; // 0x10
	::MoleMole::MonoBuffIcon* DJCJLJNPCMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_NIEPILDGKKP__CTOR_OFFSET))(this);
	}

	::System::Void GMLNBGNDGPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_NIEPILDGKKP_GMLNBGNDGPP_OFFSET))(this);
	}
};
