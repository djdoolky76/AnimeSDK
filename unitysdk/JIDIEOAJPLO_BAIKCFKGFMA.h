#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIDIEOAJPLO;
namespace MoleMole { class MonoBuffIcon; }

#define JIDIEOAJPLO_BAIKCFKGFMA_APHOPJLNHKF_OFFSET UNITYSDK_OFFSET(0x18282B30)
#define JIDIEOAJPLO_BAIKCFKGFMA__CTOR_OFFSET UNITYSDK_OFFSET(0x18282B20)

inline static constexpr unsigned int JIDIEOAJPLO_BAIKCFKGFMA_TypeDefinitionIndex = 82798;

class JIDIEOAJPLO_BAIKCFKGFMA : public ::System::Object
{
public:
	::JIDIEOAJPLO* FNBOEMNMCMG; // 0x10
	::MoleMole::MonoBuffIcon* AIBLJHFKIKE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_BAIKCFKGFMA__CTOR_OFFSET))(this);
	}

	::System::Void APHOPJLNHKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_BAIKCFKGFMA_APHOPJLNHKF_OFFSET))(this);
	}
};
