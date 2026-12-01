#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigInLevelCustomized; }

#define GFJAIJJGEBL_PLHNDFDLKBL_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x16834A50)
#define GFJAIJJGEBL_PLHNDFDLKBL__CTOR_OFFSET UNITYSDK_OFFSET(0x16834A40)

inline static constexpr unsigned int GFJAIJJGEBL_PLHNDFDLKBL_TypeDefinitionIndex = 57009;

class GFJAIJJGEBL_PLHNDFDLKBL : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJAIJJGEBL_PLHNDFDLKBL__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigInLevelCustomized* JDHLEJBPEDG()
	{
		return ((::MoleMole::ConfigInLevelCustomized*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJAIJJGEBL_PLHNDFDLKBL_JDHLEJBPEDG_OFFSET))(this);
	}
};
