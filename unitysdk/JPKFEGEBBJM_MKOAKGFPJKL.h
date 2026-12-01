#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JPKFEGEBBJM;
namespace MoleMole::Battle { class Entity; }

#define JPKFEGEBBJM_MKOAKGFPJKL_BNFGOPFHIDM_OFFSET UNITYSDK_OFFSET(0x16B78770)
#define JPKFEGEBBJM_MKOAKGFPJKL_KFGDEBIFDAB_OFFSET UNITYSDK_OFFSET(0x16B786D0)
#define JPKFEGEBBJM_MKOAKGFPJKL_MBBOBAIBNIG_OFFSET UNITYSDK_OFFSET(0x16B78810)
#define JPKFEGEBBJM_MKOAKGFPJKL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B786C0)

inline static constexpr unsigned int JPKFEGEBBJM_MKOAKGFPJKL_TypeDefinitionIndex = 42001;

class JPKFEGEBBJM_MKOAKGFPJKL : public ::System::Object
{
public:
	::JPKFEGEBBJM* FNBDDGINFIM; // 0x10
	::System::Int32 EOLNGDJPAEN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_MKOAKGFPJKL__CTOR_OFFSET))(this);
	}

	::System::Single KFGDEBIFDAB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_MKOAKGFPJKL_KFGDEBIFDAB_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Single BNFGOPFHIDM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_MKOAKGFPJKL_BNFGOPFHIDM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean MBBOBAIBNIG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JPKFEGEBBJM_MKOAKGFPJKL_MBBOBAIBNIG_OFFSET))(this, GKLLGGAELNG);
	}
};
